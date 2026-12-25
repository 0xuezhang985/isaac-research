# 底座状态：商店与"就站在旁边"（0.88.0）

## 1. 证据

```
pedestal : Idle, Empty, ShopIdle, PlayerPickup, PlayerPickupSparkle, Alternates
```

代码此前**永远只画 `Idle`**。

## 2. 实现

```js
pedestalState({room, item, player, active})
```
- 玩家距离 ≤ 26：主动道具 → `PlayerPickupSparkle`，被动 → `PlayerPickup`
- 否则商店房 → `ShopIdle`
- 否则 → `Idle`

商店底座本来就应该和宝箱房不一样，这条不需要猜；"站在旁边"是明确的交互反馈。

## 3. 明确没做：Empty / Alternates

`Empty` 在这个 demo 里**不可达**——底座和道具是一起移除的（拾取后 pickups 里没有那一项了）。

我没有为了用上 `Empty` 去改拾取逻辑（那会牵扯"底座残留"这个更大的语义）；`Alternates` 更没有任何触发条件。两者都记进 `limits`。

## 4. 一个真 bug

接的时候把 `ACTIVE_COOLDOWNS` 从 `content.js` 引入，直接报错：

```
SyntaxError: The requested module './content.js' does not provide an export named 'ACTIVE_COOLDOWNS'
```

它在 **`active-items.js`**。修好后 `render.js` 正常加载——**import 源错了不会在测试里静默通过，页面会白屏**，所以每次都要真的 `import './render.js'` 跑一遍。

## 5. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,801 项全过**（新增 4 项） |
| 页面探测 | `errors []` |
| 断网单文件 | 9,174,674 字节 · `91fad232…e8a` |
| 台账 | **171 workUnits / accepted 0/5** |

## 6. 下一刀

- `player` 的 `Sad` / `Happy`：需要**血量阈值**证据。可以查原生 `player.xml`/代码里血量阈值，找不到就不做；
- `bobby`（道具 8 的跟班）方向集：它不在 `FAMILIARS` 表里，走的是老路径；
- 或转回道具采集。

我下轮先查 `Sad` 的阈值证据；查不到就做 bobby。
