#!/usr/bin/env python3
"""Generate 90-day single-row contribution SVGs from merged PRs and update README.md."""

from __future__ import annotations

import datetime as dt
import html
import json
import os
import re
import urllib.error
import urllib.request
from collections import defaultdict
from pathlib import Path
from typing import Dict, List, Tuple

REPO_ROOT = Path(__file__).resolve().parent.parent
README_PATH = REPO_ROOT / "README.md"
MEMBERS_PATH = REPO_ROOT / "members.json"
ASSETS_DIR = REPO_ROOT / "assets" / "contrib"

DAYS_WINDOW = 90
TZ_CN = dt.timezone(dt.timedelta(hours=8))
DEFAULT_REPO = "HHU-ACM/2026-repo"
BASE_BRANCH = "main"
MAX_API_PAGES = 50

START_MARKER = "<!-- CONTRIB_WALL_START -->"
END_MARKER = "<!-- CONTRIB_WALL_END -->"

BOT_LOGINS = {
    "github-actions[bot]",
    "github-actions",
    "dependabot[bot]",
    "renovate[bot]",
}


def load_members_config() -> Dict[str, dict]:
    """Return mapping of github_lower -> {github, name}."""
    if not MEMBERS_PATH.exists():
        return {}
    data = json.loads(MEMBERS_PATH.read_text(encoding="utf-8"))
    members = data.get("members", []) if isinstance(data, dict) else data

    by_github: Dict[str, dict] = {}
    for entry in members:
        gh = (entry.get("github") or "").strip()
        if not gh:
            continue
        by_github[gh.lower()] = {
            "github": gh,
            "name": (entry.get("name") or "").strip(),
        }
    return by_github


def is_bot(login: str, user_type: str = "") -> bool:
    ll = login.strip().lower()
    return (
        ll in BOT_LOGINS
        or ll.endswith("[bot]")
        or user_type.strip().lower() == "bot"
    )


def parse_iso_to_cn_date(ts: str) -> dt.date:
    """Convert GitHub ISO-8601 UTC timestamp to Beijing (UTC+8) date."""
    normalized = ts.strip()
    if normalized.endswith("Z"):
        normalized = normalized[:-1] + "+00:00"
    parsed = dt.datetime.fromisoformat(normalized)
    return parsed.astimezone(TZ_CN).date()


def fetch_merged_prs(repo: str) -> List[Tuple[str, dt.date]]:
    """Fetch all PRs merged into BASE_BRANCH as (github_login, merged_cn_date)."""
    token = os.environ.get("GITHUB_TOKEN", "").strip()
    headers = {
        "Accept": "application/vnd.github+json",
        "User-Agent": "hhu-acm-contrib-wall",
    }
    if token:
        headers["Authorization"] = f"Bearer {token}"

    merged_prs: List[Tuple[str, dt.date]] = []
    for page in range(1, MAX_API_PAGES + 1):
        url = (
            f"https://api.github.com/repos/{repo}/pulls"
            f"?state=closed&base={BASE_BRANCH}&sort=updated&direction=desc"
            f"&per_page=100&page={page}"
        )
        req = urllib.request.Request(url, headers=headers)
        try:
            with urllib.request.urlopen(req, timeout=20) as resp:
                items = json.loads(resp.read().decode("utf-8"))
        except (urllib.error.URLError, TimeoutError, json.JSONDecodeError) as exc:
            raise RuntimeError(f"Failed to fetch merged PRs from {url}: {exc}") from exc

        if not isinstance(items, list) or not items:
            break

        for pr in items:
            merged_at = pr.get("merged_at")
            if not merged_at:
                continue
            user = pr.get("user") or {}
            login = (user.get("login") or "").strip()
            user_type = (user.get("type") or "").strip()
            if not login or is_bot(login, user_type):
                continue
            merged_prs.append((login, parse_iso_to_cn_date(merged_at)))

        if len(items) < 100:
            break

    return merged_prs


