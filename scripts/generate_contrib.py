#!/usr/bin/env python3
"""Generate 90-day single-row contribution SVGs and update README.md."""

from __future__ import annotations

import datetime as dt
import html
import json
import os
import re
import subprocess
import urllib.error
import urllib.request
from collections import defaultdict
from pathlib import Path
from typing import Dict, List, Optional, Tuple

REPO_ROOT = Path(__file__).resolve().parent.parent
README_PATH = REPO_ROOT / "README.md"
MEMBERS_PATH = REPO_ROOT / "members.json"
ASSETS_DIR = REPO_ROOT / "assets" / "contrib"

DAYS_WINDOW = 90
TZ_CN = dt.timezone(dt.timedelta(hours=8))
DEFAULT_REPO = "HHU-ACM/2026-repo"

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


def fetch_github_author_maps() -> Tuple[Dict[str, str], Dict[str, str]]:
    """Fetch (sha -> github_login, email_lower -> github_login) from GitHub API."""
    repo = os.environ.get("GITHUB_REPOSITORY", "").strip()
    if not repo:
        return {}, {}

    token = os.environ.get("GITHUB_TOKEN", "").strip()
    headers = {
        "Accept": "application/vnd.github+json",
        "User-Agent": "hhu-acm-contrib-wall",
    }
    if token:
        headers["Authorization"] = f"Bearer {token}"

    sha_to_login: Dict[str, str] = {}
    email_to_login: Dict[str, str] = {}

    for page in range(1, 6):
        url = f"https://api.github.com/repos/{repo}/commits?per_page=100&page={page}"
        req = urllib.request.Request(url, headers=headers)
        try:
            with urllib.request.urlopen(req, timeout=15) as resp:
                items = json.loads(resp.read().decode("utf-8"))
        except (urllib.error.URLError, TimeoutError, json.JSONDecodeError):
            break

        if not isinstance(items, list) or not items:
            break

        for item in items:
            sha = (item.get("sha") or "").strip()
            author = item.get("author") or {}
            login = (author.get("login") or "").strip()
            if not login:
                continue
            if sha:
                sha_to_login[sha] = login
            commit_author = (item.get("commit") or {}).get("author") or {}
            email = (commit_author.get("email") or "").strip().lower()
            if email and email not in email_to_login:
                email_to_login[email] = login

        if len(items) < 100:
            break

    return sha_to_login, email_to_login


def is_bot(name: str, email: str, login: Optional[str] = None) -> bool:
    nl = name.strip().lower()
    el = email.strip().lower()
    ll = (login or "").strip().lower()
    return (
        nl in BOT_IDENTIFIERS
        or el in BOT_IDENTIFIERS
        or ll in BOT_IDENTIFIERS
        or nl.endswith("[bot]")
        or ll.endswith("[bot]")
    )


def resolve_identity(
    commit_sha: str,
    author_name: str,
    author_email: str,
    by_github: Dict[str, dict],
    email_map: Dict[str, str],
    sha_to_login: Dict[str, str],
    api_email_to_login: Dict[str, str],
) -> Tuple[str, Optional[str], str]:
    """Return (canonical_key, github_username_or_None, display_name)."""
    em = author_email.strip().lower()
    name = author_name.strip()

    # 1. Explicit members.json email mapping
    if em in email_map:
        gh_key = email_map[em]
        info = by_github[gh_key]
        return f"gh:{gh_key}", info["github"], info["name"] or info["github"]

    # 2. GitHub API resolved login (by commit SHA or email)
    api_login = sha_to_login.get(commit_sha) or api_email_to_login.get(em)
    if api_login:
        gh_key = api_login.lower()
        if gh_key in by_github:
            info = by_github[gh_key]
            return f"gh:{gh_key}", info["github"], info["name"] or info["github"]
        return f"gh:{gh_key}", api_login, name or api_login

    # 3. GitHub noreply email
    m = NOREPLY_RE.match(em)
    if m:
        gh = m.group(1)
        gh_key = gh.lower()
        if gh_key in by_github:
            info = by_github[gh_key]
            return f"gh:{gh_key}", info["github"], info["name"] or info["github"]
        return f"gh:{gh_key}", gh, name or gh

    # 4. Exact match with members.json GitHub handle
    if name.lower() in by_github:
        info = by_github[name.lower()]
        return f"gh:{name.lower()}", info["github"], info["name"] or info["github"]

    # 5. Fallback to git email / name
    fallback_key = f"email:{em}" if em else f"name:{name.lower()}"
    return fallback_key, None, name or em or "unknown"


def read_git_commits() -> List[Tuple[str, str, str, dt.date]]:
    """Read non-merge commits from git log as (sha, author_name, author_email, local_date)."""
    cmd = [
        "git",
        "-C",
        str(REPO_ROOT),
        "log",
        "--no-merges",
        "--format=%H%x1f%aN%x1f%aE%x1f%at",
    ]
    res = subprocess.run(cmd, capture_output=True, text=True, check=False)
    if res.returncode != 0:
        return []

    commits: List[Tuple[str, str, str, dt.date]] = []
    for line in res.stdout.splitlines():
        parts = line.split("\x1f")
        if len(parts) != 4:
            continue
        sha, name, email, ts_str = parts
        if is_bot(name, email):
            continue
        try:
            ts = int(ts_str.strip())
        except ValueError:
            continue
        commit_date = dt.datetime.fromtimestamp(ts, tz=TZ_CN).date()
        commits.append((sha.strip(), name, email, commit_date))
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
        tip = f"{day.isoformat()}: {cnt} commit{'s' if cnt != 1 else ''}"
        rects.append(
            f'  <rect x="{x}" y="{pad_y}" width="{cell_w}" height="{cell_h}" '
            f'rx="2" ry="2" class="l{lvl}"><title>{html.escape(tip)}</title></rect>'
        )

    title = html.escape(f"{display_name} - Last {len(days)} days contributions")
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

    repo = os.environ.get("GITHUB_REPOSITORY", "").strip() or DEFAULT_REPO

    for item in stats:
        gh = item["github"]
        display = item["display"]
        slug = item["slug"]
        recent = item["recent_commits"]
        total = item["total_commits"]
        last_active = item["last_active"].isoformat() if item["last_active"] else "-"
        svg_url = (
            f"https://cdn.jsdelivr.net/gh/{repo}@main/"
            f"assets/contrib/{slug}.svg?v={today.strftime('%Y%m%d')}-{total}"
        )

        if gh:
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
                f'<img src="{svg_url}" alt="{html.escape(gh)} 90-day contributions" />'
                f"</a>"
            )
        else:
            member_cell = html.escape(display)
            bar_cell = (
                f'<img src="{svg_url}" '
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
    sha_to_login, api_email_to_login = fetch_github_author_maps()
    commits = read_git_commits()

    today = dt.datetime.now(tz=TZ_CN).date()
    start_day = today - dt.timedelta(days=DAYS_WINDOW - 1)
    days = [start_day + dt.timedelta(days=i) for i in range(DAYS_WINDOW)]

    records: Dict[str, dict] = {}
    for commit_sha, author_name, author_email, commit_date in commits:
        api_login = sha_to_login.get(commit_sha)
        if is_bot(author_name, author_email, api_login):
            continue
        key, gh, display = resolve_identity(
            commit_sha,
            author_name,
            author_email,
            by_github,
            email_map,
            sha_to_login,
            api_email_to_login,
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
