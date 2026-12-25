# 移植审阅请求（Review Request）
**项目**：Skyfall / Descent — Isaac Survivors Demo
**版本**：`1.03.0`
**仓库**：`F:\xuhuohua\skyfall-bastion\isaac-survivors`
**审阅日期**：2026-10-22
**审阅者**：外部模型（GPT），只审阅、不改仓库；请以 patch 建议形式回传

---

## 0. 给审阅者的话

这是一份**"已完成部分"的审阅请求**，不是完成报告。请优先做三件事：

1. **挑错**：设计、保真度、工程质量、测试有效性，哪里有洞就指哪里；
2. **挑风险**：哪些做法会在后续维护/扩展中反噬；
3. **给可执行修改**：以 `文件:行号 + 建议改法（diff 或伪代码）` 的形式回复，按 P0/P1/P2 分级。

**约束**（请一并遵守）：

- 只审这个仓库。**不要**读取/引用 `D:\CodexMigration\*`（私人迁移数据），**不要**分发 `F:\xuhuohua\isaac-re-analysis` 下的解包资源（受版权保护的原游戏素材）；
- **不要相信本文的叙述**，所有结论都请用第 9 节的命令自己复现；
- 不要直接改写仓库；先给 patch 建议，由维护者落地并跑守卫。

---

## 1. 项目是什么

把 *The Binding of Isaac: Repentance* 的**行为与数据**，以"原生数据为源"的方式移植成一个可在浏览器直接运行的 **Survivors-like demo**：

- 玩家在房间地图里移动、射击、拾取道具、打 Boss、下楼，**楼层无限**；
- 敌人、道具、跟班、饰品、房间、动画来自原版资源包的**静态解析结果**（`assets/data.json`、`content.js`、`qa/*.json`），不是手抄设定；
- 关键数值/时序尽量复刻原生内核函数（仓库里 `native-*.js` 即"原生内核复刻层"），适配层只做桥接；
- 产物是**零依赖、零网络**的单文件 HTML。

### 当前规模（可复核）

| 指标 | 数值 | 来源 |
|---|---|---|
| 断言/规则 | **43,799 条，全部通过** | `qa/v1.03.0/verification-summary.json` → `ruleTests` |
| 测试文件 | 313 个 `test/*.test.mjs` | 文件计数 |
| 便携版产物 | **21,015,458 B**，内联全部资源 | 同上 `portable.bytes/sha256` |
| 敌人 | 365（普通 359 / Boss 6） | `qa/migration-status.json` |
| 动画 actor | 461 | 同上 |
| 行为族 | 23 组 | `scripts/enemy-fidelity.mjs` |
| 道具 | 164（被动 110 / 主动 24 / 跟班 30 / 饰品 8） | 同上 |
| 原生总量（对照） | 被动 425 / 主动 170 / 跟班 126 / 饰品 188 | 同上 |
| 文档 / QA 报告 | 270 份 `.md` / 221 份 `.json` | 目录计数 |
| 工作台账 | 469 条 | `migration-progress.json` |
| **正式验收里程碑** | **0 / 5（未通过任何一条）** | 同上 `acceptedMilestones` |

> **诚实声明**：`accepted = 0/5` 是刻意保留的。本仓库只声称"这些部分已实现并有守卫"，**不声称**已达到验收标准。请按此基准审阅。

---

## 2. 如何运行

### 2.1 便携版（推荐）

双击：

```
F:\xuhuohua\skyfall-bastion\isaac-survivors\SKYFALL-DESCENT.html
```

单文件、离线、无网络请求。选角色 → `BEGIN DESCENT`。

### 2.2 开发版（ES modules）

```powershell
cd F:\xuhuohua\skyfall-bastion\isaac-survivors
python -m http.server 8765 --bind 127.0.0.1
# 打开 http://127.0.0.1:8765/index.html
```

### 2.3 自检（审阅者必跑）

