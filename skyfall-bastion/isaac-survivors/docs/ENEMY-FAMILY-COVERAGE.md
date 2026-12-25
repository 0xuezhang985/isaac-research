# 敌人按行为族聚类 + 动画集交叉验证（第 132 轮）

## 1. 行为族分布（86 个普通敌人）

| 行为族 | 数量 |
|---|---|
| **plainChase（只会直线追）** | **47** |
| burrowing | 8 |
| boomFly（含 sourceScript） | 8 |
| spitters | 6 |
| sourceScript | 4 |
| bigJumpers | 3 |
| bonyAxis | 3 |
| rockIdle | 3 |
| leapers | 2 |
| wrath | 1 |
| chargersV2 | 1 |
| **有具名行为族合计** | **39 / 86（45.3%）** |

## 2. 用动画集做交叉验证

判据：敌人的动画里是否含 `Jump / InAir / Hop / Leap` 帧。

| 检查 | 结果 |
|---|---|
| 归入跳跃族的敌人 | 5 |
| 其中真的有空中动画 | **5（100% 吻合）** |
| **有空中动画却没被归入跳跃族** | **9** |

那 9 个是：`clot, flamingHopper, grilledClotty, megaClotty, swarmSpider, iBlob, eggy, taintedHopper, clotty`。

**这是一张明确的缺口清单**：它们的动画集里本来就有跳跃帧，但当前只按“直线追”处理。

## 3. 为什么这条重要

- 它把“敌人行为覆盖”从主观感觉变成了**可量化**：47/86 仍是最简单的追逐；
- 交叉验证给了**双向证据**：跳跃族 5/5 有空中动画（族判定可信），同时暴露 9 个漏判（族判定不全）。

## 4. 产出

- `qa/enemy-families.json`：89 个敌人（86 普通 + 3 Boss）的族归属
- `qa/enemy-family-crosscheck.json`：族 × 动画集交叉表
- `scripts/classify-enemy-families.mjs`、`scripts/crosscheck-enemy-families.mjs`（可复跑）

## 5. 下一步（现成的批量任务）

把那 9 个“有空中动画但被当直线追”的敌人，按**动画集存在性**统一接进跳跃/短跳行为族——
这正好符合“为每个大类建共享系统一次性批量接入”，而不是逐个写。

## 6. 验证

规则 **42,987 项全过**；冒烟门 5/5（1.03.0）；accepted 仍 **0/5**。
