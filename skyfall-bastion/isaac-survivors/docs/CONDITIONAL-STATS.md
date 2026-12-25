# 0x7729d0 是什么：每帧 stat cache，不是伤害结算（0.96.0）

上一轮把 `0x7729d0` 当成"伤害结算函数"来规划。这一轮读了伪代码，**结论要改**。

## 1. 读到的证据

那段代码长这样（节选，`0xa2` 分支）：

```c
cVar2 = FUN_007706e0(0xa2,0);
if (cVar2 != '\0') {
  piVar23 = (int *)((float)in_ECX[0x55b] * 0.15);
  local_11c = (int *)(5 - (int)(float)piVar23);
  FUN_0041cb80();            // 写 cache
  ...
  iVar7 = FUN_0072fd10(0xa2);
  local_4c = *(undefined4 *)(iVar7 + 0x78);
}
```

特征很清楚：

- 大量 `HasCollectible(id)` 判断（63 次）；
- 每个分支末尾都是 **cache 写入**（`0x41cb80`、`0x435f80` 这类）；
- 以 `(int)(x*0.15)`、`5 - x` 这种**数值换算**为主，不是"打一下扣多少血"；
- 函数是**每帧**跑的（玩家对象指针 `in_ECX` 贯穿始终）。

**它是 EvaluateCache**——每帧根据持有道具与实时状态重算玩家属性缓存，而不是伤害结算。

## 2. 这改变了对 20 件道具的解释

之前推测这些道具"改的是伤害结算行为"。现在更准确的说法是：

> 它们改的是**依赖实时状态的属性**（飞行、生命、计时器、房间状态），所以 `EvaluateItems`（0x763570）里看不到它们——那里只处理无条件属性。

这也解释了为什么属性管线吃不下它们，以及为什么它们必须每帧重算。

## 3. 因此这一轮做的是"条件修正阶段"

在 `stats()` **末尾**（flight、multishot、maxHp 都算完之后）加一个阶段：

```js
// conditional-stats.js
export const CONDITIONAL_MODIFIERS = Object.freeze([]);   // 空表

export function applyConditionalStats(base, ctx, table = CONDITIONAL_MODIFIERS) { … }
```

行的格式：

```js
{item: 156, when: ctx => ctx.flying, apply: (s, ctx) => { … }}
```

设计要点：

1. **只有当道具被持有才生效**（`ctx.items[row.item] > 0`）；
2. `when()` 可选，用来读实时状态；
3. **不修改传入对象**（需要时才 clone）——避免污染 `stats()` 的返回值。

## 4. 一个真实的 bug（这轮踩到的）

第一版我把 `return applyConditionalStats(...)` 插在了 `s.bloodyLustBonus=...` 之后，**但函数还没结束**：后面还有 flight、multishot、maxHp 三行。

结果 15 个测试立刻红：飞行失效、多发射失效、HUD 数值错。

**测试抓住了它**（`flight comes from the held items`、`a flying body passes over rocks`、`beam panel shows charge time`…）。修正方式是把阶段移到函数真正的最后一行。

教训：**"在函数末尾插入"不能靠字符串锚点想当然**，要先确认那真是末尾。

## 5. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,862 项全过**（新增 6 项） |
| 3000 组合差分 | 0 不符 |
| 冒烟门 | 5 项全过（0.96.0） |
| 断网单文件 | 9,213,640 字节 · `7d21a160…9bc` |
| 台账 | **187 workUnits / accepted 0/5** |

## 6. 局限与新计划

- **表是空的**：这一轮只建了落点，没有接任何道具；
- 390 个分支里多数是通用公式，道具逻辑只占一部分；
- 新计划：**按 EvaluateCache 分段**，把这 20 件逐行填进条件表，每填一行就用原生采样验证一次。
