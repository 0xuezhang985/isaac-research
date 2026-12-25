# 按动画集给敌人分族（第 10 轮）

上一轮把道具按消费者分了类。这一轮对敌人做同样的事：**用动画集分组、按族导入**，而不是一只一只加。

## 1. 工具

`scripts/plan-enemy-batches.py`：

- 读 `entities2.xml`（baseHP / collisionRadius / anm2path）；
- **直接解析 .anm2 文件**（它们本身就是 XML）拿到动画名，不导入任何资源；
- 用已经验证过的七条分支签名判断该走哪条行为；
- 用 `scripts/import-assets.py` 的 actor 表判断哪些已交付；
- 输出 `qa/enemy-families/plan.json`（每族成员、编号、血量、半径、动画集）。

## 2. 分族结果（前 12 族）

| 推断分支 | 实体数 | 未交付 | 动画集 |
|---|---|---|---|
| gaper-walk (partial) | 15 | **9** | Head, WalkHori, WalkVert |
| unmapped | 15 | 15 | Idle |
| unmapped | 12 | 6 | Appear, Fly |
| creep-walk (partial) | 12 | 6 | Appear, Idle, IdleRock, Walk |
| unmapped | 11 | 11 | Idle, Move |
| unmapped | 9 | 5 | Appear, Die, Fly |
| unmapped | 9 | 9 | Appear, DigIn, DigOut, Idle |
| unmapped | 7 | 7 | Appear, Down, Hori, Up |
| gaper-walk (partial) | 7 | 7 | Ambush1, Ambush2, Head, WalkHori, WalkVert |
| gaper-walk (partial) | 6 | 6 | AttackHori, AttackVert, WalkHori, WalkVert |
| unmapped | 5 | 4 | Move |
| clotty-spray (partial) | 5 | 2 | Appear, Attack, Fly |

## 3. 本批导入：gaper-walk 族（5 只）

| 敌人 | entities2 | 血量 | 半径 |
|---|---|---|---|
| Skinny | 226:0 | 10 | 13 → 10.4 |
| Rotty | 226:1 | 16 | 13 → 10.4 |
| Nulls | 252:0 | 30 | 13 → 10.4 |
| Wraith | 807:0 | 10 | 13 → 10.4 |
| Level 2 Gaper | 850:0 | **40** | **16 → 12.8** |

全部走既有 gaper 分支（`WalkHori` + 独立 `Head` 层渲染）。普通怪 **47 → 52**，演员 92 → 97，动画轨道 1485 → 1515。

## 4. 验证

- 规则：**42,609 项全过**。
- 浏览器：**48 份脚本 / 3,427 项全过**。
  - 其中一处必须修：`tear-traits-browser` 的"自然波次生成 Boom Fly"用 40 次固定窗口抽样，敌人种类变多后**概率被稀释**导致失败。改成抽 80 个后期波次、断言"种类集合出现过 boomFly"——测的是**生成表可达性**，不是运气。
- 自然回放：30 局 **9 胜 21 死**。
- 断网单文件：`SKYFALL-DESCENT.html` 6,799,228 字节、SHA-256 `a1fbc54b…d403`；`/health` 报 0.53.0。
- 台账：**129 workUnits / accepted 0/5**。

## 5. 分族表里还剩什么

- **15 只 Idle-only**：静止待机，需要"待机 + 周期攻击"分支；
- **12 只 Appear+Fly**：飞怪（可用现有 fly 行为）；
- **12 只 Appear+Idle+IdleRock+Walk**：creep 变体；
- **9 只 Appear+Die+Fly**、**9 只 Appear+DigIn/DigOut**（钻地）。

这些都是"一个分支换一族"的机会，比逐只接划算得多。但每加一条分支都要先在页面里验行为，不能只按名字猜。
