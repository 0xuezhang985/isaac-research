# 补采成功了：47 件都有真实属性效果（第 56 轮）

上几轮我说"47 件卡在缺原生采样"。这轮去试了，**结论是能采，而且采出来和之前的判断不一样**。

## 1. 采样器是可用的

`scripts/native_stat_runner.py` 里的 `Runner.run(inventory)` 直接跑原生 `EvaluateItems`（0x763570），返回玩家快照。所以任意道具都能现场采：

```python
r = NR.Runner()
base = NR.stats(r.run({}))
s = NR.stats(r.run({531: 1}))
```

## 2. 第一个发现：之前的"无属性变化"是读错了数据

`qa/native-item-stats/evidence.json` 里的 `rawTable[i].x1/x2` **不是单件状态**——它是某个组合前后的对比。我此前用 `x1→x2` 判断"这件道具改了什么"，于是把很多件判成"完全不改属性"。

现场采样才对：

| 道具 | 真实单件效果 |
|---|---|
| 531 | damage 3.5 → 7.79、**maxFireDelay 10 → 31**、**range 260 → 208** |
| 228 | maxFireDelay 10 → 8.30 |
| 51 | damage 3.5 → 5.19 |
| 30 | range 260 → 360 |

## 3. 47 件全部有真实效果

新增 `scripts/sample-solo-deltas.py`，对 47 件逐一单独采样，结果存在 `qa/native-item-stats/solo-deltas.json`：

```
items 47 · withDelta 47 · multi-field 15 · single-field 32
字段分布：damage 20、maxFireDelay 19、range 14、speed 8、shotSpeed 8、luck 4
```

**没有一件是"零效果"。** 之前"580 件无变化"的结论，至少有 47 件是被读法坑了。

## 4. 第二个发现：这些效果**不是线性的**

| 道具 | 1 件 | 2 件 | 3 件 |
|---|---|---|---|
| 531 maxFireDelay | 31.0 | 31.0 | 31.0 |
| 531 damage | 7.79 | 9.68 | 11.26 |
| 6 maxFireDelay | 5.69 | 5.00 | 5.00 |
| 30 range | 360 | 460 | 560 |

看 531：**damage 随件数增长，但 maxFireDelay 一件就到底**。看 6：1 件 5.69、2 件 5.0——这是**泪量上限（clamp）**在起作用。

也就是说：拟合器"每件一个线性 op"的假设，在这些道具上**部分成立、部分不成立**。这解释了为什么单件能对上、叠加就错——问题在 **op 与 clamp 的先后**，不是"缺采样"。

## 5. 所以这一轮的真实结论

- ❌ 旧结论"缺采样" → 错，采样器一直能用；
- ❌ 更早结论"47 件里有 580 件无效果" → 至少 47 件是读法错误；
- ✅ 新结论：**47 件都有效果，其中至少 15 件是多字段**，难点是**clamp 与 op 的顺序**。

## 6. 下一步（明确）

1. 给拟合器加 **clamp-aware 拟合**：若某字段在多件时饱和，就把该 op 标为 `clamp`，顺序排到 clamp 之后；
2. 用 `solo-deltas.json` 作为单件验收依据（而不是 `rawTable` 的 x1/x2）；
3. 重跑 3000 组合差分，目标仍是 **0 不符**，达不到就不入库。

## 7. 本轮验证

- 新增采样脚本与 `solo-deltas.json`（47 件）；
- 运行时未变（136 道具）；规则 **42,813 项全过**、页面探测 `errors []`；
- 台账：**175 workUnits / accepted 0/5**。