```powershell
cd F:\xuhuohua\skyfall-bastion\isaac-survivors
node --test --test-concurrency=4 --test-timeout=90000 test/*.test.mjs   # 期望 43799 pass / 0 fail
node scripts/verify-version-record.mjs                                  # 期望 {"version":"1.03.0","checks":5,"ok":true}
node qa/smoke.mjs                                                       # 期望 no drift
node scripts/build-portable.mjs                                         # 重建产物并打印字节数
node scripts/soak-endless.mjs 2400 11                                    # 头浸泡：期望 no crash
```

---

## 3. 架构地图（建议阅读顺序）

| 层 | 文件 | 职责 | 设计意图 |
|---|---|---|---|
| 入口 | `index.html` → `main.js` | 启动、菜单、输入、主循环、帧级错误边界 | 只做编排，不含玩法规则 |
| 玩法核心 | `game.js`（约 100 KB） | 房间/敌人/子弹/道具/楼层/碰撞/事件 | 单一 Game 类，状态集中，便于确定性测试 |
| 内容数据 | `content.js`、`assets/data.json` | 角色/道具/敌人/跟班/文本 | 数据与逻辑分离；内容由导入管线生成 |
| 原生复刻内核 | `native-*.js`（约 70 个文件） | 逐函数复刻原生行为（伤害、时标、RNG、眼泪、飞行、Chub 血量…） | 与适配层隔离：内核只接受原生语义输入 |
| 共享行为机制 | `enemy-behaviors.js`、`enemy-spikes.js`、`enemy-hearts.js`、`enemy-composite.js`、`chub.js` | 敌人族共享状态机 | "一个机制覆盖多只"，避免逐只特例 |
| 关卡规则 | `levels.js` | 主题循环、Boss 轮换、深度缩放、深层池 | 规则集中可单测，不进主循环 |
| 渲染 / HUD | `render.js`、`hud.js`、`hud-canvas.js`、`bitmap-font.js` | 精灵、动画、HUD、字体 | 渲染不写游戏状态 |
| 工具管线 | `scripts/plan-enemy-batch.mjs`、`add-enemy-batch.mjs`、`ship-enemy-batch.mjs`、`sync-count-pins.mjs`、`sync-hand-pins.mjs`、`classify-*.mjs` | 分类 → 批量接入 → 报告重建 → 计数对齐 | 把"逐件手写"压缩成一条命令 |
| 守卫 | `test/*.test.mjs`（313 个文件） | 4.4 万条一致性/不变式断言 | 每次改动必须全绿 |

**请重点看**：`game.js` 的 `updateEnemies`（多分支状态机已很长）、`native-*` 与适配层的边界是否干净、`levels.js` 的数值是否可玩。

---

## 4. 数据管线（本项目最"系统"的部分）

```
资源包静态解析 (scripts/import-assets.py)
      ↓  assets/data.json + SOURCE-MANIFEST.json（含 data_sha256）
候选分类 (classify-unknown-enemies / composite-bodies / enemy-families / item queries)
      ↓  qa/*.json（分类报告，含证据字段）
批次计划 (plan-enemy-batch.mjs / plan.json)
      ↓
一条命令 (ship-enemy-batch.mjs)
  计划 → 角色映射 → 导入 → 内容行/生成池/行为族 → 10 份报告 → 计数与文档同步
      ↓
台账 (migration-progress.json) + 版本记录 (qa/v1.03.0/verification-summary.json)
      ↓
守卫全绿 → 重建便携版 → 冒烟 → 对账
```

设计要点（也是想请审的地方）：

1. **幂等**：批次可重复执行，失败后能补齐半途步骤；
2. **失败即停**：任一阶段失败即中止，不带着陈旧状态继续；
3. **拒绝截断**：写 `content.js` 前检查是否缩水过半、拒绝空读；
4. **名称冲突守卫**：若 kind 已作为其它角色 actor 存在，计划阶段直接拒绝（曾因 HUD 的 `heart` 撞名导致"敌人 HP=0"）；
5. **存在性守卫**：只接受资源包里真实存在的 `.anm2`，否则导入会整体中止；
6. **计数对齐**：普通数/轨道/记录/handoff 由脚本派生，只有两个"共享后缀"的计数需要人工改。

