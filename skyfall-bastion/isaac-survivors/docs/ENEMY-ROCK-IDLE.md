# IdleRock：石化待机（0.74.0）

延续上一轮的方法：**先找动画集里从未播放的动作**。

## 1. 证据

```
coalSpider   : Idle, Walk, IdleRock, Appear
rockSpider   : Idle, Walk, IdleRock, Appear
tintedSpider : Idle, Walk, IdleRock, Appear
```

三只都带 `IdleRock`，而渲染器从来没播过它。名字与所属族群（蜘蛛/石头系）共同指向一种**静止的岩石姿态**。

## 2. 实现

```js
rock 1.6s（静止，播 IdleRock） → walk 3.4s → 循环
```

- 石化期间 `speed=0`，不移动；
- **不增加无敌**（仍可被打）——这点特意写了测试，避免"形态变化=强度变化"的误解；
- 首次进入时机由 `rng` 打散，避免整屏敌人同步石化。

## 3. 验证

- 新增 `test/enemies-074.test.mjs`（4 项）：集合与动画集一致、三只都会石化且石化期零位移、非集合种类不进石化、石化期仍可被伤害。
- 规则：**42,753 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,168,945 字节、`cd2cb161…dd321`。
- 台账：**152 workUnits / accepted 0/5**。

## 4. 局限

- 时长是演示值；
- 只是"视觉 + 静止"，没有做成"可打碎的石头掩体"，也没有改变索敌。

## 5. 现在的敌人行为分布

| 组 | 数量 | 逐敌逻辑 |
|---|---|---|
| Boom Fly 族 | 8 | ✅ 原生状态机 |
| charger / host / horf | 4 | ✅ 原生状态机 |
| Boss | 3 | ✅ 各自脚本 |
| **Trite / Hopper / Leaper** | 3 | ✅ **大跳（0.73）** |
| **coalSpider / rockSpider / tintedSpider** | 3 | ✅ **石化待机（0.74）** |
| 其余蜘蛛/跳怪 | 12 | 共用节奏 |
| 其余各组 | 52 | 共用节奏 |

**从 3 组逐敌 → 5 组逐敌**，覆盖 21/85 只。

## 6. 下一刀

`tickingSpider` / `level2Spider` 有 `Jump` + `InAir`，目前只用于一次性跳；把它们做成完整跳跃状态（起跳/空中/落地，空中不吃接触伤害）是下一步。`bigSpider` 的分裂仍缺实体语义证据，暂不动。
