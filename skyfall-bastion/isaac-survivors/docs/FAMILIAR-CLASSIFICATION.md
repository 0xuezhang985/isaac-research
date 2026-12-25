# 跟班分类：原生数据说 126，我们做了 23（第 96 轮）

这轮换成**以原生数据为源**做分类，不再从代码猜。

## 1. 分类来自 items.xml 的标签

`resources-dlc3/items.xml` 里每件道具都有标签，直接数出：

| 标签 | 件数 |
|---|---|
| `passive` | 426 |
| **`familiar`** | **126** |
| `active` | 171 |
| `trinket` | 188 |
| `null` | 49 |
| 合计 | **960** |

**跟班 = 126 件**，不是 23，也不是我们之前估的"126 只但只有 23 有建模"。

## 2. 一致性检查（这个结果让人放心）

我们 demo 的 23 件跟班道具，**全部**在原生 `familiar` 集合里：

```
demo familiar items: 23
demo items native does NOT tag familiar: []
```

也就是说：**没有一件是把非跟班道具错当跟班接进来的**。

## 3. 缺口是可量化的

```
native 126 − demo 23 = 103 件跟班道具未接
```

这条写进了测试（`test/familiar-classification-096.test.mjs`）：

- 原生必须是 126；
- demo 的 23 件必须是原生的子集；
- 未覆盖必须 > 100（防止有人悄悄改数）。

## 4. 顺带确认的两件事

1. **`AddCollectible`（`0x75f0e0`）是通用逻辑**（466 B）：查配置、夹参数、处理拾取动画，**没有**按道具 id 的大 switch；
2. 配置来自**运行时 vector**（`GetCollectible` = 0x72fd10 是 `vector<int*>` 索引），初始化自 items.xml —— 所以"道具 → 跟班变体"的映射**应该从数据侧找**，不是从代码里抠 switch。

## 5. 下一步

1. 在 items.xml 里找跟班条目的**额外属性**（如变体号/效果 id），若有，直接建"道具 → 变体"表；
2. 若没有，再看 `players.xml`/`familiars` 相关资源；
3. 拿到变体号后，与 `FireProjectile` 的 7 条参数、`Update` 的 6 个分支对齐。

## 6. 验证

规则新增 3 项（合计 42,904）全过；冒烟门 5/5；accepted 仍 **0/5**。
