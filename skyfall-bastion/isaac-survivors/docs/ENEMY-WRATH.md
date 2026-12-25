# wrath：双轴行走 + 远程爆发（0.79.0）

## 1. 证据

```
wrath : WalkHori, WalkVert, Appear, Attack, Death
```

渲染器原来把它归进 gaper 那一堆，**永远只播 `WalkHori`**，`WalkVert` 与 `Attack` 从未播放。

## 2. 实现

```js
wrathAnim(dirY,state) → attack? 'Attack' : |dirY|>0.55 ? 'WalkVert' : 'WalkHori'
```

- 行走按移动轴选帧（上下走用 WalkVert）；
- 距离 < 240 时进入 0.5 s 爆发，发射一发弹药（复用通用敌方弹体），间隔 2.2 s；
- 动画选择抽成 `wrathAnim`，渲染与测试共用。

## 3. 验证

- 新增 `test/enemies-079.test.mjs`（4 项）：成员与动画存在、爆发后回到行走、**爆发期确实有敌对弹体在飞**、非成员不走这套。
- 规则：**42,773 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,173,334 字节、`59d65b85…857c`。
- 台账：**157 workUnits / accepted 0/5**。

## 4. 逐敌行为覆盖：28/85

Boom Fly 8、charger/host/horf 4、Boss 3、大跳 3、石化 3、骨怪轴向 3、三阶段跳 2、blackMaw 1、**wrath 1**。

## 5. 局限

- 爆发用的是通用敌方弹体，**没有声称**还原了 wrath 的原生弹道；
- 时长/范围是演示值。

## 6. 下一刀

剩余组里"未播放动画"已经不多，主要剩：

1. `knights` 的 `Appear`（现在全是瞬时出现）；
2. `burrower` 除 DigIn/DigOut 之外的帧；
3. `clot`/`iBlob` 的 `Attack`（与 pooter 类似，可能已半接线）。

如果这些挖完，就该转回**道具消费者那 60 件多消费者**——那里的收益是全表性的，不再是一个个 kind。
