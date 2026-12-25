# 敌人批量接入的前置检查（第 178–179 轮）

## 1. 修正第 178 轮的判断

第 178 轮把 ragling 失败归因为"导入器单贴图假设"。**这是错的**：导入器本来就遍历 anm2 里的**所有**
`Content/Spritesheets/Spritesheet` 条目并逐一复制。

真实原因：ragling 的 anm2 声明 `Monsters/Rebirth/monster_246_ragling.png`，而资源语料里**只有
`graphics` 包里那张 192×192 的旧图**，其 `BigJumpUp` 帧却裁到 240 px —— **资源缺图**，不是代码缺陷。

## 2. 新增的资产预检

`scripts/preflight-enemy-assets.py`：对每个候选 anm2

1. 解析出所有 Spritesheet 路径；
2. 按与导入器相同的顺序在三个资源包里解析出真实文件；
3. 读取 PNG 头得到真实宽高；
4. 计算所有帧的最大 `XCrop+Width` / `YCrop+Height`；
5. 输出 `ok / problems`。

结果（`qa/enemy-asset-preflight.json`）：**检查 442 个候选，279 个可导入**。
例如 miniboss 系列全部被判不可导入（PNG 比帧裁切小），ragling 也在其中。

## 3. 用预检结果接入的三名敌人（已上线）

| 敌人 | hp / 半径 | 动画集 | 行为族 |
|---|---|---|---|
| `blindCreep`（242.000 Blind Creep） | 10 / 10.4 | `Walk,Attack` | creep walk（扑击） |
| `ragCreep`（240.002 Rag Creep） | 17 / 10.6 | `Walk,Attack` | creep walk（扑击） |
| `psychicMaw`（026.002 Psychic Maw） | 20 / 10.4 | `Idle,Appear,Shoot` | 固定炮台（与 maw/redMaw 同族） |

三名都先通过预检，再进 content / importer / 刷新表 / 分类表；守卫 `test/enemy-batch-179.test.mjs` 固定了
"预检通过、ragling 记为受阻、actor 非空、族归属正确"四件事。

## 3.5 另一个事故：`wrath` 被黏掉的 importer 行

第 178 轮回滚时，损坏的 `,,` 把 `'wrath':...` 这一整条黏在被删除的行上，导致 `wrath` 变成**零动画 actor**。
所有属性测试仍然全绿，只有分轴/覆盖率测试抓到。现在由 `test/enemy-actor-integrity-178.test.mjs` 直接守卫：
每个已发布 kind 必须有 actor，且动画非空。

## 4. 敌人侧数字

| 项 | 值 |
|---|---|
| 敌人总数 | **92**（含 3 Boss） |
| 普通敌人 | **89** |
| 有具名行为族 | **58**（63.0%） |
| actor | **160** |

## 5. 结论

批量接入敌人的正确顺序是：**分类（动画集）→ 资产预检（缺图/越界）→ 入库 → 刷新表 → 分类表 → 计数守卫**。
预检这一步过去是缺的，第 178 轮的失败正是缺它的代价。

## 6. 状态

规则 **43,143 全过**；冒烟门 5/5（1.03.0）；accepted **0/5**。
