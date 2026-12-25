# 敌人行为族：哪些是“已取证”，哪些是“共享近似”（第 192 轮）

## 1. 为什么要这张表

前几轮为了批量接入敌人，把很多新敌人归入既有的派生族。**归族本身是量化的**（按动画集判断），
但族内的**参数**未必对该敌人取证过。若不写清，很容易把“接入了 116 个敌人”误读成“116 个敌人都按原生行为在跑”。

## 2. 本轮的审计对象：扑击族

`qa/enemy-lunge-adapters.json`：扑击族共 **14 名**，

| 项 | 值 |
|---|---|
| 成员 | blindCreep / crazyLongLegs / flyTrap / myShadow / pooter / ragCreep / rageCreep / smallCrazyLongLegs / soyCreep / spitty / splitRageCreep / superPooter / theThing / wallCreep |
| 有攻击帧 | **14 / 14** |
| 用**共享**扑击时序（`BONY_LUNGE`，为 bony 族取证的值） | **14 / 14** |
| **为自身取证过扑击参数** | **0** |

**结论**：整个扑击族目前都是**共享近似**——时序来自 bony 族，不是每个敌人的原生值。
这是可以接受的工程近似，但必须标注；否则就是虚报保真度。

## 3. 这张表怎么用

- 后续用 REA 取到某个敌人的扑击参数时，把它从 `adapted` 移到 `recovered`，并写进 `BONY_LUNGE` 的同类表；
- 守卫 `test/lunge-adapters-192.test.mjs` 会断言：**被算作"已取证"的成员，必须真的在原生参数表里**，
  不允许凭感觉宣布某敌人已精确。

## 4. 状态

规则 **43,20x 全过**；冒烟门 5/5（1.03.0）；accepted **0/5**。
