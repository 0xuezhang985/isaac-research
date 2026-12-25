# 敌人分族（二）：飞行族与一个共享飞行系统（0.54.0）

上一轮按动画集分族，导入了 gaper-walk 族。这一轮处理分族表里的第二块：**`Appear, Fly` 族**——同时补上它们缺的那套机制。

## 1. 先补系统，再进内容

原来的移动逻辑对所有敌人一视同仁：走 `world.move`，会被岩石挡住。可 Sucker/Moter 这些是**飞怪**，岩石不该拦。

于是新增一个集合：

```js
static FLYING = new Set(['fly','attackFly','sucker','spit','soulSucker','moter','ink','taintedSucker']);
// 移动时
this.move(e, dx, dy, Game.FLYING.has(e.kind));
```

`world.fly` 只忽略岩石，墙和门照样挡——和原版"飞行不打折、但出不了房间"一致。

**一个集合，后面所有飞行族都能直接复用。**

## 2. 本批六只

| 敌人 | entities2 | 血量 | 半径 |
|---|---|---|---|
| Sucker | 61:0 | 10 | 17 → 13.6 |
| Spit | 61:1 | 10 | 17 → 13.6 |
| Soul Sucker | 61:2 | 18 | 17 → 13.6 |
| Moter | 80:0 | 10 | 17 → 13.6 |
| Ink | 61:3 | 10 | 17 → 13.6 |
| Tainted Sucker | 61:7 | 14 | **20 → 16** |

普通怪 **52 → 58**，演员 97 → 103，动画轨道 1515 → 1527。

## 3. 测试怎么证明"它真的会飞"

只断言集合成员不够——那只是配置。新增 `test/enemies-054.test.mjs`：

1. 血量/半径取自 entities2；
2. 六只都在 `FLYING`，而 gaper/skinny 不在；
3. **给 `world.fly` 和 `world.move` 装计数器，只统计 body 就是这只敌人的调用**（玩家每帧也走 `world.move`，不筛就会误判）——飞怪 `fly>0 且 move==0`，走怪 `fly==0 且 move>0`；
4. 飞怪仍走普通受伤/死亡路径。

第 3 条第一次写时没筛 body，得到 fly=30 / move=30 的假象——那 30 次 move 是玩家的。**这是个容易再犯的坑，已写进测试注释。**

## 4. 验证

- 规则：**42,619 项全过**（新增 4 项）。
- 浏览器：**48 份脚本 / 3,427 项全过**。
- 自然回放：30 局 **6 胜 24 死**（飞怪让前中期更难，符合预期方向）。
- 断网单文件：`SKYFALL-DESCENT.html` 6,864,832 字节、SHA-256 `c2bd0da1…ef03`；`/health` 报 0.54.0。
- 台账：**130 workUnits / accepted 0/5**。

## 5. 上轮结论的修正：Idle-only 族不是敌人

分族表里"15 只 `Idle`"看着是最大的一块，但逐个看名字：

> Error Room Keeper、Dark Ball、Purple Ball、Tinytoma、Head Projectile、Spikeball、Visage Plasma、Beast Soul、Mom's Dresser、Mom's Vanity

这些是**投射物、召唤物、房间道具**，不是普通敌人。把它们当敌人导入会产生一堆会追人的家具。

所以分族脚本需要一条**排除规则**（按 `id` 段/名字/`collisionDamage`/`isActive` 等）。这条下一轮补，否则分族表会持续误导。

## 6. 下一步

1. 给 `plan-enemy-batches.py` 加"非敌人排除"规则，重新出表；
2. 然后处理剩下的真实族：creep 变体（12）、`Appear+Die+Fly`（9）、钻地（9）。
