# 玩家拾取姿势（0.86.0）

审计清单第二项：`player` 有 `Pickup`，从未播放。

## 1. 实现

游戏里**拿道具只有一个入口**——`Game.addItem`，但它有主动/被动两条分支。所以旗标放在两处、计时挂在同一个时钟：

```js
// addItem, 主动道具分支
this.player.pickupT=.45;
// addItem, 被动道具分支
this.player.pickupT=.45;

// damage-clock.js（和 hit 同一个时钟）
player.pickupT=0;                            // install
player.pickupT=Math.max(0,(player.pickupT||0)-dt);   // advance

// render.js 优先级：Pickup > Hit > Walk
p.pickupT>0?'Pickup':p.hit>0?'Hit':'Walk'+p.bodyFace
```

## 2. 为什么优先级这样排

- **Pickup 最高**：拾取是最短、最明确的事件，被受击盖掉会显得没反应；
- Hit 次之：受击比走路重要；
- Walk 兜底。

## 3. 验证

- 新增 `test/player-086.test.mjs`（4 项）：`Pickup` 动画存在、被动拾取起姿并归零、主动拾取同样起姿、渲染优先级正确。
- 规则：**42,793 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,174,555 字节、`82144634…aed`。
- 台账：**169 workUnits / accepted 0/5**。

## 4. 局限

- `PickupWalkDown/Left/Up/Right` 四个变体仍未被用——0.45 s 的单一姿势已经够，按方向拆需要更多证据；
- 拾取**不暂停移动**（原版是否暂停未证实）。

## 5. 下一刀

审计清单里还剩两类语义明确的：

1. `player` 的 `Sad` / `Happy`——血量状态；`Sad` 大概对应低血量，但**什么阈值**需要证据，不能凭印象定；
2. `rock` 的 `spiked / tinted / big / bombrock`——石头类型，`entities2` 里应有 subtype 字段可依据。

我会先查 `entities2` 里 rock 的 subtype，如果有明确映射就做 `rock` 类型区分（一次覆盖 5–6 种外观），否则转回道具采集。
