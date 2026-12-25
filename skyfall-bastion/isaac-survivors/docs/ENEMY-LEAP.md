# 跳跃蜘蛛：真实三阶段跳跃（0.75.0）

第三个"从未播放的动画"落地。

## 1. 证据

```
tickingSpider : Walk, Jump, InAir, Idle
level2Spider  : Walk, Jump, InAir, Idle
```

两只都带 `Jump` 与 `InAir`，但代码里只有一个**一次性瞬移跳**（`state='jump'` 插 68 像素），`Jump` 动画从未播放，`InAir` 只在死亡时用。

## 2. 实现

```
crouch .26s（播 Jump） → air .34s（播 InAir，抬升 sin 曲线） → land .2s → rest 1.2s
reach = min(距离, 104)
```

**关键规则**：`lift ≥ 10` 时**不造成接触伤害**——否则"在空中"只是个视觉状态，没有实际意义。落地后恢复。

这条规则同时改动了通用接触判定（`(e.lift||0)<10`），所以**任何被抬升的敌人**都不会在腾空时撞人，这是一致的。

## 3. 验证

- 新增 `test/enemies-075.test.mjs`（4 项）：集合与动画一致、三阶段齐全且能拉近距离、空中不造成伤害而落地后恢复、非集合种类不进跳跃。
- 规则：**42,757 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,170,374 字节、`0f4763ef…ebc5`。
- 台账：**153 workUnits / accepted 0/5**。

## 4. 逐敌行为组现状

| 组 | 数量 |
|---|---|
| Boom Fly 族 | 8 |
| charger / host / horf | 4 |
| Boss | 3 |
| Trite / Hopper / Leaper（大跳） | 3 |
| 石头蜘蛛（石化） | 3 |
| **跳跃蜘蛛（三阶段跳）** | **2** |

**6 组 / 23 只**有逐敌逻辑（0.73 之前是 3 组）。

## 5. 下一刀

按同一方法继续找"未播放动画"：

1. `bony` / `blackBony` 有 `AttackDown/Up/Hori`（骨怪冲锋？）——从未播放；
2. `pooter` 有 `Attack`，当前只在逻辑里切状态、渲染未用；
3. `trite` 还有 `Hop`（短跳）未用于拉开距离。

其中 **bony 的 Attack 方向集**证据最干净，下一轮优先。