**请审**：这套管线是否过度工程？有没有更简单但同样可验证的替代？哪些守卫是"为了测试而测试"？

---

## 5. 已实现内容

### 5.1 玩法系统

- 移动/碰撞/网格寻路、自动瞄准、多泪型（普通/穿透/追踪/激光/硫磺火…）、蓄力、炸弹；
- 道具：被动 110 项（其中 109 项有属性建模）、主动 24 项（带原生充能与冷却）、跟班 30 项（轨道/等级/变体）、饰品 8 项；
- 房间：起始/战斗/宝箱/商店/恶魔/天使/图书馆/金库/行星仪等，宝箱与商店按原生池抽；
- 楼层：**无限**；主题 6 名循环；Boss 1–2 层手工调校、3 层起轮换已上架名册；深度缩放 `hp +18%/层 > damage +10% > speed +4%`；深层敌人池仅 3 层起加入。

### 5.2 敌人

- 365 只，23 个行为族；
- 3 个"一机制多敌人"的共享系统：
  - **缩刺**（`enemy-spikes.js`）：安全相/出刺相，只有出刺相有接触伤害（3 只）；
  - **心跳**（`enemy-hearts.js`）：静止 + 节拍四向齐射（3 只）；
  - **跟随链**（`enemy-composite.js`）：头部带段，段保持出生偏移（6 个 Mr Maw 部件）。

### 5.3 关卡

见 `levels.js`；`test/levels-endless.test.mjs` 钉住主题循环、Boss 轮换、单调缩放、深层池出现时机。

---

## 6. 验证体系（及其边界）

**有什么**：

| 类型 | 例子 | 数量级 |
|---|---|---|
| 原生内核单测 | `native-chub-health`、`native-tears`、`native-global-rng` | 数百 |
| 内容一致性 | 每个 kind 恰好属于一个族、覆盖报告与名册一致、动画全部被引用 | 数千 |
| 行为守卫 | 慢时钟（Stop Watch）对每个 kind、跳跃/射击/飞行分支、出现相 | 数百 |
| 回归护栏 | 主动道具拾取循环、Chub 血量域、内容完整性、便携版模块内联 | 十余 |
| 全量数据驱动 | 对 `Object.keys(ENEMIES)` 逐只生成测试 | ~365 |
| 产物记录 | 字节数 + SHA-256 + 规则数 | 1 份 |

**边界（务必计入审阅判断）**：

- 绝大多数断言是**"仓库内部一致性"**，不是与原版逐帧/逐值对照；
- 便携版启动问题（`applyConditionalStats is not defined`）**不是测试发现的**，是靠无头浏览器截图发现的；说明"构建→真实运行"缺少自动化门禁；
- 长时稳定性只有 10 层头浸泡 + 45 秒真实浏览器观察，**不足以证明长时间不崩**。

---

## 7. 已知问题与风险（分级）

### P0 — 会坏 / 会误导

1. **验收 0/5**：没有任何正式验收线通过；本文所有"已完成"仅指"实现 + 守卫"。
2. **构建集成缺真实运行门禁**：便携版曾整体启动失败（模块清单手写漏项）。现已改为从 `main.js` 的 import 图自动推导，并加 `test/portable-integrity.test.mjs`，但仍无"启动即测"的自动化（当前靠人工截图）。
3. **崩溃类问题只做了短时观察**：Chub 内核 `RangeError` 已复现并修复（严格内核 + 边界钳制 + 帧级 try/catch），但"打着打着崩"的**原始用户报告未被完整归因**；帧级 try/catch 也可能掩盖真实 bug。
4. **主动道具语义与原生不同**：原生是"两个主动槽 + 交换键"，本项目是"单槽替换 + 掉地上 + 拾取锁"。这是**未写进设计文档的取舍**，且刚修过一次"两本书无限互换"的 bug。
5. **浏览器覆盖**：只在 Chromium/Edge 验证过；Safari / Firefox 未测。若声称"浏览器可运行"，这是缺口。

