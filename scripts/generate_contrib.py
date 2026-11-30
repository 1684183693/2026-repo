#!/usr/bin/env python3
"""Generate 90-day single-row contribution SVGs and update README.md."""

from __future__ import annotations

import datetime as dt
import html
import json
import re
import subprocess
from collections import defaultdict
from pathlib import Path
from typing import Dict, List, Optional, Tuple

REPO_ROOT = Path(__file__).resolve().parent.parent
README_PATH = REPO_ROOT / "README.md"
MEMBERS_PATH = REPO_ROOT / "members.json"
ASSETS_DIR = REPO_ROOT / "assets" / "contrib"

DAYS_WINDOW = 90
TZ_CN = dt.timezone(dt.timedelta(hours=8))

START_MARKER = "<!-- CONTRIB_WALL_START -->"
END_MARKER = "<!-- CONTRIB_WALL_END -->"

NOREPLY_RE = re.compile(
    r"^(?:\d+\+)?([A-Za-z0-9](?:[A-Za-z0-9-]{0,37}[A-Za-z0-9])?)@users\.noreply\.github\.com$",
    re.IGNORECASE,
)

BOT_IDENTIFIERS = {
    "github-actions[bot]",
    "github-actions",
    "41898282+github-actions[bot]@users.noreply.github.com",
    "dependabot[bot]",
}


def load_members_config() -> Tuple[Dict[str, dict], Dict[str, str], List[dict]]:
    """Return (by_github_lower, email_to_github_lower, raw_members)."""
    if not MEMBERS_PATH.exists():
        return {}, {}, []
    data = json.loads(MEMBERS_PATH.read_text(encoding="utf-8"))
    members = data.get("members", []) if isinstance(data, dict) else data

    by_github: Dict[str, dict] = {}
    email_map: Dict[str, str] = {}
    for entry in members:
        gh = (entry.get("github") or "").strip()
        if not gh:
            continue
        gh_key = gh.lower()
        by_github[gh_key] = {
            "github": gh,
            "name": (entry.get("name") or "").strip(),
        }
        for email in entry.get("emails", []):
            em = email.strip().lower()
            if em:
                email_map[em] = gh_key
    return by_github, email_map, members


def is_bot(name: str, email: str) -> bool:
    nl = name.strip().lower()
    el = email.strip().lower()
    return nl in BOT_IDENTIFIERS or el in BOT_IDENTIFIERS or nl.endswith("[bot]")


def resolve_identity(
    author_name: str,
    author_email: str,
    by_github: Dict[str, dict],
    email_map: Dict[str, str],
) -> Tuple[str, Optional[str], str]:
    """Return (canonical_key, github_username_or_None, display_name)."""
    em = author_email.strip().lower()
    name = author_name.strip()

    if em in email_map:
        gh_key = email_map[em]
        info = by_github[gh_key]
        return f"gh:{gh_key}", info["github"], info["name"] or info["github"]

    m = NOREPLY_RE.match(em)
    if m:
        gh = m.group(1)
        gh_key = gh.lower()
        if gh_key in by_github:
            info = by_github[gh_key]
            return f"gh:{gh_key}", info["github"], info["name"] or info["github"]
        return f"gh:{gh_key}", gh, name or gh

    if name.lower() in by_github:
        info = by_github[name.lower()]
        return f"gh:{name.lower()}", info["github"], info["name"] or info["github"]

    fallback_key = f"email:{em}" if em else f"name:{name.lower()}"
    return fallback_key, None, name or em or "unknown"


def read_git_commits() -> List[Tuple[str, str, dt.date]]:
    """Read non-merge commits from git log as (author_name, author_email, local_date)."""
    cmd = [
        "git",
        "-C",
        str(REPO_ROOT),
        "log",
        "--no-merges",
        "--format=%aN%x1f%aE%x1f%at",
    ]
    res = subprocess.run(cmd, capture_output=True, text=True, check=False)
    if res.returncode != 0:
        return []

    commits: List[Tuple[str, str, dt.date]] = []
    for line in res.stdout.splitlines():
        parts = line.split("\x1f")
        if len(parts) != 3:
            continue
        name, email, ts_str = parts
        if is_bot(name, email):
            continue
        try:
            ts = int(ts_str.strip())
        except ValueError:
            continue
        commit_date = dt.datetime.fromtimestamp(ts, tz=TZ_CN).date()
        commits.append((name, email, commit_date))
    return commits


