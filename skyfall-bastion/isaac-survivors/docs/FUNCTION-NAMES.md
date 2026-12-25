# 官方名表给我们的函数正名（第 94 轮）

用上一轮抽出的 761 条 API 名表反查我们一直在用的地址，**大部分函数现在有官方名字了**。

## 1. 对照表

| 地址 | 官方名 | 我之前的叫法 | 结论 |
|---|---|---|---|
| `0x763570` | **`EvaluateItems`** | 一致 | ✅ |
| `0x780560` | **`GetBombFlags`** | “炸弹标志位构建器” | ✅ 名字证实 |
| `0x7c7960` | **`GetZodiacEffect`** | “黄道表查询” | ✅ 名字证实 |
| `0x6cb2e0` | **`FireProjectiles`** | 一致（后来我误改成“公共函数”） | ✅ |
| `0x7d7290` | **`UsePoopSpell`** | “给炸弹写四个字” | ❌ **是便便法术** |
| `0x7bf6c0` | **`GetTearHitParams`** | “消耗炸弹掩码的大函数” | ❌ **是泪弹命中参数** |
| `0x639750` | `FireProjectile` | 跟班发射入口 | ✅ |
| `0x790af0` | `FireTear` | 通用泪弹 | ✅ |
| `0x75f0e0` | `AddCollectible` | 曾与 0x9302e0 混 | ✅ |
| `0x9302e0` | `AddCollectibleEffect` | 曾误标 AddCollectible | ✅ 已纠 |

## 2. 两处必须更正的理解

### `0x7bf6c0` = `GetTearHitParams`（不是炸弹掩码）

我在第 81/82/85 轮把这里的**四字掩码组**当成“炸弹类别掩码”，还做了 `BOMB_WORD_BITS` 与“Fast/Glitter 命中”的分析。

**现在名字说明：这是“泪弹命中参数”函数。** 那些四字组是**泪弹命中标志**（穿透、追踪、溅射等），不是炸弹类别。

因此：
- `bomb-flags.js` 的语义标注（Fast Bombs / Glitter Bombs 等条目名）**需要重新核对**；
- 但 `GetBombFlags(0x780560)` 确实存在且确实查 15 件炸弹道具——**那部分没错**；
- 错的是把 `0x7bf6c0` 的四字组当成“炸弹类别”。

### `0x7d7290` = `UsePoopSpell`

第 75 轮我把它读成“把四个字写进实体 +0x438 的炸弹写入者”。现在名字说它是**便便法术**——它写的是“便便生成”的参数，不是炸弹标志。

## 3. 这些更正影响什么

| 已交付物 | 影响 |
|---|---|
| `bomb-flags.js`（BOMB_WORD_BITS） | 数值来自 `GetBombFlags`，**仍然有效**；但“类别语义”要重读 `GetTearHitParams` 后才能定 |
|Virgo/Pisces 接入 | 不受影响（用的是 `GetZodiacEffect` 与 `EvaluateItems`） |
| 文档 BOMB-*.md | 需要加“`0x7bf6c0` 是 GetTearHitParams”的更正注记 |

## 4. 下一步

用这些**官方名**重新整理调用链，比之前靠猜快得多：

1. `GetTearHitParams`（`0x7bf6c0`）→ 读它的四字组到底代表哪些命中属性；
2. `FireProjectiles`（`0x6cb2e0`）→ 玩家与跟班共用的发弹路径；
3. `FireProjectile`（`0x639750`）→ 跟班逐变体参数（已抽 7 条）。

## 5. 验证

规则 **42,901 项全过**；冒烟门 5/5；台账新增更正记录；accepted 仍 **0/5**。
