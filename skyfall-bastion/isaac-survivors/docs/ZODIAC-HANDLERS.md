# 黄道十二宫：4 个找到宿主，8 个还在未 dump 的函数里（第 84 轮）

上一轮猜"12 个黄道都在 `0x7bf6c0`"。这轮扫了全部 dump，**答案是分散的**。

## 1. 扫描方法

`scripts/locate-zodiac-handlers.py`：在已 dump 的 4 个函数里，找两种引用：

- `FUN_007c7960() == 0x<zodiac id>`（黄道授予判定）
- `FUN_007706e0(0x<zodiac id>, …)`（持有判定）

## 2. 结果

| 黄道 | 宿主函数 | 授予判定 | 持有判定 |
|---|---|---|---|
| 305 Scorpio | **`0x7bf6c0`** | 1 | 1 |
| 306 Sagittarius | **`0x7bf6c0`** | 1 | 1 |
| 308 Aquarius | **`0x794e50`** | 1 | 0 |
| 309 Pisces | **`0x7bf6c0`** | 2 | 2 |

**已定位 4 / 12**；未在本次 dump 里出现的 8 个：

```
299 Taurus、300 Aries、301 Cancer(已入库)、302 Leo、303 Virgo、304 Libra、307 Capricorn、318 Gemini
```

其中 301 我们早已从 `0x7729d0` 接入（圣饼规则），303 只做了概率函数。

## 3. 这意味着什么

十二宫**不是一个 switch，而是散落在多个函数里**——每个黄道的效果落在它所属的"效果族"函数中：

- 305/306/309 → 与泪弹命中参数同族（`0x7bf6c0` = **GetTearHitParams**，不是炸弹标志）；
- 308 → 在 `0x794e50`（那个 42 KB 的大函数）。

上一轮看到的 `switch(uVar7 % 0xc)` 是**另一处**（selector 未回溯），不是十二宫总表。

## 4. 这轮的产出

- `qa/event-items/zodiac-handlers.json`：4 条精确到函数的定位；
- `scripts/locate-zodiac-handlers.py`：可复用的定位器，后续 dump 新函数后直接重跑；
- 修正了"12 个都在一个地方"的假设。

## 5. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,885 项全过** |
| 冒烟门 | 5 项全过 |
| 台账 | **205 workUnits / accepted 0/5** |

## 6. 下一刀

1. 把 308 Aquarius（在 `0x794e50`）的分支读完——它是四个里唯一在"大函数"中的，值得先拿一个；
2. 其余 8 个需要 dump 更多函数：可以从"持有这 8 个 id 的 HasCollectible 调用者"反查宿主（`functions.jsonl` 里能按 push 常量筛）。
