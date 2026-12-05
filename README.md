# 🏆 HHU-ACM 2026 题解、模板与知识库

<p align="center">
  <strong>黄淮学院程序设计社（HHU-ACM）2026 年度共建仓库</strong><br/>
  用来存放社团成员的算法题解、竞赛模板与专题知识笔记，欢迎 Fork 并提交 PR！
</p>

<p align="center">
  <a href="https://github.com/HHU-ACM/2026-repo/stargazers"><img src="https://img.shields.io/github/stars/HHU-ACM/2026-repo?style=flat-square&color=blue" alt="Stars"></a>
  <a href="https://github.com/HHU-ACM/2026-repo/network/members"><img src="https://img.shields.io/github/forks/HHU-ACM/2026-repo?style=flat-square&color=green" alt="Forks"></a>
  <a href="https://github.com/HHU-ACM/2026-repo/pulls"><img src="https://img.shields.io/github/issues-pr/HHU-ACM/2026-repo?style=flat-square&color=orange" alt="Pull Requests"></a>
  <a href="https://github.com/HHU-ACM/2026-repo/graphs/contributors"><img src="https://img.shields.io/github/contributors/HHU-ACM/2026-repo?style=flat-square&color=brightgreen" alt="Contributors"></a>
</p>

---

## 📑 快速导航

