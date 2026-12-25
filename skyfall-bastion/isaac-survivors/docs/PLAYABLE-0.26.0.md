# 0.26.0 — 三件主动道具：泪弹爆发与定点爆炸

延续 0.24.0 的路线：只接"效果能用现有原语拼出来"的主动道具。这一批需要两个小原语——**环形泪弹**与**在指定位置放置炸弹实体**——都在既有代码里。

内容数：5 角色、**92** 道具（+3 主动）、17 普通怪、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增

| ID | 名称 | 中文 | 效果 | 冷却（Demo 秒） | 原版 |
|---|---|---|---|---|---|
| 38 | Tammy's Head | 塔米猫的头 | 向十个方向各发射一发普通泪弹 | 25 | maxcharges 1，池 treasure |
| 42 | Bob's Rotten Head | 鲍勃的烂头 | 在正前方 140 px 放一颗 0.7 秒引信的炸弹 | 25 | maxcharges 2，池 treasure |
| 47 | Doctor's Remote | 胎儿博士的遥控器 | 在正前方 200 px 空袭，0.9 秒后爆炸 | 30 | maxcharges 2，池 treasure |

三件都不消耗炸弹；爆炸复用 `explodeBomb`（伤害 `COMBAT.bombDamage=80`、半径与对玩家的 45 px 自伤规则都不变）。

## 2. 系统改动

- `game.js` 的 `useActive` 增加三条分支：
  - 38：`for k<10: this.shoot(aim + k*2π/10)` —— 每个方向走一次正常射击流程（因此会带上当前的多发/泪弹参数，这一点在文档里写明）。
  - 42/47：在 `player + aim*distance` 处 `bombEntities.push({t:.7/.9, damage:bombDamage})`，引信到点由既有 `stepBomb`.
- `active-items.js`：`38:25, 42:25, 47:30`。
- `content.js`：三条中英文条目。
- 资源：`wanted` 增加 38/42/47，图标 179 → 182，宝藏池 43 → 46。

## 3. 验证

- 规则：**100** 个文件、**42,449** 项全部通过。`test/actives.test.mjs` 扩到 7 项：新增"十发十向且不移动玩家"、"两件炸弹道具落点/引信/伤害/不扣炸弹"。
- 浏览器：**32** 份脚本全过（新增 `qa/v0.26.0/actives2-browser.mjs` 16 项：真实 Q 键的十发环、140/200 px 落点与引信、中文菜单、断网单文件十发）。
- 自然回放：见 `qa/v0.26.0/autoplay-results.json`；单种子 30 局只作存在性证据（口径见 `docs/NATURAL-RUN-VARIANCE.md`）。
- 产物：`SKYFALL-DESCENT.html` 5,678,223 字节、SHA-256 `184e551f…a500`；断网 0 外部请求；`/health` 报 0.26.0。

## 4. 未完成

- 塔米猫的头在 demo 里是"每个方向一次正常射击"，会受多发道具影响；原版固定十发并不叠加多发。
- 鲍勃的烂头/遥控器没有抛物线与飞行时间，是"直接出现在落点 + 引信"；原版是投掷物。
- 仍沿用 survivor-mode 秒数冷却，不是原版充能。
- 104/221/369 等泪弹标志条目仍等原生弹道参数（`TearFlags +0x428`，见 `docs/RE-TEAR-UPDATE.md`）。
