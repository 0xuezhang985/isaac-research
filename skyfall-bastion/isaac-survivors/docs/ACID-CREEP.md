# 酸泪与原生 Creep（第 144–145 轮）

## 1. 标志位

硫酸（Sulfuric Acid, 463）在 `GetTearHitParams` 里置 **bit 50**。
第 144 轮前，这是 17 个已观测标志位里**唯一没有消费者**的一个。

## 2. 原生身份（entities2.xml）

```
id=1000  variant=53  name="Tear Creep (Green)"  anm2path="1000.023_Creep (Green).anm2"
```

Effect 类实体（id 1000）的 **variant 53** 正是"泪弹留下的绿色爬行物"。同族：

| 变体 | 名称 |
|---|---|
| 22 | Creep (Red) |
| 23 | Creep (Green) |
| 24 | Creep (Yellow) |
| 25 | Creep (White) |
| 26 | Creep (Black) |
| 37 | Player Creep (Holy Water) |
| 53 | **Tear Creep (Green)** ← 酸泪用这个 |
| 155 | Slippery Brown Creep (growing) |

## 3. 演示实现与边界

| 项 | 值 | 来源 |
|---|---|---|
| 危害种类 | `acidPool` | 演示 |
| 原生身份 | `native:'effect1000:53'` | **entities2.xml** |
| 半径 | 20 px | demo 调参 |
| 伤害 | 2 点 / 15 帧 | demo 调参 |
| 持续 | 90 帧 | demo 调参 |
| 渲染 | 渐隐绿色椭圆 | demo（原生 `1000.023` 动画尚未导入） |

## 4. 已量测

- 酸泪落地 → 生成 1 个池；
- 池中敌人 2 秒内掉 **25.66** 血；
- 连打 3 发后剩余池数 **≤1**。

## 5. 下一步

把 `1000.023_Creep (Green).anm2` 通过 `scripts/import-assets.py` 纳入 actors，用**原生动画**渲染；
届时半径可参考实体的 `collisionRadius`。

## 6. 状态

规则 **43,040 全过**；冒烟门 5/5（1.03.0）；accepted **0/5**。
