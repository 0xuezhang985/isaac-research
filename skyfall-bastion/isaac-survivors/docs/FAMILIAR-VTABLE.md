> **2026-10-24 更正：本文为历史探索，旧版函数/字段推断不能作为当前移植依据。** 原生 Entity.Update 注册跳板 0x8c5d10 跳虚表 +0x0c，跟班实际入口是 0x61da10（slot 3）；0x610540（slot 9 / +0x24）是 KillWithSource，不是 Update。type +0x28、variant +0x2c、subtype +0x30；type 5 是拾取物，不是跟班投射物。原 ANM 的 Shoot 帧长也不等于开火间隔。证据和本轮有界修复见 `FAMILIAR-COMMON-SHOOTING-1.03.10.md`。

# 跟班：拿到 vtable 与更新函数（用 REA，第 91 轮）

用户指出：卡住就该用 REA，不要自己啃。这轮改用 REA 之后，两小时内拿到了之前几轮都没拿到的东西。

## 1. 先纠正我自己的一个判断

上一轮我说"REA 要重启 DSH 才能用"。**错了。**

REA 的 CLI 只需要在**当前 shell** 里设环境变量即可；只要把启动超时调高（大二进制默认 330 s 不够）：

```powershell
$env:GHIDRA_INSTALL_DIR='D:\Tools\ghidra_12.1.4_PUBLIC'
$env:JAVA_HOME='D:\Tools\jdk21\jdk-21.0.12.1+1'
$env:REA_GHIDRA_STARTUP_TIMEOUT_MS='1800000'
rea search <exe> 'famili' --kind strings --mode regex
```

## 2. 字符串搜索直接命中类名与告警

```
0xb642b0  "Entity_Familiar::ThrowDip: couldn't find a candidate..."
0xb63dcc  "[warn] Tried to add familiar %d to delayed again!"
0xc5d680  ".?AVEntity_Familiar@IsaacRepentancePlus@@"
0xb6eea4  'Error in "PostFamiliarUpdate" call: %s'
0xb71414  "ToFamiliar" / 0xb721b8 "CheckFamiliar" / 0xb73180 "IsKeyFamiliarTarget"
```

这些是**回调 API 名**，说明 Ghidra 的 RTTI 分析已经给类标签了。

## 3. Ghidra 里已经有 `Entity_Familiar::vftable`

用自写 `ListNames.java` 列出含 "Familiar" 的符号（33 条），关键一条：

```
0x00b6491c  Label  IsaacRepentancePlus::Entity_Familiar::vftable
```

## 4. 用 `DumpVtable.java` 把 vtable 前 48 项与其中 10 个方法反编译

| slot | 地址 | 行数 | 特征 |
|---|---|---|---|
| 1 | `0x60de70` | 1,421 | 大函数 |
| 3 | `0x61da10` | 2,689 | 最大，疑似 Render/Update |
| 5 | `0x624e10` | 531 | — |
| 7 | `0x6b1260` | 274 | 里面对比 `*(int*)(param_1+0x28) != 7` |
| 8 | `0x62cdc0` | 145 | 1 次实体生成 |
| **9** | **`0x610540`** | **964** | **9 次实体生成 → 这是 Update/攻击** |

## 5. 两个新事实

1. **`+0x28` = 跟班变体 id**（slot 7 用它判断类型）；
2. **slot 9（`0x610540`）里一次更新会生成 9 个实体**，其中：

```c
FUN_006fe410(1000, 2,  …)   // 伤害数字类特效
FUN_006fe410(1000, 7,  …)
FUN_006fe410(1000, 0xf,…)
FUN_006fe410(1000, 0xc,…)
FUN_006fe410(3,   0xd9, …)  // 变体 0xd9（217）
FUN_006fe410(5,   0x14, …)  // 变体 0x14（20）
FUN_006fe410(5,   0x0a, …)  // 变体 10
```

`FUN_006fe410(type, variant, pos, …)` 是实体生成器：`type 5` + 不同 variant 正是**跟班投射物**的不同品类，`type 3` 是另一种（0xd9 = 217）。

## 6. 还没做完的

- slot 9 里只有 1 处对 `+0x28` 的比较，说明**逐只跟班的差异不在 Update 主干**，而在它调用的子函数里（很可能在 slot 5 或某个 `FireTear` 辅助函数）；
- 需要下一步：把 slot 9 中对 `type 5` 的调用点上下文读出来，看它按什么参数决定 variant/伤害/间隔。

## 7. 产出

- `F:\xuhuohua\isaac-re-analysis\ghidra-scripts\ListNames.java`（按名字列符号）
- `F:\xuhuohua\isaac-re-analysis\ghidra-scripts\DumpVtable.java`（反编译 vtable 方法）
- `F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-names.txt`（33 条符号）
- `F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-vtable.txt`（vtable + 10 个方法全文）
