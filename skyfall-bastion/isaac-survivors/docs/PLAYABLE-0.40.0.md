# 0.40.0 — 状态层覆盖补齐：减速与恐惧也作用于源状态机敌人

0.38.0 只让**麻痹**暂停 `hasSourceBehavior` 敌人；减速和恐惧仍只影响通用追击循环。这一版把两种状态也接进去，状态层对全部敌人一致。

## 1. 做法

- **减速**：给 `stepBoomFly` 的 `fly` 与 `stepCharger` 的 `move` 回调套一层位移缩放（减速时 ×0.4）。
- **恐惧**：给源状态机敌人传一个**镜像的玩家位置**（`2*e - player`），它们自己的瞄准/冲刺逻辑就会朝反方向走，而不需要在每个状态机里写特例。
- **麻痹**：沿用 0.38.0 的整段暂停。

## 2. 过程中踩的坑（重要）

第一版把回调写成：

```js
fly:(body,dx,dy)=>{const [sx,sy]=scarf(dx,dy);this.world.fly(body,sx,sy);}
```

**忘了 `return`**。`stepBoomFly` 用返回值判断撞墙（`blocked.x` / `blocked.y`），于是 19 个规则测试同时报 `Cannot read properties of undefined`。加上 `return` 后全部恢复。

这条教训写进了本轮 verification-summary 的 `updatedExpectations`：**包装既有回调时，必须保留其返回契约**。

## 3. 验证

- 规则：**100** 个文件、**42,525** 项全过（`status-actives` 增至 7 项，新增"源状态机敌人吃减速/恐惧"对照）。
- 浏览器：**43** 份脚本、**3,078** 项全过（`status-actives-browser` 27 项，新增冲锋者减速/恐惧实测）。
- 实测数据：冲锋者 2 秒内正常移动 235 px、减速后 59 px；恐惧后与玩家距离 65 → 318 px。
- 生产 AI 30 局：10 胜 20 死。
- 断网单文件：`SKYFALL-DESCENT.html` 6,235,251 字节、SHA-256 `abb041a1…250c`；`/health` 报 0.40.0。
- 台账：**105 workUnits / 121 status / 100 文档**；accepted 仍 0/5。

## 4. 未完成

- 减速缩放的是位移，不改变源状态机内部的冲刺计时；观感上"变慢"，但节奏仍在。
- 镜像玩家可能让冲锋者先冲过房间边缘再折返。
- 104/221/369 仍等原生消费函数。
