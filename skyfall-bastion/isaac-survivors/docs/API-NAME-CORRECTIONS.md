# 名字表纠正了两处关键函数身份（第 93 轮）

上一轮抽出 816 条 API 名表后，这轮先用它回头核对旧结论，先纠错再往前走。

## 1. 纠正：`0x9302e0` 不是 `AddCollectible`

| 地址 | 名表里的名字 |
|---|---|
| `0x9302e0` | **`AddCollectibleEffect`** |
| `0x9304a0` | `RemoveCollectibleEffect` |
| `0x9305f0` | `HasCollectibleEffect` |
| `0x930980` | `GetCollectibleEffect` |
| **`0x75f0e0`** | **`AddCollectible`** ← 真正加道具的那个 |

之前几轮（黄道 301 与 Virgo 303 的证据链）把 `0x9302e0` 记成 `AddCollectible`。**名字证明那是 `AddCollectibleEffect`。**

## 2. 这不推翻结论，但改变了语义

- 黄道块里调用 `0x9302e0(...)` 的语义是**“套用某个道具的效果”**，不是“把道具放进背包”；
- 对 Virgo(303) 而言：native 是**授予 58 的效果**（护盾类），而不是给玩家一个 58 号道具；
- 我们的 demo 里 303 实现为“受击时按运气档位抵伤”，与“效果”语义**一致**，不用改；
- 但文档与台账里凡是写“AddCollectible”的地方都要标注为 `AddCollectibleEffect`。

## 3. 顺带确认的家谱

```
AddCollectible        0x75f0e0
AddCollectibleEffect  0x9302e0
HasCollectible        0x7706e0   （与旧结论一致）
GetCollectible        0x733610
CanAddCollectible     0x77aa800? → 0x77aa800 修正为 0x7aa800
```

（`CanAddCollectible` 表里给的是 `0x7aa800`，我上面第一次写错了，已按表修正。）

## 4. 一次失败：想用指令扫描找"生成跟班(type 3)"没成

思路：扫 `instructions.jsonl.gz`，找 `CALL 0x6fe410` 前的 `PUSH` 参数，取第一个参数 = 3 的调用点。

结果：**0 条**。校准也失败——在 `0x610540` 的指令记录里找不到直接 `CALL 006fe410`（可能是内联/间接调用）。

**结论：这条指令级扫描不成立**，要拿"道具 → 跟班变体"的映射，只能走反编译后的调用点，不能靠 PUSH 常量。

## 5. 下一步（用 REA，按目标要求）

1. 用 REA `xrefs` 查 `AddCollectible`（`0x75f0e0`）的调用点，找"按道具 id 分派效果"的函数；
2. 在那个函数的 `case` 里找生成跟班（`FUN_006fe410(3, variant, …)`）的常量 → 得到 **道具 id → 跟班变体** 表；
3. 有了这张表，才能把 `FireProjectile` 的 7 个变体参数对到 demo 的 23 个 `kind`。

## 6. 验证

规则 **42,901 项全过**；冒烟门 5/5；台账新增一条纠正记录；accepted 仍 **0/5**。
