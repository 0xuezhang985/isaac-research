# 泪弹标志位：8 件 tearflag 道具先落地（第 98 轮）

## 1. 从 `GetTearHitParams` 抽「道具 → 四字掩码」

脚本 `scripts/extract-tear-flag-items.py`：在 `0x7bf6c0` 里按 `HasCollectible(id)` 守卫收集后续 OR 进去的四字常量。

- 函数里共 **26 件**道具带四字组；
- 其中 **8 件**同时被 `items.xml` 声明为 `tearflag`：

| 道具 | 名字 | 掩码 |
|---|---|---|
| 89 | Spider Bite | `w0 0x8` |
| 103 | The Common Cold | `w0 0x10` |
| 110 | Mom's Contacts | `w0 0x20` |
| 259 | Dark Matter | `w0 0x100000` |
| 401 | Explosivo | `w1 0x20` |
| 463 | Sulfuric Acid | `w1 0x40000` |
| 570 | Playdough Cookie | `w0 0x4 + w2 0x10` |
| 596 | Uranus | `w0 0x20` |

## 2. 一条强证据：两个独立道具共用同一位

**110 Mom's Contacts** 与 **596 Uranus** 掩码都是 `w0 0x20`，而这两件在游戏里的共同点正是**冰冻**。

→ `w0 0x20 = 冰冻` **有交叉证据**，不是单件猜测。

## 3. 其余按道具效果推断（标注为推断）

| 掩码 | 推断含义 | 依据道具 |
|---|---|---|
| `w0 0x8` | 减速 | Spider Bite |
| `w0 0x10` | 中毒 | The Common Cold |
| `w0 0x20` | **冰冻（有交叉证据）** | Mom's Contacts + Uranus |
| `w0 0x100000` | 恐惧/暗物质 | Dark Matter |
| `w1 0x20` | 粘附/爆炸 | Explosivo |
| `w1 0x40000` | 酸蚀 | Sulfuric Acid |
| `w0 0x4` + `w2 0x10` | 复合随机效果 | Playdough Cookie |

**这张表的“含义”列是推断**，只有“道具 → 掩码”是观测事实。写进 demo 前需要至少再找一个共用位的道具做交叉验证（和冰冻那一对一样）。

## 4. 为什么不能立刻接进玩法

我们的 demo 目前没有**敌人状态系统**（冰冻/中毒/减速都不是现有字段）。要接这 8 件，得先建一个共享的“状态效果”系统：

- 状态 = `{kind, remaining, tickRate}`；
- 由泪弹命中时按标志位挂上；
- 每帧递减、影响速度/伤害。

这正好符合目标里“为每个大类建一个共享系统一次性批量接入”——**下一轮就建这个系统**，而不是逐件写 if。

## 5. 产出

- `qa/tear-flags/item-tear-flags.json`：26 件的四字组 + 8 件匹配
- `scripts/extract-tear-flag-items.py`：可复跑

## 6. 验证

规则 **42,908 项全过**；冒烟门 5/5；台账新增一条；accepted 仍 **0/5**。