def level_for_count(count: int) -> int:
    if count <= 0:
        return 0
    if count == 1:
        return 1
    if count == 2:
        return 2
    if count <= 4:
        return 3
    return 4


def slugify(text: str) -> str:
    slug = re.sub(r"[^a-zA-Z0-9_-]+", "-", text).strip("-").lower()
    return slug or "member"


def render_single_row_svg(
    display_name: str,
    days: List[dt.date],
    daily_counts: Dict[dt.date, int],
) -> str:
    cell_w = 7
    cell_h = 18
    gap = 2
    pad_x = 4
    pad_y = 4
    pitch = cell_w + gap
    width = pad_x * 2 + len(days) * pitch - gap
    height = pad_y * 2 + cell_h

    rects: List[str] = []
    for idx, day in enumerate(days):
        cnt = daily_counts.get(day, 0)
        lvl = level_for_count(cnt)
        x = pad_x + idx * pitch
        tip = f"{day.isoformat()}: {cnt} merged PR{'s' if cnt != 1 else ''}"
        rects.append(
            f'  <rect x="{x}" y="{pad_y}" width="{cell_w}" height="{cell_h}" '
            f'rx="2" ry="2" class="l{lvl}"><title>{html.escape(tip)}</title></rect>'
        )

    title = html.escape(f"{display_name} - Last {len(days)} days merged PRs")
    return "\n".join(
        [
            f'<svg xmlns="http://www.w3.org/2000/svg" width="{width}" height="{height}" '
            f'viewBox="0 0 {width} {height}" role="img" aria-label="{title}">',
            f"  <title>{title}</title>",
            "  <style>",
            "    .l0 { fill: rgba(139, 148, 158, 0.28); stroke: rgba(139, 148, 158, 0.48); stroke-width: 0.75; }",
            "    .l1 { fill: #4ade80; }",
            "    .l2 { fill: #22c55e; }",
            "    .l3 { fill: #16a34a; }",
            "    .l4 { fill: #15803d; }",
            "    @media (prefers-color-scheme: dark) {",
            "      .l0 { fill: rgba(139, 148, 158, 0.24); stroke: rgba(139, 148, 158, 0.42); stroke-width: 0.75; }",
            "      .l1 { fill: #26a641; }",
            "      .l2 { fill: #39d353; }",
            "      .l3 { fill: #56e36e; }",
            "      .l4 { fill: #7ee787; }",
            "    }",
            "  </style>",
            *rects,
            "</svg>",
            "",
        ]
    )


def build_wall_markdown(
    stats: List[dict],
    today: dt.date,
    start_day: dt.date,
    repo: str,
) -> str:
    if not stats:
        return (
            "> 🌱 仓库刚刚初始化，等待第一位同学提交并合入 PR 点亮第一行绿块！\n"
            ">\n"
            "> 合入首个 PR 或手动触发 `Update Contribution Wall` Action 后，此处将自动渲染成员贡献绿块表。"
        )

    lines = [
        f"_统计口径：已合入 `{BASE_BRANCH}` 的 PR · 统计区间：`{start_day.isoformat()}` ~ `{today.isoformat()}`（共 {DAYS_WINDOW} 天，右端为今日，北京时间 UTC+8）_",
        "",
        "| 成员 | 近 90 天单行贡献绿块 | 90天 / 总合入PR | 最近活跃 |",
        "| :--- | :--- | :---: | :---: |",
    ]

    for item in stats:
        gh = item["github"]
        display = item["display"]
        slug = item["slug"]
        recent = item["recent_prs"]
        total = item["total_prs"]
        last_active = item["last_active"].isoformat() if item["last_active"] else "-"
        svg_url = (
            f"https://cdn.jsdelivr.net/gh/{repo}@main/"
            f"assets/contrib/{slug}.svg?v={today.strftime('%Y%m%d')}-{total}"
        )

        avatar = (
            f'<img src="https://github.com/{gh}.png?size=64" '
            f'width="24" height="24" align="absmiddle" alt="{html.escape(gh)}" />'
        )
        label = (
            f"{html.escape(display)} (@{html.escape(gh)})"
            if display.lower() != gh.lower()
            else f"@{html.escape(gh)}"
        )
        member_cell = f'{avatar} <a href="https://github.com/{gh}">{label}</a>'
        bar_cell = (
            f'<a href="https://github.com/{gh}">'
            f'<img src="{svg_url}" alt="{html.escape(gh)} 90-day merged PRs" />'
            f"</a>"
        )

        lines.append(
            f"| {member_cell} | {bar_cell} | **{recent}** / {total} | `{last_active}` |"
        )

    return "\n".join(lines)