### P1 — 内容与保真

6. **道具覆盖低**：164/721（23%），饰品 8/188（4%）。且道具名称/描述是**人工整理**（原生 `translationstrings.ini` 不含道具名键）。
7. **Boss 只有 6 只**（原生 boss 记录 103）；深层"轮换"实际在 6 只里循环。
8. **"有行为族" ≠ "行为正确"**：195 只有族、164 只走 plainChase；族的划分依据是动画签名，不是逐只行为验证。
9. **合成体是最小实现**：Mr Maw 跟随链没有段间血量分摊/接触伤害规则/Boss 级 AI。
10. **层间节奏偏单调**：房间种类、精英概率、事件密度没有随深度变化；深层难度主要靠数值缩放。

### P2 — 工程与可维护

11. 历史批次脚本残留（`add-enemy-batch-537/541/...`）应归档，避免误用；
12. 270 份文档 + 221 份 QA JSON，缺一份**索引**，查找成本高；
13. 4.4 万断言跑一次数分钟，缺"3–5 分钟快速子集"给 CI；
14. 便携版 21 MB 单文件，首屏需内联解码；移动端内存/首帧时间未评估；
15. `game.js` 的 `updateEnemies` 已膨胀到多分支长函数，新增机制都往里塞，长期风险高。

---

## 8. 请重点回答的 12 个问题

1. **分层**：`native-*` 与适配层的边界是否有泄漏？请举 2–3 个最坏例子（文件:行）。
2. **测试有效性**：43,799 条里哪些属于"循环论证"（只验证报告与自身一致）？建议保留/删除比例？
3. **发布形态**：单文件 21 MB vs 多文件，对审阅、缓存、调试、移动端的影响？建议方案？
4. **无限层**：见 `levels.js`，Boss 轮换与 `health/damage/speed` 缩放是否有明显可玩性问题？
5. **敌人分类方法**："按动画键集合签名聚类"是否科学？误分类靠什么发现？有没有更好的可量化判据？
6. **共享机制**：刺/心/跟随链是真"一机制多敌人"，还是把特例藏进了数据/分支？请指出最像"伪共享"的一处。
7. **道具缺口**：按"玩家感知收益 / 实现成本"排序，下一步最该补哪 10 个？
8. **主动道具语义**：对齐原生的"双槽交换"值不值得？迁移成本与风险？
9. **崩溃防护**：帧级 try/catch + 全局 error handler 是掩盖 bug 还是合理兜底？建议的观测/上报最小方案？
10. **测试成本**：如何压到 CI 友好的 3–5 分钟子集，同时不丢关键信号？请给具体文件白/黑名单。
11. **数据体积**：`assets/data.json` + `rooms.json`（9 MB）是否该拆分为惰性加载？对单文件产物目标的冲突怎么解？
12. **文档负担**：270 份 Markdown 是否过重？请给"最小可持续文档集合"（保留哪些、合并哪些、删哪些）。

---

## 9. 复现与证据

```powershell
cd F:\xuhuohua\skyfall-bastion\isaac-survivors

# 1) 全量守卫（约 3–6 分钟）
node --test --test-concurrency=4 --test-timeout=90000 test/*.test.mjs

# 2) 版本记录对账（产物字节 + SHA-256）
node scripts/verify-version-record.mjs

# 3) 冒烟
node qa/smoke.mjs

# 4) 重建便携版
node scripts/build-portable.mjs

# 5) 无限层头浸泡（无渲染）
node scripts/soak-endless.mjs 2400 11

# 6) 无头浏览器启动截图（需要 Chrome）
& 'C:\Program Files\Google\Chrome\Application\chrome.exe' --headless=new --disable-gpu `
  --window-size=1280,800 --virtual-time-budget=6000 `
  --screenshot=$env:TEMP\skyfall.png `
  "file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html"
