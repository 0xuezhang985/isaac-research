# 道具消费者提取管线（把"读伪代码"换成"抽指令"）

上一轮用 `queriedBy` 把 723 个道具聚成几条链（见 `docs/ITEM-CONSUMER-TAXONOMY.md`）。这一轮把**链上的数据自动化抽出来**：不再读 3,000 行伪代码，而是直接从指令流里抠出"哪个函数碰了哪个道具 id"。

## 1. 为什么能从指令抽

原版对道具的查询是固定调用形状：

```
00772a33  6a00        PUSH 0x0        ; 第三个参数 false
00772a35  6814010000  PUSH 0x114      ; 道具 id = 0x114
00772a3a  e8a1dcffff  CALL 0x007706e0 ; HasCollectible
```

所以 **调用前最后一个 `PUSH` 立即数就是道具 id**。这条规则不依赖反编译、不依赖伪代码是否超时——`0x794e50`（42 KB、伪代码超时）同样适用。

## 2. 工具

`scripts/extract-item-consumers.py`

- 输入：`instructions.jsonl.gz`（函数体指令）、`functions.jsonl`（函数边界）、`evidence.json`（真值）；
- 规则：`CALL 0x7706e0`（HasCollectible）/ `CALL 0x770ca0`（GetCollectibleNum）前回溯 6 条指令找 `PUSH imm`；找不到再跟 `MOV reg,imm` + `PUSH reg`；
- 输出：`qa/native-item-stats/consumer-tables.json`（每个函数 → 抽到的 id + 来源地址）；
- 真值校验：与 `evidence.json` 的 `rawTable[id].queriedBy` 对比，算 recall / precision。

## 3. 首次运行结果（真实数据）

| 函数 | 抽到 | 真值 | recall | **precision** |
|---|---|---|---|---|
| `0x780560` | 15 | 15 | **1.00** | **1.00** |
| `0x7729d0` | 57 | 64 | 0.89 | **1.00** |
| `0x77b020` | 18 | 27 | 0.67 | **1.00** |
| `0x782af0` | 15 | 28 | 0.54 | **1.00** |
| `0x78e1f0` | 8 | 16 | 0.50 | **1.00** |

**precision 全部 1.00**：抽出来的每一个 id 都被证据确认过，没有臆造；recall 0.5–1.0，缺的部分是其它调用形状（例如经 `ECX` 传 id、或经由虚函数），下一步按缺口补规则。

这条"精度优先"的性质很重要：管线宁可漏，不可错——漏掉的可以在后续规则里补，错了会污染整张表。

## 4. 已加固的部分

新增规则测试 `test/item-consumer-pipeline.test.mjs`（3 项）：

1. 抽出的每个 id 都必须是 `evidence.json` 里该函数确实查询过的（防臆造）；
2. recall 不得低于 0.5、`extra` 必须为空；`0x7729d0` 必须包含样本里那处 `HasCollectible(0x114)`；
3. 覆盖量必须 ≥ 50 件（防止空表通过）。

## 5. 下一步（下一轮直接产出道具）

1. 用同一工具跑 `0x794e50`（66 件）——它伪代码超时，但**指令流在**，这条管线不受影响；
2. 对每条链抽取"id → 增量常量"：在 `CALL HasCollectible` 之后跟 `ADD/MUL/ADDSS` 的立即数/浮点常量，得到可导入的表；
3. 一次性接入 `0x7729d0`（64）+ `0x794e50`（66）两批，用扩大的 3000 组差分验证。

## 6. 口径

本轮**没有新增道具**，产出是提取器 + 数据表 + 3 项守卫测试。里程碑仍 0/5。
