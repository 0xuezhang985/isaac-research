# 大跳：敌人侧第一次真正的行为拆分（0.73.0）

前 30 多轮里，敌人只有 3 个行为组带逐敌逻辑（Boom Fly、charger/host/horf、Boss），其余 9 组"一套节奏"。这轮从**最大的一组**（蜘蛛/跳怪，18 只）里切出第一刀。

## 1. 证据来自动画集

```
trite : Hop, Idle, Appear, BigJumpUp, BigJumpDown
hopper: Hop, Idle, Appear, BigJumpUp, BigJumpDown
leaper: Hop, Idle, Appear, BigJumpUp, BigJumpDown
```

这三只自带 **BigJumpUp / BigJumpDown**，而渲染器只播过 `Hop`——也就是说，**原版的大跳动作从来没有被播放过**。这就是"缺行为"的硬证据，不需要猜。

## 2. 实现

三阶段状态机，跳跃**插值到有界目标**（不靠速度积分，避免冲过玩家）：

```js
windup .28s  →  air .30s（沿 from→to 插值，抬升 sin 曲线） →  land .22s  →  rest 1.4s
reach = min(距离, 96)
```

渲染按阶段选动画：`BigJumpUp` / `Hop` / `BigJumpDown`。

同时把旧的那个"瞬移式短跳"限定为**不含 BigJump 的种类**，否则两套逻辑同时跑会互相打架——第一版就是因此冲过玩家 132 像素。

## 3. 验证

- 新增 `test/enemies-073.test.mjs`（4 项）：动画集与集合一致、三只都能从 200 距离跳到 40 以内且三阶段齐全、非集合种类不进 BigJump、单跳位移不超过 reach 上限。
- 更新两处旧测试：`clot` 保留旧跳、`leaper` 转 BigJump；`trite` 断言改为 BigJump 阶段（并注意到它必须先放远，否则距离 <70 不会起跳——这是状态机的真实约束，不是测试取巧）。
- 规则：**42,749 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,168,104 字节、`74f3fdb6…15fb`。
- 台账：**151 workUnits / accepted 0/5**。

## 4. 局限

- 只切了 3 只；蜘蛛组还剩 15 只共用节奏；
- 时长（.28/.30/.22）是**演示值**，不是原版帧数；
- 起跳条件 `距离>70` 是设计选择。

## 5. 下一刀

按同样方法（**先看动画集里有没有没播过的动作**）继续：

1. `bigSpider` / `spider` 有 `Death`，但更要紧的是它们是否有分裂动画；
2. `tickingSpider` / `level2Spider` 有 `Jump` + `InAir`，目前只用于一次性跳；
3. `coalSpider` / `tickingSpider` 的 `IdleRock` 从未播放——这是一个明确的"石化待机"形态。

下一轮优先 **IdleRock**：它是纯动画证据、风险最低，而且能一次覆盖 3 只（coalSpider / rockSpider / tintedSpider）。