```

**期望**：`43799 pass / 0 fail`；`{"version":"1.03.0","checks":5,"ok":true}`；`no drift`；`no crash`；截图应显示标题菜单。

**已知失败模式**（用来判别环境问题）：

- 直接 `file://` 打开 `index.html` 会因 ES module 跨域失败 → 必须用 2.2 的本地服务器；
- 无头 Chrome 若无 `--no-sandbox`，在部分 CI 容器内会启动失败。

---

## 10. 最近变更摘要（台账尾部，便于定位"新代码"）

| 轮次 | 台账 id | 内容 | 验证 |
|---|---|---|---|
| 574 | `endless-floors-and-pool-rationale` | 默认无限层；普通波次过滤 Boss/未知/重复 | `levels-endless`、`enemy-pool-rationale` |
| — | `portable-boot-fix` | 构建改为 import 图推导；修 `applyConditionalStats` 缺失 | `portable-integrity` + 无头截图 |
| — | `active-pickup-loop-fix` | 主动道具掉落拾取锁（0.9 s / 0.8 s / 34 px） | `active-pickup-loop` |
| — | `crash-hardening` | Chub 血量域边界钳制 + 帧级错误边界 | `chub-crash-guard`、10 层浸泡 |
| 573 | `composite-plan-and-variants` | 合成体/独立体分类；Mr Maw 跟随链计划 | `composite-bodies-573` |
| 572 | `ship-idleonly-batch-...` | 独立单体批量上架 | 全量守卫 |

台账全量：`migration-progress.json`（469 条，字段含 `change[]` / `result` / `acceptedMilestonesAdded`）。

---

## 11. 交付物路径

| 用途 | 路径 |
|---|---|
| 便携版 | `SKYFALL-DESCENT.html` |
| 开发入口 | `index.html` |
| 迁移状态面板 | `migration.html` |
| 状态快照 | `qa/migration-status.json` |
| 版本/产物记录 | `qa/v1.03.0/verification-summary.json` |
| 状态文档（人读） | `docs/MIGRATION-STATUS.md` |
| 交接文档 | `docs/HANDOFF-2026-10-20.md` |
| 工作台账 | `migration-progress.json` |
| 未决事项（示例） | `docs/OPEN-ISSUES-HEARTS.md` |
| 分类报告 | `qa/enemy-candidates.json`、`qa/new-signature-groups.json`、`qa/composite-bodies.json`、`qa/composite-plan.json` |
| 关卡规则 | `levels.js` |
| 共享机制 | `enemy-spikes.js`、`enemy-hearts.js`、`enemy-composite.js`、`chub.js` |

---

---

## 11.1 审阅包怎么给（重要）

仓库**不是 git 仓库**，且全量约 **8.0 GB / 39,430 文件**，其中 `qa/` 占 7.98 GB（历史版本的证据截图与原生资源转储：`qa/v0.*`、`qa/native-*`）。**不要把整个目录发给审阅者。**

建议只发"可读 + 可跑"的最小集合（约 **70–100 MB**）：

| 包含 | 说明 |
|---|---|
| 根目录 `*.js` / `*.json` / `*.html` / `style.css` | 游戏源码与入口 |
| `assets/`（17.7 MB） | 运行所需的图集/数据（**受版权保护，仅供本地审阅，不得再分发**）|
| `docs/`（1.2 MB） | 设计与状态文档 |
| `scripts/`（1.8 MB）、`test/`（0.9 MB）、`migration/`（13.4 MB） | 管线、守卫、面板 |
| `qa/*.json`（顶层 221 份） | 分类报告与审计结论 |
| `qa/v1.03.0/verification-summary.json` | 版本与产物记录 |
| `SKYFALL-DESCENT.html`（21 MB） | 可直接双击运行 |
| `docs/REVIEW-REQUEST-2026-10-22.md` | 本文 |

