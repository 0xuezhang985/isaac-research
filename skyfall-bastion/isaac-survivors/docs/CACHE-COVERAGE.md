# 原生声明 vs 我们的模型：151 件可查，94 件真的动（第 97 轮）

`items.xml` 给每件 passive 写了 `cache="…"`，**这是原生自己声明的“我改哪些属性”**。这轮把它和我们模型的实际采样对上。

## 1. 声明分布（214 件带 cache 的 passive）

| 字段 | 声明件数 |
|---|---|
| damage | 77 |
| firedelay | 55 |
| **tearflag** | **52** |
| range | 45 |
| speed | 41 |
| tearcolor | 40 |
| shotspeed | 22 |
| all | 18 |
| flying | 10 |
| luck / size | 9 / 9 |

## 2. 能对照的 151 件里，只有 94 件真的动了

| 字段 | 动 / 声明 |
|---|---|
| damage | **35 / 77** |
| firedelay | **34 / 55** |
| range | **23 / 45** |
| speed | **20 / 41** |
| shotspeed | **14 / 22** |
| luck | **7 / 9** |
| **tearflag** | **0 / 26** |
| **tearcolor** | **0 / 17** |
| **size** | **0 / 9** |
| color / weapon / flying / pickupvision | **0 / 12** |

## 3. 三个明确结论

1. **我们完全没建模的类别有 4 组**：`tearflag`(26)、`tearcolor`(17)、`size`(9)、`color/weapon/flying/pickupvision`(12) —— 合计 **64 件**，这就是下一批可批量接入的池子；
2. **damage 只有 35/77 动**：另外 42 件的声明与 solo 采样不符 → 它们是**条件型**（贴脸、低血、房间等）；
3. **57 件一件都没动**（2/3/7/13/59/109/122/132…）→ 同样属于条件型或纯事件型，solo 观测看不见。

## 4. 这条分类与代码证据吻合

- `tearflag` 类 26 件 → 对应 `GetTearHitParams`（`0x7bf6c0`）——上一轮刚正名的函数；
- 这解释了为什么我一直想从 `GetTearHitParams` 里读“属性”，它给的是**标志位**，不是数值。

## 5. 产出

- `qa/event-items/cache-declarations.json`：每件 passive 的声明字段
- `qa/event-items/cache-movement.json`：逐字段“动/未动”统计与明细
- `scripts/compare-cache-declarations.py`：可复跑的对照管线

## 6. 下一步（按收益排序）

1. **tearflag 类 26 件**：读 `GetTearHitParams` 的四字掩码 → 建立“道具 → 泪弹标志”表；
2. **size 9 件**：`SetSize`（`0x6ac2a0`）已具名，可读参数；
3. **条件型 42+57 件**：需要 `EvaluateCache` 逐块读（已知代价高）。

## 7. 验证

规则 **42,904 项全过**；冒烟门 5/5；台账新增一条；accepted 仍 **0/5**。
