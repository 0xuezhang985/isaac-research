# 敌人分族（六）：复用而不是重写——吐弹族（0.59.0）

上一轮为钻地族新写了状态机。这一轮回到"能复用就复用"：`AttackHori/AttackVert` 那 6 只的行为，clotty 分支本来就有。

## 1. 一个集合接上去

```js
export const SPITTERS = new Set(['fatty','paleFatty','conjoinedFatty','blueConjoinedFatty','bubbles','vessel']);
```

`updateEnemies` 里那行 clotty 判断改成：

```js
if (e.kind==='clotty' || … || SPITTERS.has(e.kind)) { speed*=.45; /* 蓄力 2.6s，四向各发一发 */ }
```

渲染按 `e.dirY` 选 `AttackHori/AttackVert/WalkHori/WalkVert`——和骑士族用同一套方向逻辑，没有新增映射表。

**净改动：一个集合 + 两个 `has()` 判断。**

## 2. 本批 6 只

| 敌人 | entities2 | 血量 |
|---|---|---|
| Fatty | 208:0 | 20 |
| Pale Fatty | 208:1 | 20 |
| Conjoined Fatty | 257:0 | 20 |
| Blue Conjoined Fatty | 257:1 | **60** |
| Bubbles | 806:0 | 20 |
| Vessel | 858:0 | **60** |

普通怪 **78 → 84**，演员 123 → 129，轨道 1662 → 1710。

## 3. 验证

- 规则：**42,657 项全过**。新增 4 项里最关键的是**数发射次数**：`enemyShot` 调用必须是 4 的倍数（一次齐射四发），而不是"状态变成 attack 就算对"。
- **页面探测**：`errors []`——这是上一轮事故后固定加的一步，先探页面再跑整套。
- 浏览器：**48 份脚本 / 3,427 项全过**。
- 生产 AI：30 局 **8 胜 22 死**；接触归因里该族 **0 次**——它们远程吐弹，不会贴身，符合"吐弹怪"的形态。
- 断网单文件：`SKYFALL-DESCENT.html` 7,780,824 字节、SHA-256 `168cd057…e5ba`；`/health` 报 0.59.0。
- 台账：**135 workUnits / accepted 0/5**。

## 4. 两种做法的对比（本轮小结）

| | 钻地族（0.58.0） | 吐弹族（0.59.0） |
|---|---|---|
| 是否新写行为 | 是（状态机） | 否（复用 clotty） |
| 代码改动 | 新增集合 + 分支 + 免疫 + 渲染阶段 | 集合 + 两处 `has()` |
| 每只成本 | 高（一次性系统） | 近零 |

这正好说明**先分类再动手**的价值：大部分族只要找到正确的现有分支，就是"加数据"；只有找不到时才需要新系统。

## 5. 下一步

- **Floating Knight** 进生成表（资源已有，只差表项与一条测试）；
- 然后处理 `Idle+Move` 里剩下的召唤物（需人工确认身份，上一轮已确认大部分不是敌人）。
