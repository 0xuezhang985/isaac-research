> **2026-10-24 更正：本文为历史探索，旧版函数/字段推断不能作为当前移植依据。** 原生 Entity.Update 注册跳板 0x8c5d10 跳虚表 +0x0c，跟班实际入口是 0x61da10（slot 3）；0x610540（slot 9 / +0x24）是 KillWithSource，不是 Update。type +0x28、variant +0x2c、subtype +0x30；type 5 是拾取物，不是跟班投射物。原 ANM 的 Shoot 帧长也不等于开火间隔。证据和本轮有界修复见 `FAMILIAR-COMMON-SHOOTING-1.03.10.md`。

# 从 API 名表反查跟班攻击入口（第 91 轮）

这轮把「跟班打什么」从猜测变成了**有名字的地址**。

## 1. 突破口：注册表就是名字大全

`FUN_00866960`（31,594 字节）里是一张**API 注册表**，形如：

```c
FUN_00885e00("FireProjectile", FUN_00639750);
FUN_00885930("PlayShootAnim",  FUN_00614500);
FUN_00885ce0("AddToDelayed",   FUN_00613fe0);
FUN_00885ce0("AddToOrbit",     FUN_006127b0);
```

整张表抽出 **816 个名字 → 地址**，已存 `ghidra-dump/familiar-api-names.json`。其中跟攻击直接相关的：

| 名字 | 地址 | 用途 |
|---|---|---|
| **`FireProjectile`** | **`0x639750`** | 跟班发射入口（5,527 B） |
| `FireTear` | `0x790af0` | 通用发泪弹（1,531 B） |
| `FireBrimstone` | `0x7a0f50` | 激光 |
| `FireTechLaser` | `0x7aab70` | 科技激光 |
| `FireBomb` | `0x7a0970` | 炸弹 |
| `FireKnife` | `0x7aded0` | 刀 |
| `CanShoot` | `0x7539f0` | 是否可射 |
| `FireDelay` | `0x782a70` | 射速延迟 |
| `PlayShootAnim` | `0x614500` | 射击动画 |
| `PlayChargeAnim` | `0x6142e0` | 蓄力动画 |

## 2. 已确认的两层结构

1. `Entity_Familiar::Update`（`0x610540`）按 `param_1[0xc]` 的变体号分派（6 个分支）；
2. 发射统一走 **`FireProjectile`（`0x639750`）**，它拿实体、位置、参数 `param_3`。

所以"每只跟班不同"的差异点，就在 `FireProjectile` 里按 `param_3`/变体号选择 `FireTear` / `FireBrimstone` / `FireTechLaser` 这类调用。

## 3. 本轮产出

- `ghidra-dump/familiar-api-names.json`：816 条「名字 → 地址」
- `ghidra-dump/familiar-fireprojectile.txt`：`FireProjectile`（5,527 B）与 `FireTear`（1,531 B）全文
- `scripts/` 下新增 `DumpAt.java`：**按 xref 站点反编译所属函数**（REA 给站点，Ghidra 给全文）

## 4. 下一步

1. 读 `FireProjectile` 里的分支：它按什么选择投射物类型与参数（这决定我们 23 只的差异表）；
2. 读 `FireTear` 的签名与默认参数（速度、伤害来源、是否取玩家属性）；
3. 把 `param_1[0xc]` 的变体号与 demo 的 23 个 `kind` 对上。

## 5. 验证

规则 **42,901 项全过**；冒烟门 5/5；台账本轮新增一条；accepted 仍 **0/5**。