**排除**：`qa/v0.*/`、`qa/v1.*/`（除 `v1.03.0` 记录）、`qa/native-*/` 及其他 `qa/` 子目录（证据转储，单目录 10–90 MB）。

生成审阅包的参考做法：

1. 复制整个目录到 `D:\SkyfallReview`（保留结构）；
2. 删除 `D:\SkyfallReview\qa` 下除 `v1.03.0` 之外的**所有子目录**（顶层 `*.json` 全部保留）；
3. 可选：删除 `SKYFALL-DESCENT.html`（审阅者可用 `scripts/build-portable.mjs` 自行重建）。

> 若只需"纸面审阅"，发 `docs/` + 根目录 `*.js` + `test/` 即可（约 4 MB），但审阅者将无法实际运行。

---

## 11.2 文件指纹（供 patch 精确对齐）

以下为本审阅请求生成时的快照（SHA-256 前 16 位），patch 请基于这些版本：

| 文件 | 字节 | SHA-256(前16) |
|---|---|---|
| `game.js` | 100,597 | `ee4f15e3157712e4` |
| `levels.js` | 1,547 | `6d948c15822584d7` |
| `content.js` | 72,347 | `075279bd64b0d8b6` |
| `main.js` | 17,979 | `e7164a61b61ee3bb` |
| `hud.js` | 17,213 | `dee3f78c9ea7c2a2` |
| `chub.js` | 6,598 | `634d3ad7c9bfbf46` |
| `native-chub-health.js` | 1,137 | `2297445f40ff256e` |
| `enemy-spikes.js` | 515 | `b5a7557d0399bfe6` |
| `enemy-hearts.js` | 770 | `b22afbd4ce2430d9` |
| `enemy-composite.js` | 684 | `46a88322796cf9f4` |
| `index.html` | 5,511 | `594d5bfbf2fb1f87` |
| `scripts/build-portable.mjs` | 2,143 | `2291341e4e14047d` |
| `scripts/plan-enemy-batch.mjs` | 2,459 | `724dfd3ba9be740f` |
| `scripts/add-enemy-batch.mjs` | 5,048 | `080cf3ce2068f618` |
| `scripts/ship-enemy-batch.mjs` | 1,931 | `cee48dfed9f45e1b` |
| `qa/v1.03.0/verification-summary.json` | 13,870 | `43017376e905e2cb` |

若文件哈希不符，说明审阅者拿到的是另一个版本，**请先对齐再下结论**。

---

## 12. 期望的审阅产出格式

请按下列格式回复（便于直接落地）：

```
## P0-1 <一句话标题>
位置：game.js:1234 / levels.js:20
问题：<为什么是问题，最坏后果>
证据：<命令或代码片段>
建议：<diff 或伪代码；若涉及取舍，给 A/B 两案>
验证：<应新增/修改哪条守卫>

## P1-1 ...
```

**请不要**：

- 直接改写仓库文件（维护者会按 patch 落地并跑全量守卫）；
- 以"看起来很合理"为依据下结论——本项目只接受可复现证据；
- 建议引入运行时框架/构建工具，除非同时给出"单文件、离线、零依赖"目标的兼容方案。

---

## 13. 一句话总结（供审阅者定调）

> 这是一个"用原生数据驱动、以共享机制批量化接入、以 4.4 万条一致性断言兜底"的浏览器端 Isaac 移植 demo；**内容覆盖仍只有约四分之一，正式验收 0/5，长时稳定性与跨浏览器未证**。请重点审"测试是否真的在证明正确性"、"共享机制是否只是把特例藏进数据"、"单文件构建与内容规模的矛盾"。
