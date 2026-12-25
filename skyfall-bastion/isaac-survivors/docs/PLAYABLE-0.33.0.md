# 0.33.0 — 第四批敌人：瘦骨、巨型螳螂、愤怒爬虫

继续"原生数值 + 复用行为"的敌人批次，分支依旧由各自 anm2 的动画集决定。

内容数：5 角色、94 道具、**28** 普通怪（+3）、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增

| 名称 | entities2 | 基础血量 | 半径 | 接触伤害 | 动画集 | 分支 |
|---|---|---|---|---|---|---|
| Bony / 瘦骨 | 227:0 | **8** | 13 → 10.4 | 1 | `WalkDown/Up/Hori`、`Attack*` | 步行追击（`WalkHori`，与凝视者同款） |
| Mega Clotty / 巨型螳螂 | 282:0 | **20** | 13 → 10.4 | 1 | `Hop/Attack/Idle` | 四向喷射 |
| Rage Creep / 愤怒爬虫 | 241:0 | **10** | 13 → 10.4 | 1 | `Walk/Attack` | 普通追击（`Walk`） |

三者分别验证了"动画集决定分支"的三条路：带 `AttackHori` 的走凝视者式朝向行走、带 `Hop` 的走喷射、只有 `Walk` 的走普通追击。

## 2. 系统改动

- `content.js`：`ENEMIES` 增加三项（注释含 entities2 来源与动画依据）。
- `game.js`：`clotty` 分支扩到 `megaClotty`；刷怪表中期加愤怒爬虫，后期加三种。
- `render.js`：`bony` 用 `WalkHori`（与 gaper/皱眉凝视者同列），`megaClotty` 并入 Hop/Attack 列表。
- 演员 68 → 71，动画轨道 1321 → 1341。

## 3. 验证

- 规则：**100** 个文件、**42,490** 项全部通过（新增 `test/enemies-033.test.mjs` 3 项）。
- 浏览器：**39** 份脚本全过（新增 `qa/v0.33.0/enemies4-browser.mjs` 15 项：真实对局内生成、原生数值、动画集、喷射/行走/追击分支、击杀、断网单文件）。
- 自然回放：见 `qa/v0.33.0/autoplay-results.json`。
- 产物：`SKYFALL-DESCENT.html` 6,034,637 字节、SHA-256 `c1f2a251…b421`；`/health` 报 0.33.0。

## 4. 未完成

- 三种新怪仍沿用基础种类的 Demo 速度（entities2 不含变体速度）。
- 瘦骨没有原版的骨骼/复活类特性；巨型螳螂沿用 clotty 的 2.6 秒喷射间隔；愤怒爬虫没有分裂行为。
- 104/221/369 等泪弹标志条目仍等原生弹道参数（`TearFlags +0x428`，见 `docs/RE-TEAR-UPDATE.md`）。