def update_readme(wall_md: str) -> None:
    content = README_PATH.read_text(encoding="utf-8")
    if START_MARKER not in content or END_MARKER not in content:
        raise RuntimeError(
            f"Missing markers {START_MARKER} / {END_MARKER} in {README_PATH}"
        )
    pattern = re.compile(
        re.escape(START_MARKER) + r".*?" + re.escape(END_MARKER),
        re.DOTALL,
    )
    replacement = f"{START_MARKER}\n{wall_md}\n{END_MARKER}"
    updated = pattern.sub(replacement, content, count=1)
    README_PATH.write_text(updated, encoding="utf-8")


def main() -> None:
    repo = os.environ.get("GITHUB_REPOSITORY", "").strip() or DEFAULT_REPO
    by_github = load_members_config()
    merged_prs = fetch_merged_prs(repo)

    today = dt.datetime.now(tz=TZ_CN).date()
    start_day = today - dt.timedelta(days=DAYS_WINDOW - 1)
    days = [start_day + dt.timedelta(days=i) for i in range(DAYS_WINDOW)]

    records: Dict[str, dict] = {}
    for login, merged_date in merged_prs:
        gh_key = login.lower()
        if gh_key not in records:
            info = by_github.get(gh_key)
            display = (info["name"] if info and info["name"] else login)
            records[gh_key] = {
                "github": info["github"] if info else login,
                "display": display,
                "daily": defaultdict(int),
                "total_prs": 0,
                "last_active": None,
            }
        rec = records[gh_key]
        rec["total_prs"] += 1
        rec["daily"][merged_date] += 1
        if rec["last_active"] is None or merged_date > rec["last_active"]:
            rec["last_active"] = merged_date

    ASSETS_DIR.mkdir(parents=True, exist_ok=True)
    for old_svg in ASSETS_DIR.glob("*.svg"):
        old_svg.unlink()

    stats: List[dict] = []
    used_slugs: Dict[str, int] = {}
    for rec in records.values():
        recent_prs = sum(rec["daily"].get(d, 0) for d in days)
        base_slug = slugify(rec["github"])
        if base_slug in used_slugs:
            used_slugs[base_slug] += 1
            slug = f"{base_slug}-{used_slugs[base_slug]}"
        else:
            used_slugs[base_slug] = 1
            slug = base_slug

        svg_content = render_single_row_svg(rec["display"], days, rec["daily"])
        (ASSETS_DIR / f"{slug}.svg").write_text(svg_content, encoding="utf-8")

        stats.append(
            {
                "github": rec["github"],
                "display": rec["display"],
                "slug": slug,
                "recent_prs": recent_prs,
                "total_prs": rec["total_prs"],
                "last_active": rec["last_active"],
            }
        )

    stats.sort(
        key=lambda x: (
            -x["recent_prs"],
            -x["total_prs"],
            x["github"].lower(),
        )
    )

    wall_md = build_wall_markdown(stats, today, start_day, repo)
    update_readme(wall_md)
    print(
        f"Updated README contribution wall for {len(stats)} contributor(s) "
        f"from {len(merged_prs)} merged PR(s)."
    )


if __name__ == "__main__":
    main()
