# 动画覆盖率：从资源侧量"还有多少行为没接"（第 18 轮）

前一轮做了行为分组。这一轮换个更硬的测量角度：**资源里带了多少动画，代码里能播多少**。

## 1. 定义（先说清，避免误读）

「可播放」= 该动画名**在运行时源码里作为字符串字面量出现过**，或者能被"字符串拼接前缀"命中（例如 `'Move '+` 会拼出 `Move Hori`）。

- 这是**客观可复核**的：名字从没出现过，就一定播不出来；
- 但它**不能反证**"行为缺失"：一个动画可能只是装饰，也可能通过更复杂的拼接选择；
- 所以本报告只说「无代码引用」，不说「缺行为」。

工具：`scripts/animation-coverage.mjs` → `qa/animation-coverage/report.json`

## 2. 结果

**89 种敌人里，71 种带有从未被代码引用的动画**，合计 **116 个**。

| 行为组 | 种类 | 有未引用动画 | 未引用数 |
|---|---|---|---|
| spider | 18 | 16 | 29 |
| sourceDerived | 4 | 4 | 14 |
| flyer | 13 | 13 | 13 |
| boss | 3 | 3 | 13 |
| pooter | 9 | 9 | 12 |
| boomFly | 8 | 8 | 8 |
| burrower | 8 | 8 | 8 |
| knight | 7 | 7 | 7 |
| bony | 2 | 2 | 6 |
| gaper | 10 | 1 | 6 |
| spitter | 6 | 0 | 0 |
| creep | 1 | 0 | 0 |

## 3. 最集中的一条：入场动画从没播过

统计显示 **66 种敌人**的未引用项里包含 `Appear`——也就是它们**在 Demo 里是凭空出现的**，原版的入场演出没有被播放。

这解释了为什么很多组"看起来能用但不像原版"：缺的不是数值，是**出现的方式**。

## 4. 差异最大的十种

| 敌人 | 未引用动画数 | 例子 |
|---|---|---|
| `chub` | 9 | AppearHead, AppearBody01, AppearBody02, SpitHori, SpitDown, SpitUp … |
| `charger` | 6 | Move Hori, Appear, Move Up, Attack Down, Attack Hori, Attack Up |
| `drownedCharger` | 6 | Move Hori, Appear, Move Up, Attack Down, Attack Hori, Attack Up |
| `holyBony` | 6 | Glow, Appear, AttackDown, AttackUp, AttackRight, AttackLeft |
| `taintedHopper` | 4 | Hop2, Bestiary, Idle2, Appear |
| `bony` | 3 | Appear, AttackDown, AttackUp |
| `blackBony` | 3 | Appear, AttackDown, AttackUp |
| `duke` | 3 | Appear, Attack02, Attack03 |
| `trite` | 3 | Appear, BigJumpUp, BigJumpDown |
| `hopper` | 3 | Appear, BigJumpUp, BigJumpDown |

`chub` 一个人就有 9 个未引用动画（多套走路/攻击/排泄），说明 Boss 的行为还原度远低于其它组。

## 5. 口径与局限

- 本页**没有改动任何运行时**，只是测量；
- 拼接前缀的判定会漏掉更复杂的动态构造，因此真实覆盖率只会**更高**，不会更低；
- 数字不能直接当"待办数量"：装饰性动画（如 `Glow`）本来就不需要行为。

## 6. 下一步（清晰的共享系统）

按收益排序，第一件是 **入场动画系统**：

1. 敌人生成时若有 `Appear`，播放 0.3–0.5 s；
2. 期间不接受碰撞伤害、不移动（与原版"从地里钻出来"一致）；
3. 一个分支覆盖 **66 种**敌人——这是标准的"一个系统换一大批"。

之后才是分组的差异化攻击（蜘蛛 16 种、炮台 9 种）。