- [🟩 成员贡献绿块墙（近 90 天）](#-成员贡献绿块墙近-90-天)
- [📂 仓库目录结构与命名规范](#-仓库目录结构与命名规范)
- [🚀 新手保姆级协作全流程（Fork → PR）](#-新手保姆级协作全流程fork--pr)
- [✍️ Commit 与 PR 规范](#️-commit-与-pr-规范)
- [📝 题解与模板写作模板](#-题解与模板写作模板)
- [❓ 常见问题与排坑指南](#-常见问题与排坑指南)

---

## 🟩 成员贡献绿块墙（近 90 天）

> 本榜单由 GitHub Action 根据**本仓库已合入 `main` 分支的 PR（Merged Pull Requests）**自动统计并生成（直接推送或未合入关闭的 PR 不计入），每名成员展示一行 **近 90 天（每天 1 格，最右端为今日）** 的紧凑贡献绿块。
>
> **颜色说明（单日合入 PR 数）**：`0` 浅灰 · `1` 浅绿 · `2` 中绿 · `3–4` 深绿 · `5+` 墨绿（自动适配 GitHub 浅色/深色主题）
>
> **如何上墙**：只要你的 PR 被 Merge 合入 `main` 分支即可自动上墙并展示你的 GitHub 头像！如果想显示自定义中文昵称，可在 [`members.json`](./members.json) 中登记。

<!-- CONTRIB_WALL_START -->
_统计口径：已合入 `main` 的 PR · 统计区间：`2026-09-08` ~ `2026-12-06`（共 90 天，右端为今日，北京时间 UTC+8）_

| 成员 | 近 90 天单行贡献绿块 | 90天 / 总合入PR | 最近活跃 |
| :--- | :--- | :---: | :---: |
| <img src="https://github.com/hekinya.png?size=64" width="24" height="24" align="absmiddle" alt="hekinya" /> <a href="https://github.com/hekinya">何文豪 (@hekinya)</a> | <a href="https://github.com/hekinya"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/hekinya.svg?v=20261206-10" alt="hekinya 90-day merged PRs" /></a> | **10** / 10 | `2026-12-06` |
| <img src="https://github.com/jiushu-gif.png?size=64" width="24" height="24" align="absmiddle" alt="jiushu-gif" /> <a href="https://github.com/jiushu-gif">邱智 (@jiushu-gif)</a> | <a href="https://github.com/jiushu-gif"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/jiushu-gif.svg?v=20261206-4" alt="jiushu-gif 90-day merged PRs" /></a> | **4** / 4 | `2026-12-01` |
| <img src="https://github.com/zhujiang2026.png?size=64" width="24" height="24" align="absmiddle" alt="zhujiang2026" /> <a href="https://github.com/zhujiang2026">@zhujiang2026</a> | <a href="https://github.com/zhujiang2026"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/zhujiang2026.svg?v=20261206-3" alt="zhujiang2026 90-day merged PRs" /></a> | **3** / 3 | `2026-12-05` |
| <img src="https://github.com/Afterairone.png?size=64" width="24" height="24" align="absmiddle" alt="Afterairone" /> <a href="https://github.com/Afterairone">施国淞 (@Afterairone)</a> | <a href="https://github.com/Afterairone"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/afterairone.svg?v=20261206-2" alt="Afterairone 90-day merged PRs" /></a> | **2** / 2 | `2026-11-30` |
| <img src="https://github.com/cyr-12345.png?size=64" width="24" height="24" align="absmiddle" alt="cyr-12345" /> <a href="https://github.com/cyr-12345">陈一睿 (@cyr-12345)</a> | <a href="https://github.com/cyr-12345"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/cyr-12345.svg?v=20261206-2" alt="cyr-12345 90-day merged PRs" /></a> | **2** / 2 | `2026-12-03` |
| <img src="https://github.com/HENG829.png?size=64" width="24" height="24" align="absmiddle" alt="HENG829" /> <a href="https://github.com/HENG829">@HENG829</a> | <a href="https://github.com/HENG829"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/heng829.svg?v=20261206-2" alt="HENG829 90-day merged PRs" /></a> | **2** / 2 | `2026-12-03` |
| <img src="https://github.com/wqy54qq.png?size=64" width="24" height="24" align="absmiddle" alt="wqy54qq" /> <a href="https://github.com/wqy54qq">@wqy54qq</a> | <a href="https://github.com/wqy54qq"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/wqy54qq.svg?v=20261206-2" alt="wqy54qq 90-day merged PRs" /></a> | **2** / 2 | `2026-12-01` |
| <img src="https://github.com/1684183693.png?size=64" width="24" height="24" align="absmiddle" alt="1684183693" /> <a href="https://github.com/1684183693">@1684183693</a> | <a href="https://github.com/1684183693"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/1684183693.svg?v=20261206-1" alt="1684183693 90-day merged PRs" /></a> | **1** / 1 | `2026-12-01` |
| <img src="https://github.com/bukezhiyu.png?size=64" width="24" height="24" align="absmiddle" alt="bukezhiyu" /> <a href="https://github.com/bukezhiyu">付明彧 (@bukezhiyu)</a> | <a href="https://github.com/bukezhiyu"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/bukezhiyu.svg?v=20261206-1" alt="bukezhiyu 90-day merged PRs" /></a> | **1** / 1 | `2026-12-01` |
| <img src="https://github.com/gugugaga9178.png?size=64" width="24" height="24" align="absmiddle" alt="gugugaga9178" /> <a href="https://github.com/gugugaga9178">@gugugaga9178</a> | <a href="https://github.com/gugugaga9178"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/gugugaga9178.svg?v=20261206-1" alt="gugugaga9178 90-day merged PRs" /></a> | **1** / 1 | `2026-12-03` |
| <img src="https://github.com/k6-hbk.png?size=64" width="24" height="24" align="absmiddle" alt="k6-hbk" /> <a href="https://github.com/k6-hbk">@k6-hbk</a> | <a href="https://github.com/k6-hbk"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/k6-hbk.svg?v=20261206-1" alt="k6-hbk 90-day merged PRs" /></a> | **1** / 1 | `2026-12-01` |
| <img src="https://github.com/Yogxy.png?size=64" width="24" height="24" align="absmiddle" alt="Yogxy" /> <a href="https://github.com/Yogxy">@Yogxy</a> | <a href="https://github.com/Yogxy"><img src="https://cdn.jsdelivr.net/gh/HHU-ACM/2026-repo@main/assets/contrib/yogxy.svg?v=20261206-1" alt="Yogxy 90-day merged PRs" /></a> | **1** / 1 | `2026-11-30` |
<!-- CONTRIB_WALL_END -->

---

## 📂 仓库目录结构与命名规范

本仓库顶层按内容分为 **题解（`solutions/`）**、**模板（`templates/`）**、**知识笔记（`notes/`）** 三大目录；**每个分类的下一级目录统一为成员个人目录**——请大家在对应分类下新建一个**以自己名字（姓名 / 昵称 / GitHub ID，保持三处一致）命名的文件夹**，在自己的文件夹内自由维护，彻底避免多人 PR 冲突！

```text
2026-repo/
├── solutions/                    # 题解区（下一级为成员目录）
│   └── <你的名字>/                # 例如：solutions/zhangsan/
│       ├── codeforces/           # 建议在个人目录下按 OJ 平台分类
│       │   └── 1145_A.cpp
│       ├── luogu/                # 例如：P3372-线段树1.md
│       ├── atcoder/              # 例如：ABC360D-Ghost-Ants.md
│       └── leetcode/             # 例如：LC0001-两数之和.md
│
├── templates/                    # 算法模板区（下一级为成员目录）
│   └── <你的名字>/                # 例如：templates/zhangsan/
│       ├── data-structures/      # 数据结构（线段树、树状数组、并查集等）
│       ├── graph/                # 图论（最短路、最小生成树、网络流等）
│       ├── dp/                   # 动态规划（背包、树形 DP、状压 DP 等）
│       ├── math/                 # 数论与数学（快速幂、筛法、组合数等）
│       └── string/               # 字符串（KMP、哈希、AC 自动机等）
│
├── notes/                        # 知识笔记区（下一级为成员目录）
│   └── <你的名字>/                # 例如：notes/zhangsan/
│       └── graph/                # 例如：notes/zhangsan/graph/dijkstra-summary.md
│
├── assets/contrib/               # [自动生成] 成员单行绿块 SVG，请勿手动修改
├── scripts/                      # [维护脚本] 绿块统计与 SVG 生成脚本
├── members.json                  # [可选] 成员邮箱与 GitHub ID / 昵称映射表
└── README.md                     # 本说明文档
```

### 命名与提交红线

1. **个人目录命名统一**：在 `solutions/`、`templates/`、`notes/` 下请使用**相同的个人文件夹名**（推荐用自己的姓名拼音、常用昵称或 GitHub ID），方便大家一眼定位你的所有沉淀。
2. **文件与子目录命名**：统一使用**英文、数字、连字符 `-` 或下划线 `_`**（或简短规范的中文题名），**严禁包含空格**与特殊字符（如 `? * : < > |`）。
3. **严禁提交垃圾文件**：不要提交编译产物（`.exe`、`.out`、`.o`、`.class`）、IDE 配置（`.vscode/`、`.idea/`）或超大二进制文件（仓库已内置 `.gitignore` 防护）。
4. **个人目录互不干扰原则**：只在你自己的 `<你的名字>/` 目录下新增或修改文件，**严禁未经同意修改他人的个人目录**。

---

## 🚀 新手保姆级协作全流程（Fork → PR）

> 第一次使用 Git / GitHub？完全不用慌，严格按下面 7 步复制命令即可丝滑提交你的第一个 PR！

### 第 0 步：首次配置 Git 身份（只需做一次）

在终端（Git Bash / PowerShell / macOS Terminal）运行：

```bash
git config --global user.name "你的GitHub用户名"
git config --global user.email "你绑定的GitHub邮箱"
```

> ⚠️ **重要**：`user.email` 请尽量使用你的 **GitHub 绑定邮箱**（或 GitHub 提供的 `<id>+<username>@users.noreply.github.com`），这样不仅 GitHub 主页会亮绿块，本仓库的贡献墙也能自动识别你的头像！

---

### 第 1 步：Fork 仓库并克隆到本地（只需做一次）

1. 打开本仓库主页 [HHU-ACM/2026-repo](https://github.com/HHU-ACM/2026-repo)，点击右上角的 **Fork** 按钮，将仓库复刻到你自己的 GitHub 账号下。
2. 将**你自己账号下 Fork 出来的仓库**克隆到本地（把 `<your-github-id>` 换成你的 GitHub 用户名）：

```bash
git clone https://github.com/<your-github-id>/2026-repo.git
cd 2026-repo
```

---

### 第 2 步：关联上游仓库 `upstream`（只需做一次）

为了方便以后同步社团主仓库的最新内容，把官方仓库添加为 `upstream`：

```bash
git remote add upstream https://github.com/HHU-ACM/2026-repo.git
# 验证远程仓库配置（应能看到 origin 和 upstream 两个地址）
git remote -v
```

---

### 第 3 步：每次写内容前，先同步上游并切出新分支

> 🚫 **铁律**：永远不要直接在 `main` 分支上写代码或直接提交，每次新任务都从最新的 `main` 切出一个功能分支！

```bash
# 1. 切回 main 分支
git checkout main

# 2. 拉取社团官方仓库（upstream）的最新进度
git fetch upstream
git merge upstream/main

# 3. 顺手同步到你自己的远程 Fork（保持你的 main 干净最新）
git push origin main

# 4. 基于最新 main 创建并切换到新分支（分支名见下文规范）
git checkout -b "<分支名>"
```

---

### 第 4 步：添加你的题解 / 模板 / 笔记

按目录规范在对应分类下建好自己的个人文件夹并添加文件，例如：
- 题解：`solutions/<你的名字>/codeforces/CF1985D-Manhattan-Circle.md`
- 模板：`templates/<你的名字>/data-structures/segment-tree.md`
- 知识笔记：`notes/<你的名字>/dp/knapsack-summary.md`

（可选）如果你想在贡献绿块墙上显示自定义中文昵称，可以在根目录 `members.json` 中加上自己的一条记录（头像与主页链接会自动根据 GitHub 账号解析）。

---

### 第 5 步：暂存并规范提交（Add & Commit）

```bash
# 查看你修改了哪些文件（确认没有误夹带 .exe 等编译产物）
git status

# 暂存修改的文件（推荐指定路径，避免误加无关文件）
git add solutions/<你的名字>/

# 按规范写 Commit 信息并提交
git commit -m "feat(solution): add CF1985D Manhattan Circle solution"
```

---

### 第 6 步：推送分支到你的 Fork 仓库（Push）

```bash
git push -u origin "<分支名>"

```

---

### 第 7 步：发起 Pull Request（PR）

1. 推送成功后，打开你自己的 GitHub Fork 页面，页面上方通常会出现黄色的 **Compare & pull request** 按钮，点击它。
2. 确认合并方向无误：
   - **base repository**：`HHU-ACM/2026-repo` · **base**：`main`
   - **head repository**：`<your-github-id>/2026-repo` · **compare**：`feat/cf1985d-solution`
3. 填写清晰的 **PR 标题**与简短说明，点击 **Create pull request**。
4. 等待社团管理员 Review 并 Merge。合入后，GitHub Action 会自动刷新 README 中的绿块墙！🎉

---

## ✍️ Commit 与 PR 规范

### 1. 分支命名规范

格式：`<类型>/<简短描述>`（全小写，连字符分隔）

| 分支前缀 | 适用场景 | 示例 |
| :--- | :--- | :--- |
| `feat/` | 新增题解、算法模板、知识笔记 | `feat/luogu-p3372`、`feat/kmp-template` |
| `fix/` | 修正代码 Bug、复杂度错误、错别字 | `fix/dijkstra-overflow` |
| `docs/` | 完善文档、README、目录说明 | `docs/update-member-info` |
| `refactor/` | 优化已有模板代码结构或排版 | `refactor/segment-tree-style` |

### 2. Commit Message 规范

采用精简版 **Conventional Commits** 格式：

```text
<type>(<scope>): <subject>
```

| `type` | 含义 | 示例 |
| :--- | :--- | :--- |
| `feat` | 新增题解、模板或知识笔记 | `feat(solution): add Luogu P3372 segment tree` |
| `fix` | 修复代码 Bug、边界条件或推导错误 | `fix(template): fix int overflow in binary search` |
| `docs` | 仅文档、注释、排版或 `members.json` 改动 | `docs(note): add time complexity proof for KMP` |
| `refactor` | 重构代码实现（不改变原有功能） | `refactor(template): simplify Fenwick tree API` |
| `chore` | 仓库配置、脚本、Workflow 等维护杂项 | `chore(ci): tune contrib wall schedule` |

- `scope`（可选，推荐填写）：`solution` / `template` / `note` / `member` / `ci`。
- `subject`：一句话说明改动内容，中英文皆可，**禁止**写 `update`、`111`、`测试`、`改了一下` 这类无意义提交信息。

### 3. Pull Request 自查清单

发起 PR 前，请先快速核对以下 5 项：

- [ ] 本次 PR 仅包含**单一主题**（例如一次专题题解或一个模板，不要把无关改动塞进同一个 PR）
- [ ] 文件放在了正确的目录，命名符合规范，未包含 `.exe` / `.out` / `.vscode` 等无关文件
- [ ] 题解中的代码已在对应 OJ 上 **AC**，模板代码已通过基本测试
- [ ] 没有修改他人的个人目录，也没有手动编辑 `assets/contrib/`
- [ ] PR 标题与 Commit 信息清晰规范

---

## 📝 题解与模板写作模板

为了让题解和模板真正对后来的学弟学妹有帮助，请尽量参考以下模板编写 Markdown 文件。

<details>
<summary><b>📄 点击展开：题解 Markdown 写作模板</b></summary>

````markdown
# [题目编号] 题目名称

- **题目链接**：[点击跳转原题](https://example.com)
- **难度 / 标签**：`Div.2 C` / `二分` / `贪心`
- **作者**：@your-github-id
- **日期**：2026-XX-XX

## 一、题意简述

用 2~3 句话概括题目输入、输出与核心限制条件（不需要整段机翻题面）。

## 二、解题思路

1. 观察到的关键性质或切入点；
2. 状态定义 / 转移方程 / 贪心策略及其正确性说明；
3. 需要注意的边界条件（如 `long long`、多测清空、下标从 0 还是 1 开始）。

## 三、复杂度分析

- **时间复杂度**：$O(n \log n)$
- **空间复杂度**：$O(n)$

## 四、AC 代码

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 清晰、可读的 AC 代码
    return 0;
}
```

## 五、踩坑记录（可选）

记录自己 WA / TLE 的原因，帮助大家避坑。
````

</details>

<details>
<summary><b>🧩 点击展开：算法模板 Markdown 写作模板</b></summary>

````markdown
# 模板名称（例如：线段树 —— 区间加与区间求和）

- **算法分类**：`数据结构`
- **适用场景**：支持单点/区间修改与区间查询，满足结合律的信息维护
- **作者**：@your-github-id

## 一、复杂度

- **建树**：$O(n)$
- **单次查询 / 修改**：$O(\log n)$
- **空间复杂度**：$O(4n)$

## 二、核心代码

```cpp
// 建议封装为 struct，接口清晰、无全局命名污染、附关键注释
struct SegTree {
    // ...
};
```

## 三、使用示例与注意事项

1. 说明数组下标约定（1-indexed 还是 0-indexed）；
2. 说明数据范围与溢出风险（如是否需要 `long long` / 取模）；
3. 附一道验证通过的模板题链接（如 [洛谷 P3372](https://www.luogu.com.cn/problem/P3372)）。
````

</details>

---

## ❓ 常见问题与排坑指南

<details>
<summary><b>1. 提 PR 时提示有冲突（Merge Conflict）怎么办？</b></summary>

同步上游最新代码到你的分支并解决冲突，再推送即可（PR 会自动更新，无需关闭重开）：

```bash
git fetch upstream
git checkout feat/your-branch
git merge upstream/main
# 在编辑器中解决标有 <<<<<<< ======= >>>>>>> 的冲突文件
git add .
git commit -m "chore: resolve merge conflict with upstream/main"
git push origin feat/your-branch
```

</details>

<details>
<summary><b>2. PR 合入后，绿块墙没显示我的头像或被拆成了两个人怎么办？</b></summary>

这通常是因为你本地 `git config user.email` 与 GitHub 账号邮箱不一致（或换过电脑提交用了不同邮箱）。
只需编辑根目录下的 [`members.json`](./members.json)，把你的 GitHub ID 和用过的邮箱填进去提一个 PR 即可合并统计：

```json
{
  "github": "your-github-id",
  "name": "你的昵称",
  "emails": [
    "your-school-or-local-email@example.com"
  ]
}
```

</details>

<details>
<summary><b>3. 不小心直接在 main 分支上写了代码并 commit 了怎么办？</b></summary>

在还没有 push 之前，可以一键把改动转移到新分支并还原 `main`：

```bash
# 1. 在当前提交上切出一个新分支保存你的改动
git checkout -b feat/rescue-my-work

# 2. 切回 main 并对齐到上游最新状态
git checkout main
git fetch upstream
git reset --hard upstream/main

# 3. 回到新分支正常 push 提 PR
git checkout feat/rescue-my-work
git push -u origin feat/rescue-my-work
```

</details>

---

<p align="center">
  Made with ❤️ by <strong>HHU-ACM</strong> · Keep Coding, Keep Growing!
</p>
