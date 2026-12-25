# 批次 B：带"未移植消费者"记录的 stats-only 准入

批次 A 的规则只接受"外来消费者 ⊆ 已移植泪弹函数"的道具。批次 B 面对的是另一种情况：**外来消费者没移植，但道具的属性增量仍可精确复现**。

## 1. 规则

```python
STAT_ONLY_CONSUMERS = {0x794e50: 'player update tick (0x794e50) not ported'}

if why == ['queried outside 0x763570'] and foreign <= set(STAT_ONLY_CONSUMERS):
    classification[i] = ['stat only (rule): ' + <未移植消费者说明>]
```

关键点：**分类字符串里必须写出"未移植"**。这样看台账的人不会把"属性对了"误当成"玩法对了"。

## 2. 本批入库 3 件

| 道具 | 原生增量 | 备注 |
|---|---|---|
| Mini Mush（71） | range +100、speed +0.3 | stats only |
| SMB Super Fan（189） | damage +0.58、tears、range +100、speed +0.2 | 另带 items.xml 的 HP 授予 |
| 2Spooky（554） | tears +1.7、shotSpeed +0.2 | stats only |

Demo 内逐件实测（各自新建一局）：71 → speed 与射程三项；189 → damage +0.582、rate、射程三项、maxHp +2；554 → rate +0.568、shotSpeed、射程三项。与原生样本一致。

## 3. 为什么只放 3 件，而不是把 78 件全放

候选清单里 **78 件**都有属性增量 + 外来消费者，其中 44 件只有一个消费者。如果我把规则写成"任何未移植消费者都接受"，一次能进几十件——但那是**用属性数量冒充玩法进度**，正是任务里明令禁止的虚报。

所以每批只放开**一个有证据的消费者**：这批是 `0x794e50`（玩家更新 tick）。下一批要先说清 `0x7729d0`（命中/受伤派发）是什么，再放开它。

顺带说明：剩下 5 件同样只被 `0x794e50` 查询的候选（513 Bozo、214 Anemic、299 Taurus 等）实际还带其它消费者，本次规则没覆盖，仍在门外。

## 4. 验证

- 差分闸门：**3000 组原生-模型组合，0 不一致**。
- 规则：**42,599 项全过**。`test/tear-items.test.mjs` 拆成两组断言：规则接纳的泪弹件（110/201/228/230/463/659）分类须以 `tear item (rule):` 开头；stats-only 件（71/189/554）须以 `stat only (rule):` 开头**且包含 "not ported"**。
- 浏览器：**48 份脚本 / 3,408 项全过**。
- 自然回放：30 局 **12 胜 17 死 1 超时**。
- 断网单文件：`SKYFALL-DESCENT.html` 6,648,300 字节、SHA-256 `89cb742e…8e86`；`/health` 报 0.51.0。
- 台账：**124 workUnits / accepted 0/5**。

## 5. 未完成

- 这 3 件是 stats-only，`0x794e50` 的行为未移植；
- 其余消费者（`0x7729d0`、`0xa0a720`、`0x431830`、`0x78e1f0`…）还没有各自的证据规则；
- 持有 4 份以上仍是 1–3 份采样的线性外推，未与原生对照。
