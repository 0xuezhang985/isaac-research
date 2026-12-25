# 落地姿势：TeleportDown（0.91.0）

## 1. 证据

```
player : … TeleportUp, TeleportDown, Trapdoor, MinecartEnter …
```

两个传送姿势都在，从未播放；而**下潜逻辑本来就有两处**：

```js
// 主动道具 84（We Need To Go Deeper!）
else{this.floor++;this.newFloor();}
// 房间清完后的活板门
if(room.ready){ … else{this.floor++;this.newFloor();} }
```

## 2. 实现

在**换层那一刻**置位，而不是另造一个过场系统：

```js
this.floor++;this.newFloor();this.player.teleportT=.5;this.player.teleportDir='Down';
```

计时照旧挂在 `damage-clock.js`；渲染优先级：

```
Teleport > Pickup > Hit > Walk
```

落地姿势盖过一切——刚落下来还举着手捡东西会很怪。

## 3. 验证

- 新增 `test/player-091.test.mjs`（4 项）：两套姿势都存在、用 84 下潜后 `floor=2` 且 `teleportT=.5` 并在 0.66 s 内归零、渲染优先级、**`TeleportUp` 确实未被引用**。
- 规则：**42,813 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,175,643 字节、`4c739da9…cb55`。
- 台账：**174 workUnits / accepted 0/5**。

## 4. 明确没做

- `TeleportUp`：本 demo **没有上升语义**（没有返回上一层、没有 Minecart），所以不硬用；
- `Trapdoor` / `MinecartEnter`：同上，缺触发场景。

## 5. 下一刀：回道具侧

连续 4 轮敌人/玩家侧的小项都做完了。剩下的干净缺口已经不多，而道具侧那 **47 件**卡在"缺原生采样"。

下一轮我打算做一次真正的补采尝试：看 `native_stat_runner.py` 能不能对指定道具单独跑一次 `EvaluateItems` 采样，如果能，就为这 47 件补齐 `combos`，再开规则 D 验证 3000 组合。
