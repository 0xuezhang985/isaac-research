# 0x780560 是“炸弹修正器标志位构建器”（第 74 轮）

上一轮按体积挑中最小的 2.3 KB 函数。这轮整篇读完。

## 1. 它查了哪 15 件

```
125 Bobby Bomb      140 Bob's Curse      209 Butt Bombs    220 Sad Bombs
256 Hot Bombs       315 Strange Attractor 353 Bomber Boy   366 Scatter Bombs
367 Sticky Bombs    432 Glitter Bombs    517 Fast Bombs    563 Nancy Bombs
614 Blood Bombs     646 Brimstone Bombs  727 Ghost Bombs
```

**全部是炸弹类道具。** 函数签名 `uint* f(uint* out, char)` 且返回 `out`，内部只做 `*out |= DAT_xxx`——典型的**标志位构建器**。

## 2. 从 PE 读出每件 OR 的常量

| 道具 | 位 |
|---|---|
| 125 Bobby Bomb | `0x00000004` |
| 140 Bob's Curse | `0x00000010` |
| 209 Butt Bombs | `0x20000000` |
| 220 Sad Bombs | `0x10000000` |
| 256 Hot Bombs | `0x00400000` |
| 315 Strange Attractor | `0x00800000` |
| 353 Bomber Boy | `0xa0002000`（`0x2000｜0x20000000｜0x80000000`） |
| 366 Scatter Bombs | `0x00000010` |
| 367 Sticky Bombs | `0x00020000` |
| 432 Glitter Bombs | `0x00000008` |
| 517 Fast Bombs | `0x40000000` |
| 563 Nancy Bombs | `0x00020001` |
| 614 Blood Bombs | `0x00000100` |
| 646 Brimstone Bombs | `0x00000800` |
| 727 Ghost Bombs | `0x00000001` |

## 3. 一个重要发现：位不唯一

- `0x10` 同时属于 **140 Bob's Curse** 与 **366 Scatter Bombs**；
- `0x1` 同时属于 **727 Ghost Bombs** 与 **563 Nancy Bombs**；
- **353 Bomber Boy** 含 `0x20000000`，与 **209 Butt Bombs** 重叠。

所以这个字是**类别掩码**，**不能反解出"持有哪些道具"**。我的第一版 `bombFlags()` 试图按位反查，测试立刻抓到（`{432,140}` 返回了 `[140,366,432]`）。改成直接查 id 列表。

**这是测试第二次拦住我**（上一次是 stats 插入位置）。

## 4. 实现

`bomb-flags.js`：

```js
export const BOMB_BITS = {125:0x4, …, 727:0x1};
export function bombFlagBits(items)   // OR 累加，非持有忽略
export function bombFlags(items)      // 返回持有的炸弹道具 id
```

`test/bomb-flags-074.test.mjs`（7 项）：

1. 表覆盖 0x780560 查的那 15 件；
2. **每件位等于 PE 里所有非零常量的 OR**（自动从 JSON 计算比对，不写死期望）；
3. 空仓库/无关道具为 0；
4. 单件与两件 OR；
5. 数量 0 或负数不算持有；
6. Bomber Boy / Nancy Bombs 保留全部位；
7. **共享位被显式记录**，且 id 列表仍精确。

## 5. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,880 项全过**（新增 7 项） |
| 冒烟门 | 5 项全过 |
| 断网单文件 | 9,218,104 字节（未变，因为模块未接入渲染/逻辑） |
| 台账 | **194 workUnits / accepted 0/5** |

## 6. 局限与下一刀

- **位语义未知**：不知道 `0x10` 是"散射"还是"诅咒"，所以 `bomb-flags.js` 目前**没有任何消费者**，玩法不变；
- 下一刀：找这些位的消费者（爆炸/引信逻辑里的读取点），或转 `0x77b020`（14 件、21 KB）。