def level_for_count(count: int) -> int:
    if count <= 0:
        return 0
    if count == 1:
        return 1
    if count <= 3:
        return 2
    if count <= 5:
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
    cell = 6
    gap = 2
    pad_x = 2
    pad_y = 2
    pitch = cell + gap
    width = pad_x * 2 + len(days) * pitch - gap
    height = pad_y * 2 + cell

    rects: List[str] = []
    for idx, day in enumerate(days):
        cnt = daily_counts.get(day, 0)
        lvl = level_for_count(cnt)
        x = pad_x + idx * pitch
        tip = f"{day.isoformat()}: {cnt} commit{'s' if cnt != 1 else ''}"
        rects.append(
            f'  <rect x="{x}" y="{pad_y}" width="{cell}" height="{cell}" '
            f'rx="1.5" ry="1.5" class="l{lvl}"><title>{html.escape(tip)}</title></rect>'
        )

    title = html.escape(f"{display_name} - Last {len(days)} days contributions")
    return "\n".join(
        [
            f'<svg xmlns="http://www.w3.org/2000/svg" width="{width}" height="{height}" '
            f'viewBox="0 0 {width} {height}" role="img" aria-label="{title}">',
            f"  <title>{title}</title>",
            "  <style>",
            "    .l0 { fill: #ebedf0; }",
            "    .l1 { fill: #9be9a8; }",
            "    .l2 { fill: #40c463; }",
            "    .l3 { fill: #30a14e; }",
            "    .l4 { fill: #216e39; }",
            "    @media (prefers-color-scheme: dark) {",
            "      .l0 { fill: #161b22; }",
            "      .l1 { fill: #0e4429; }",
            "      .l2 { fill: #006d32; }",
            "      .l3 { fill: #26a641; }",
            "      .l4 { fill: #39d353; }",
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
) -> str:
    if not stats:
        return (
            "> 🌱 仓库刚刚初始化，等待第一位同学提交 PR 点亮第一行绿块！\n"
            ">\n"
            "> 合入首个 PR 或手动触发 `Update Contribution Wall` Action 后，此处将自动渲染成员贡献绿块表。"
        )

    lines = [
        f"_统计区间：`{start_day.isoformat()}` ~ `{today.isoformat()}`（共 {DAYS_WINDOW} 天，右端为今日，北京时间 UTC+8）_",
        "",
        "| 成员 | 近 90 天单行贡献绿块 | 90天 / 总提交 | 最近活跃 |",
        "| :--- | :--- | :---: | :---: |",
    ]

    for item in stats:
        gh = item["github"]
        display = item["display"]
        slug = item["slug"]
        recent = item["recent_commits"]
        total = item["total_commits"]
        last_active = item["last_active"].isoformat() if item["last_active"] else "-"

        if gh:
            avatar = (
                f'<img src="https://github.com/{gh}.png?size=40" '
                f'width="20" height="20" alt="{html.escape(gh)}" '
                f'style="border-radius:50%;vertical-align:middle;" />'
            )
            label = (
                f"{html.escape(display)} (@{html.escape(gh)})"
                if display.lower() != gh.lower()
                else f"@{html.escape(gh)}"
            )
            member_cell = f'{avatar} <a href="https://github.com/{gh}">{label}</a>'
            bar_cell = (
                f'<a href="https://github.com/{gh}">'
                f'<img src="./assets/contrib/{slug}.svg" alt="{html.escape(gh)} 90-day contributions" />'
                f"</a>"
            )
        else:
            member_cell = html.escape(display)
            bar_cell = (
                f'<img src="./assets/contrib/{slug}.svg" '
                f'alt="{html.escape(display)} 90-day contributions" />'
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
    by_github, email_map, _ = load_members_config()
    commits = read_git_commits()

    today = dt.datetime.now(tz=TZ_CN).date()
    start_day = today - dt.timedelta(days=DAYS_WINDOW - 1)
    days = [start_day + dt.timedelta(days=i) for i in range(DAYS_WINDOW)]

    records: Dict[str, dict] = {}
    for author_name, author_email, commit_date in commits:
        key, gh, display = resolve_identity(
            author_name, author_email, by_github, email_map
        )
        if key not in records:
            records[key] = {
                "github": gh,
                "display": display,
                "daily": defaultdict(int),
                "total_commits": 0,
                "last_active": None,
            }
        rec = records[key]
        rec["total_commits"] += 1
        rec["daily"][commit_date] += 1
        if rec["last_active"] is None or commit_date > rec["last_active"]:
            rec["last_active"] = commit_date

    ASSETS_DIR.mkdir(parents=True, exist_ok=True)
    # Clean stale SVGs before regenerating
    for old_svg in ASSETS_DIR.glob("*.svg"):
        old_svg.unlink()

    stats: List[dict] = []
    used_slugs: Dict[str, int] = {}
    for rec in records.values():
        recent_commits = sum(rec["daily"].get(d, 0) for d in days)
        base_slug = slugify(rec["github"] or rec["display"])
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
                "recent_commits": recent_commits,
                "total_commits": rec["total_commits"],
                "last_active": rec["last_active"],
            }
        )

    stats.sort(
        key=lambda x: (
            -x["recent_commits"],
            -x["total_commits"],
            (x["github"] or x["display"]).lower(),
        )
    )

    wall_md = build_wall_markdown(stats, today, start_day)
    update_readme(wall_md)
    print(f"Updated README contribution wall for {len(stats)} contributor(s).")


if __name__ == "__main__":
    main()
