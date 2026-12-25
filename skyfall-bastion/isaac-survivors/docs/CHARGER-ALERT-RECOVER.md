# Charger 的 Alert / Recover 阶段（第 188 轮）

## 1. 原生证据

用 REA/Ghidra 反编译 `0x52db50`（Charger 更新函数，12073 字节），其动画名表明确列出：

```
Move Hori / Move Vert
Attack Hori / Attack Down
WalkVert / WalkLeft / WalkRight
ChargeUp / ChargeRight
Alert Hori / Alert Up / Alert Down
Recover Hori / Recover Up
```

这证明原生状态机**确实有 Alert（预警）与 Recover（恢复）两个阶段**，并且是**分方向**的动画。

## 2. 本轮实现

| 改动 | 内容 |
|---|---|
| `deriveMoveFamily` | 额外记录 `alert` / `recover`（是否存在 `Alert Hori` / `Recover Hori` 帧）|
| `stepCharger` | 新增两个阶段：冲锋前 **Alert**（`CHARGER_PHASES.alert`），冲锋撞停后 **Recover**（`CHARGER_PHASES.recover`）|
| `game.js` | 把派生表里的 `alert` / `recover` 能力传进状态机 |
| `render.js` | 有对应帧的 kind 播放 `Alert <axis>` / `Recover <axis>` |

## 3. 诚实说明：时长是 adapter

`CHARGER_PHASES` 的 **0.35 s / 0.40 s 是本项目的适配值**，不是从原生函数里取出的常量——
该函数结构复杂（局部变量被几何计算复用），本轮**只证到状态存在与命名**，没有证到帧数。

所以：

- **状态机语义**（先预警、后冲锋、再恢复）来自原生；
- **时长**是演示值，注释与文档都标注为 adapter。

## 4. 覆盖效果

- `dankCharger`（有 Alert/Recover 帧）：现在会走完整的三段式，且这两组帧**不再算“未使用动画”**；
- `charger` / `drownedCharger`（没有这两组帧）：保持原行为，不进入 alert/recover。

## 5. 状态

规则 **43,18x 全过**；冒烟门 5/5（1.03.0）；accepted **0/5**。
