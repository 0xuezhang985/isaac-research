# 官方函数名词表（项目用到的 84 个地址）

来源：`FUN_00866960` 里的 API 注册表（761 条），与本项目文档/代码里出现过的地址求交集。
原始数据：`qa/event-items/glossary-official.json`。

## 核心

| 地址 | 官方名 | 用途 |
|---|---|---|
| `0x763570` | `EvaluateItems` | 每件道具的无条件属性（我们属性模型的源头） |
| `0x780560` | `GetBombFlags` | 15 件炸弹道具 → 标志位 |
| `0x7c7960` | `GetZodiacEffect` | 黄道十二宫 → 授予物 |
| `0x7bf6c0` | **`GetTearHitParams`** | 泪弹命中参数（**曾被误读成炸弹类别**） |
| `0x6cb2e0` | `FireProjectiles` | 玩家/跟班共用的发弹入口 |
| `0x639750` | `FireProjectile` | 跟班发射（逐变体参数） |
| `0x790af0` | `FireTear` | 通用泪弹 |
| `0x7a0f50` | `FireBrimstone` | 激光 |
| `0x7aab70` | `FireTechLaser` | 科技激光 |
| `0x75f0e0` | `AddCollectible` | 加道具进背包 |
| `0x9302e0` | `AddCollectibleEffect` | 套用道具**效果**（黄道用的就是这个） |
| `0x7706e0` | `HasCollectible` | 持有判定 |
| `0x771550` | `HasTrinket` | 饰品判定 |
| `0x7d7290` | **`UsePoopSpell`** | 便便法术（**曾被误读成炸弹写入者**） |

## 状态/伤害相关

| 地址 | 官方名 |
|---|---|
| `0x6ac2a0` | `SetSize` |
| `0x6ad500` | `AddPoison` |
| `0x703330` | `SpawnParticles` |
| `0x779360` | `GetMovementInput` |
| `0x7cba30` | `UpdateCanShoot` |
| `0x781b90` | `GetMultiShotParams` |
| `0x7539f0` | `CanShoot` |
| `0x782a70` | `FireDelay` |
| `0x614500` | `PlayShootAnim` |
| `0x6142e0` | `PlayChargeAnim` |

## 还能用的判定/效果族

| 地址 | 官方名 |
|---|---|
| `0x9304a0` | `RemoveCollectibleEffect` |
| `0x9305f0` | `HasCollectibleEffect` |
| `0x930980` | `GetCollectibleEffect` |
| `0x930a70` | `GetCollectibleEffectNum` |
| `0x930680` | `HasNullEffect` |
| `0x9306c0` | `ClearEffects` |
| `0x77aa800`→`0x7aa800` | `CanAddCollectible` |
| `0x733610` | `GetCollectible` |
| `0x770ca0` | `GetCollectibleNum` |
| `0x75b14e0`→`0x5b14e0` | `IsCollectible` |

## 自动化交叉检查

`scripts/crosscheck-address-names.py` 会把 `docs/**.md` 里出现的每个地址拿去和名表比对，输出：

- `qa/event-items/address-name-crosscheck.json`：357 处命中；
- `qa/event-items/doc-conflicts.json`：**prose 与官方名冲突的行**（本轮清掉了唯一一条真实冲突：`ZODIAC-HANDLERS.md` 里“与炸弹标志同族”的说法）。

这个脚本以后每轮都能跑，**防止旧标签再次混进文档**。
