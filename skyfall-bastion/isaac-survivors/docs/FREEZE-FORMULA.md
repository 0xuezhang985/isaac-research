# 冻结位的真实公式（第 99 轮）：先按公式写对，再谈接入

这轮本来想直接把冰冻接进玩法，**结果被自己的测试挡住**，反而挖到了原生公式。

## 1. 我的第一版实现（已回滚）

在 `applyEnemyDamage` 里按「命中时掷骰 25%」挂状态。**现有测试立刻失败**：

> `Spoon and poison apply to all three curved streams without resetting a live volley`
> —— 期望 `poison == 0`，实际 `3`。

原因：我们项目早已确立**泪弹标志在发射时掷骰、随泪弹携带**的语义（`native-tears.js` 里 `roll()` 就在发射路径）。我把掷骰挪到命中时，等于改了这个语义。

**已完整回滚**（`game.js` 恢复、`test/tear-status-099` 删除），当前 42,908 项全过。

## 2. 回滚后读到的真实公式

`GetTearHitParams`（`0x7bf6c0`）里两件冰冻道具的守卫：

```c
// 110 Mom's Contacts (0x6e)
uVar7 = 5 - (int)(luck * DAT_00baa154);
if (uVar7 < 2) uVar7 = 2;
if (uVar7 == 0 || RNG() % uVar7 == 0) { flags |= 0x20; … }

// 596 Uranus (0x254)
*param_2 = 0x29;                      // 泪弹变体 0x29
if (RNG() % 10 == 0) { flags |= 0x20; … }
```

读常量：**`DAT_00baa154 = 0.15`**。

所以：
- **Mom's Contacts**：概率 = `1 / max(2, 5 − luck×0.15)`（运气越高越容易冻）；
- **Uranus**：概率 = `1/10`，并把泪弹变体设为 `0x29`；
- 冻结位 = `0x20` = **bit 5**。

## 3. 与我们已有模型的关系

`native-tears.js` 已经有一套逐行移植的泪弹标志代码，并且：

```js
const roll=(n,min)=>{if(n<min)n=min;return n===0||rnd()%n===0;};
```

**这个 `roll(n,min)` 与原生守卫形状完全一致**——只要写 `roll(5-truncI(luck*0.15), 2)` 就是原公式，不需要我自己造 25%。

我上一版之所以错，就是**没有先查这里已经有 `roll` 与 bit 常量**。

## 4. 下一步（可直接执行）

1. 在 `native-tears.js` 的查询链里按原生形状补两行：

```js
if((q.has(0x6e)||q.effect(0x6e))&&roll(5-truncI(luck*bitsF(0x3e19999a)),2))bit(5);
if((q.has(0x254)||q.effect(0x254))&&roll(10,0)){o.variant=0x29;bit(5);}
```

2. 确认 bit 5 在 `TEAR_BIT` 里对应 `freeze`，并让命中路径把 `freeze` 转成 `e.stun`；
3. 用已有 `roll` 的确定性（`tearRng` 可注入）写测试。

## 5. 验证

规则 **42,908 项全过**；冒烟门 5/5（1.01.0）；accepted 仍 **0/5**。
