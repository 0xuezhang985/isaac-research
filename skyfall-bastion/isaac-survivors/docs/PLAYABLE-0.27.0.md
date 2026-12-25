# 0.27.0 — 大便（临时地形障碍）

主动道具第三批只加一件，但它引入了一个**新的小原语**：临时地形障碍。`The Poop` 在原版是"在身前放一块大便"，会阻挡移动与泪弹、被爆炸摧毁。Demo 已有岩石碰撞（`world.canStand`/`lineClear`）与炸弹清石逻辑，所以这件道具几乎不需要新代码——只需要一个带寿命的岩石和原版贴图。

内容数：5 角色、**93** 道具（+1 主动）、17 普通怪、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增

| ID | 名称 | 中文 | 效果 | 冷却 | 原版 |
|---|---|---|---|---|---|
| 36 | The Poop | 大便 | 在身前 32 px 放一块障碍，阻挡移动与泪弹，20 秒后消失，可被爆炸摧毁 | 20 s | maxcharges 1，池 treasure/shellGame |

## 2. 系统改动

1. **资源**：`import-assets.py` 增加 `'poop':'grid/grid_poop.anm2'`（与 `grid_rock.anm2` 同一目录约定），并把 36 加入 `wanted`；演员 59 → 60、图标 182 → 185、动画轨道 1270 → 1282。
2. **`game.js`**：`useActive` 的 36 分支在 `player + aim*32` 处 push 一个 `{poop:true,r:10,life:20}` 岩石；`step()` 里按游戏时钟递减 `life` 并移除；爆炸清石沿用既有 `explodeBomb` 的 `dist(rock,b) > 64` 过滤。
3. **`render.js`**：岩石循环里对 `poop` 用 `this.actor('poop','State1',...)`（网格大便 anm2 的动画名是 Appear/State1-5，没有 Idle），其余仍是原版岩石三帧。
4. **`active-items.js`**：`36:20`。

## 3. 验证

- 规则：**100** 个文件、**42,455** 项全部通过。新增 `test/poop.test.mjs`（3 项）：落点与寿命、阻挡移动/泪弹并在 20 秒后消失、炸弹摧毁。
- 浏览器：**33** 份脚本全过（新增 `qa/v0.27.0/poop-browser.mjs` 12 项：真实 Q 键放置、真实 WASD 被挡、20 秒消失、中文菜单/预览、断网单文件）。
- 自然回放：见 `qa/v0.27.0/autoplay-results.json`；单种子 30 局只作存在性证据。
- 产物：`SKYFALL-DESCENT.html` 5,707,268 字节、SHA-256 `9f8c5a79…957d`；断网 0 外部请求；`/health` 报 0.27.0。

## 4. 未完成

- 大便没有原版的"踩碎/被泪弹打碎"分级（原版有 5 个状态），Demo 只有"阻挡 + 到期 + 爆炸"。
- 没有"大便掉落/转化"类道具联动。
- 冷却仍是 survivor-mode 秒数。
- 104/221/369 等泪弹标志条目仍等原生弹道参数（`TearFlags +0x428`，见 `docs/RE-TEAR-UPDATE.md`）。
