# 敌人分族（五）：钻地族与一次自伤事故（0.58.0）

这轮是第一次为敌人**新写行为系统**（不是复用）：`Appear+DigIn+DigOut` 那 9 个实体。

## 1. 共享的潜地循环

```js
export const BURROWING = Object.freeze(new Set([
  'roundWorm','tubeWorm','nightCrawler','roundy','ulcer','taintedRoundWorm','taintedTubeWorm','fireWorm']));
```

状态机（所有钻地族共用一套节奏，**不为每个变体写代码**）：

| 阶段 | 时长 | 特性 |
|---|---|---|
| `walk` | 3.2 s | 正常追击 |
| `digIn` | 0.4 s | **不动、不可命中** |
| `buried` | 1.2 s | **可移动（1.7×）、不可命中** |
| `digOut` | 0.4 s | 不动、重新可命中 |

命中拦截放在 `damageEnemy` 入口；渲染按阶段选 `DigIn / DigOut / Idle`。集合放在 `enemy-behaviors.js`，`game.js` 与 `render.js` 都从那里导入——避免 render 反过来依赖 Game。

## 2. 本批 8 只（第 9 个是重复变体）

| 敌人 | entities2 | 血量 | 半径 |
|---|---|---|---|
| Round Worm | 244:0 | 10 | 13 → 10.4 |
| Tube Worm | 244:1 | 20 | 10.4 |
| Night Crawler | 255:0 | 35 | 10.4 |
| Roundy | 276:0 | 10 | 10.4 |
| Ulcer | 289:0 | 10 | 10.4 |
| Tainted Round Worm | 244:2 | 100 | 20 → 16 |
| Tainted Tube Worm | 244:3 | 100 | 16 |
| Fire Worm | 825:0 | 10 | 10.4 |

普通怪 **70 → 78**，演员 115 → 123，轨道 1602 → 1662。

## 3. 事故：我把 render.js 的 import 吃掉了

为了给 render 提供飞行/潜地集合，我先用脚本插了一行 `import {Game} from './game.js'`，其中正则的 `$1` 没生效，**把原来的第一行 import 覆盖掉了**。之后我只删掉了那行坏代码，没恢复被吃掉的 `sampleAnimationLayer` 导入。

后果：

- **单元规则 42,647 项全过**——因为 Node 侧的测试并不渲染；
- **浏览器 48 份脚本里 46 份超时**，页面 `ReferenceError: sampleAnimationLayer is not defined`。

这就是"测试金字塔"缺角的典型：只有端到端能发现"页面起不来"。

修好（恢复 `import {sampleAnimationLayer} from './animation-timeline.js'`）后全绿。**教训已写进台账**：改/删 import 行之后必须跑一次页面探测。

## 4. 验证

- 规则：**42,647 项全过**。
- 浏览器：**48 份脚本 / 3,427 项全过**（修复后复跑）。
- 生产 AI：30 局 **8 胜 22 死**。
- 断网单文件：`SKYFALL-DESCENT.html` 7,491,695 字节、SHA-256 `d8756f40…3519`；`/health` 报 0.58.0。
- 台账：**134 workUnits / accepted 0/5**。

## 5. 下一步

剩下的敌人族主要是：

- `AttackHori/AttackVert` 6 只（Fatty / Vessel / Conjoined）→ 需"蓄力吐弹"分支；
- `Appear+Down+Hori+Up` 里 Floating Knight 还没进生成表；
- `Idle+Move` 剩余多为召唤物，需人工判定。

我倾向先做蓄力吐弹分支（6 只 + 可能复用到 pooter），再做别的。但**先跑页面探测再收工**这条，会作为固定步骤。
