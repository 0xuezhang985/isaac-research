# EvaluateCache 的“词表”：10 个被调用函数已确认语义（第 68 轮）

上一轮判定 `0x7729d0` 是每帧 stat cache。要往里接道具，必须先认识它调用的函数——否则每行伪代码都是猜。

这轮逐个读了它们的**自己的伪代码**，确认了 10 个。

## 1. 已确认的词表

| 地址 | 在 cache 里的调用次数 | 语义 | 判定依据 |
|---|---|---|---|
| `0x7e9020` | 34 | **RNG next(max)** | 对 `*in_ECX` 做 xorshift（位移量取自 `in_ECX[1..3]`），返回 `uVar2 % max`；种子为 0 时报 "RNG Seed is zero!" |
| `0x417850` | 38 | **game 对象指针** | `return DAT_00c71678 + 0x26614`，固定全局基址 |
| `0x429550` | 37 | **game 上的布尔测试** | `return 1 < *in_ECX` |
| `0x7706e0` | 63 | **HasCollectible(id, ignoreMods)** | 遍历收藏品列表比对 id，且把 0x8b/0x1ca 当一组处理 |
| `0x771550` | 26 | **HasTrinket(id, ignoreMods)** | 先查 `+0x2ef8/+0x2ef0`，再扫 `+0x16c0` 的饰品槽 |
| `0x72fd10` | 20 | **按 id 查实体** | 两个并行数组 + 边界检查，负 id 走另一列表 |
| `0x9302e0` | 16 | **写某 id 实体的字段** | 先用 `0x72fd10` 查表，再调 `0x930220(local, p2, p3)`，其中一个参数是 `+0x78` |
| `0x41cb80` | 16 | **max(a,b)** | `return *in_ECX < *in_EDX ? in_EDX : in_ECX` |
| `0x41cb60` | 16 | **min(a,b)** | 与上者镜像 |
| `0x5cbd00` | 30 | **数组取元素（步长 0x10）** | `return p * 0x10 + *in_ECX` |

存进 `qa/event-items/callee-glossary.json`。

## 2. 这让伪代码第一次"读得动"

例如这段：

```c
piVar23 = (int *)((float)in_ECX[0x55b] * 0.15);
local_100[0] = (int *)0x1;
local_11c = (int *)(5 - (int)(float)piVar23);
FUN_0041cb80();          // = max(...)
```

按词表可以读成：**取玩家 `+0x55b` 字段，乘 0.15，得到 `5 - x`，再与该候选值取 max**——也就是"给某个 cache 字段设一个下限"。

再看这段：

```c
uVar5 = FUN_007e9020(100);
bVar20 = uVar5 < 0x32;   // 50%
```

现在能确定：**这是 50% 概率判定**，不是随便的常数比较。

## 3. 仍然缺的一块

伪代码里到处是 `in_ECX[0x55b]`、`in_ECX[0x4f0]`、`+0x2ecb` 这类**玩家对象字段偏移**。

没有"偏移 → cache 字段名"的映射表，就不知道那个 `max` 写进的是伤害还是射速。

**这就是下一轮的前置任务**：把字段偏移表建起来（可以从 `0x763570` 那条已知管线里对照出来，那里已经有 damage / firedelay / range / shotSpeed / speed / luck 的偏移使用）。

## 4. 本轮产物

- `scripts/callee-glossary.py`（自动抓取 cache 的调用 top-N 并检查伪代码可用性）
- `scripts/rank-cache-blocks.py` → `qa/event-items/cache-blocks.json`（20 件道具按分支复杂度排序：156 最简单 5 次调用，448 最复杂 15 次）
- `qa/event-items/callee-glossary.json`（10 条已验证语义）
- 文档：本文

## 5. 局限

- **没有改任何运行时行为**；
- 词表只覆盖 cache 里 top-10 的被调用者，还有约 290 个未看；
- 字段偏移表缺失 → 还不能安全地写条件行。
