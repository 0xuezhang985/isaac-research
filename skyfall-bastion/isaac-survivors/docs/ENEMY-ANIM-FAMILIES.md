# 敌人动画集分类（第 168 轮）

## 1. 起因

状态总览里写着"31 个普通敌人只剩直线追"。这个标签来自**行为派生规则**（没被跳跃/射击/扑击/飞行规则认领的，
就算直线追），但它掩盖了一件事实：这些敌人的**动画集**并不相同。

## 2. 按动画集重新分类

对 31 个"直线追"敌人按其 anm2 动画集合签名分组，**只有 5 组**：

| 数量 | 动画集签名 | 代表 | 渲染现状 |
|---|---|---|---|
| **9** | `Head,WalkHori,WalkVert` | gaper / frowningGaper / flamingGaper / rottenGaper / skinny / rotty / nulls / wraith / level2Gaper | 已按移动轴选 `WalkHori/WalkVert` |
| **7** | `Appear,Die,Fly` | fly / attackFly / ringFly / dartFly / swarm / hushFly / armyFly | 飞行集合，用 `Fly` 动画 |
| **7** | `Appear,Down,Hori,Up` | knight / selflessKnight / looseKnight / brainlessKnight / blackKnight / boneKnight / floatingKnight | 骑士四向导航已实现 |
| **6** | `Appear,Fly` | sucker / spit / soulSucker / moter / ink / taintedSucker | 飞行集合，用 `Fly` 动画 |
| **2** | `Appear,Death,Idle,Walk` | spider / bigSpider | 单一 `Walk`，无需分轴 |

## 3. 结论

- "直线追"**不是行为缺口**，而是分类口径把"没有专属攻击规则"与"没有方向动画"混为一谈；
- 这 31 个敌人的动画选择**都已被现有分支覆盖**（分轴行走、飞行、四向导航、单动画）；
- 因此本轮**不需要新增行为代码**；需要修正的是**口径**：把它们称为"基础行走族（按动画集细分 5 组）"更准确。

## 4. 产出

- `qa/enemy-anim-families.json`：31 个敌人的 5 组分类 + 每组渲染覆盖说明
- `scripts/build-enemy-anim-families.mjs`：可复跑

## 5. 状态

规则 **43,099 全过**；冒烟门 5/5（1.03.0）；accepted **0/5**。
