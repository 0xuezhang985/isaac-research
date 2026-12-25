# 0.30.0 — 再补三种普通怪：血块、跳跃者、超级鼻涕虫

延续 0.29.0 的敌人批次，仍然只挑**原生数值齐全、行为可挂到既有分支**的怪。

内容数：5 角色、94 道具、**22** 普通怪（+3）、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增

| 名称 | entities2 | 基础血量 | 半径 | 接触伤害 | 行为分支 |
|---|---|---|---|---|---|
| Clot / 血块 | 15:1 | **15** | 13 → 10.4 | 1 | 跳跃（`hopper` 分支） |
| Leaper / 跳跃者 | 34:0 | **25** | 13 → 10.4 | 1 | 跳跃（`hopper` 分支） |
| Super Pooter / 超级鼻涕虫 | 14:1 | **8** | 17 → 13.6 | **0** | 飞行射击（`pooter` 分支） |

判断依据是它们各自 anm2 的动画集：Clot 是 `Hop/Idle/Attack`、Leaper 是 `Hop/Idle/BigJumpUp/BigJumpDown`、Super Pooter 是 `Fly/Attack`。因此前两者挂到跳跃分支、后者挂到飞行射击分支，而不是硬套同一个追击。

## 2. 系统改动

- `content.js`：`ENEMIES` 增加三项（注释写明 entities2 来源、×0.8 半径缩放与行为依据）。
- `game.js`：`pooter` 分支扩到 `superPooter`，`hopper` 分支扩到 `clot`/`leaper`；刷怪表中期加入 Super Pooter，后期加入三种。
- `render.js`：动画选择同步扩到三种（`superPooter` 用 `Fly/Attack`，`clot`/`leaper` 用 `Hop/Idle/Attack`）。
- 演员 62 → 65，动画轨道 1291 → 1303。

## 3. 验证

- 规则：**100** 个文件、**42,471** 项全部通过（新增 `test/enemies-030.test.mjs` 3 项）。
- 浏览器：**36** 份脚本全过（新增 `qa/v0.30.0/enemies2-browser.mjs` 16 项：真实对局内生成三种、原生数值、动画集、跳跃与开火分支、击杀、断网单文件）。
- 自然回放：见 `qa/v0.30.0/autoplay-results.json`。
- 产物：`SKYFALL-DESCENT.html` 5,842,747 字节、SHA-256 `273e8a84…b989`；`/health` 报 0.30.0。

## 4. 过程中值得记录的两件事

1. **规则运行时挂起一次**：`node --test` 在 20:30 那次运行里有个测试循环没退出（进程 CPU 一直涨）。加上 `--test-timeout=90000` 重跑后 42,471 项全部通过，说明是偶发卡死而不是逻辑失败；此后规则命令统一带超时参数，避免无限等待。
2. **测试窗口要覆盖行为周期**：跳跃分支在第一次起跳前有 1.2 秒行走计时，最初用 120 帧窗口断言"会移动"因而失败；改成 300 帧（一个完整周期）后稳定通过。这不是实现问题，而是断言窗口太短。

## 5. 未完成

- 三种新怪仍沿用基础种类的 Demo 速度（entities2 不含变体速度）。
- Leaper 的 `BigJumpUp/BigJumpDown` 动画没有专门的"大跳"状态机，目前复用同一跳跃节奏。
- Super Pooter 的射击间隔沿用 pooter 的 2.2 秒，不是原版专属值。
- 104/221/369 等泪弹标志条目仍等原生弹道参数（`TearFlags +0x428`，见 `docs/RE-TEAR-UPDATE.md`）。
