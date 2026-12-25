> 2026-10-24 更正：本文保留为历史记录。0x6670f0 是 Tear.Update；0xc34xxx 标志集合可从已校验 PE 静态读取，旧“非消费方／全部为零”结论无效。Entity 与 TearParams 字段不可混用。当前逐指令证据见 [NATIVE-TEAR-FLIGHT.md](NATIVE-TEAR-FLIGHT.md)。

# 泪弹标志消费方定位（0.24.0 之前的研究记录，2026-10-18）

## 目标

104 分裂泪弹、221 橡胶胶水（弹跳）、369 连续统（穿墙）三件道具只被"未实现的泪弹标志"挡住，且它们都在原版 **treasure** 池里（已核对 `itempools.xml`：三种资源包里都是 `treasure`），所以只要实现对应标志的行为就能接入。难的是：标志位 → 行为的消费代码在 `Entity_Tear::Update`（未移植），参数（弹跳衰减、分裂数量/角度、穿墙条件）必须从原生代码里读出来，不能猜。

## 已完成的定位工作

1. **RTTI 符号**：`symbols.jsonl` 里有 `IsaacRepentancePlus::Entity_Tear::vftable`（`0x00b64eac`，`.rdata`）。按 PE 段表（镜像基址 0x400000、`.text` RVA 0x1000）解出 24 个虚函数指针：
   `0x665ea0, 0x6660a0, 0x6ae7d0, 0x6670f0, 0x679400, 0x6790c0, 0x6b2000, 0x6b1260, 0x6ace60, 0x6ac920, 0x6acb00, 0x40c200×2, 0x6b1000, 0x6b10d0, 0x6b2fa0, 0x675fa0, 0x6666c0, 0x5ccc00×2, 0x6a8ee0, 0x5ccc10, 0x6b63b0, 0x673660`
2. **函数体量**：`0x6670f0` 是 **50,227 字节**（vtable 里最大），基线导出里没有它的伪代码——`native_full/summary.json` 记录 9 个反编译失败，它就是其中之一（90 秒超时）。
3. **重试**：用 `ghidra_scripts/RetryIsaac.java`（90s）重试失败，诊断 `process: timeout`；`0x6b2000`、`0x6b2fa0` 反编译成功但只有 500–5000 字节，是小的辅助/渲染函数，不含弹道逻辑。
4. **汇编层观察**：从 `native_full/instructions.jsonl.gz` 取出 `0x6670f0` 的 **11,466 条指令**（存到工作区 `asm-6670f0.txt`），统计 `TEST/AND` 的立即数掩码只有 `0x1, 0x2, 0x4, 0x44, 0x20, 0x1000`——没有出现 128 位泪弹标志第 6/19/38 位对应的掩码。这说明 `0x6670f0` 更可能是房间/游戏主更新，而不是泪弹自身的更新。
5. **长超时重试成功**：新增 `RetryIsaacLong.java`（900 秒）后 `0x6670f0` 反编译完成，得到 **115,555 字节**伪代码（`native_retry_round5_long/pseudocode/006670f0.c`）。这是本轮最实质的产出：基线里缺失的最大函数现在可读。
6. **该函数仍不是标志消费方**：在 115KB 伪代码里检索 `0x80000`（bit 19）、`0x40`（bit 6/38）、`0x1488/0x1490/0x1494`（标志字偏移）均为 0 命中，说明它既不是 Entity_Tear 自身更新，也不直接读玩家标志字。全语料里 `0x80000` 的 18 处命中分散在 0x4c8090/0x65b670/0x6ae820/0xa5e490 等函数，且多为其它字段的掩码，不能据此认定。
7. **找到 TearFlags 的真实偏移**：模组 API 的属性注册函数 `0x00866960.c` 里有 `FUN_0087ff40("TearFlags",FUN_004177c0,FUN_00676150)`；getter `0x004177c0` 读 `Entity_Tear + 0x428/0x42c/0x430/0x434`（4×uint32 = 128 位），setter `0x00676150` 末尾写同一组偏移。**泪弹标志字 = `Entity_Tear + 0x428`**（不是玩家 `+0x1488`）。
8. **同一属性表给出 Entity_Tear 字段图**（可直接用于下一轮）：
   `TearFlags 0x428`、`TearDamage 0x48`、`TearScale 0x4c`、`TearHeight 0x50`、`HomingFriction 0x41c`、`WaitFrames 0x438`、`ContinueVelocity 0x43c`、`KnockbackMultiplier 0x460`、`StickTarget 0x478`、`StickDiff 0x47c`、`StickTimer 0x484`、`CanTriggerStreakEnd 0x7e8`、`ParentOffset 0x7f4`。
9. **标志掩码 → 位号对照**来自 `qa/native-tears/evidence.json` 的 `flagConstants`（26 个地址）：例如 `0xc34bb0=bit0`、`0xc34b50=bit1`、`0xc34ba0=bit2`、`0xc34b80=bit19`、`0xc34c50=bit127`。**bit 6（104 寄生虫）在已采样的 26 个常量里没有对应地址**，这是它至今无法判定的直接原因。
10. **setter 就是"按标志生成泪弹特效"的分派器**：`0x00676150` 依次测试 `0xc34920→gfx/TearHalo.anm2`、`0xc34a00→LittleHornTearEffect`、`0xc34970/0xc34ab0/0xc34900/0xc34ac0→HolyLight / Jacob's Ladder / Mysterious / FireMind / DarkMatter`，并设置 `+0x6d0 |= 0x3000`。这给出 494/533/317 等道具的**特效名**证据（视觉层），但它们的伤害/触发概率仍在别处。
11. **全语料按 `Entity_Tear + 0x428` 反查**：96 处命中，集中在 `0x679400`（多标志渲染分支）、`0x676be0`（标志指针助手）、`0x6a24d0`（玩家标志→泪弹 0x428 的生成路径）、`0x97baa0`/`0x481410`（道具写入 bit19）。**没有**任何函数用 `0x428 & 0xc34b80` 直接测试 bit19——说明橡胶胶水的弹跳不是"每帧读标志"的实现，需要从 `ContinueVelocity 0x43c` 或生成路径继续找。

## 结论与下一步

- 三件道具**不能**在没有参数证据的情况下接入；强行写"弹跳 3 次、分裂 ±30°"之类会产出与原生不符的数值。
- 下一轮的正确顺序：
  1. 先定 **Entity_Tear 的结构布局**：用构造函数（vtable 之前的对象初始化）或 `GetTearFlags` 一类访问器确认位置/速度/标志字段偏移。
  2. 用**泪弹生成点**（`0x61da10` 等 FUN_007bf6c0 调用者）反查泪弹对象的 update 调用，而不是继续猜大函数。
  3. 找到后按标志位读取分支，提取：弹跳次数/衰减、分裂数量/角度/伤害、穿墙条件。
  4. 再把三个行为写进 `game.js` 的 `updateShots`，用真实浏览器验证（穿墙泪弹飞出房间后仍存活、弹跳次数、分裂子泪伤害）。
- 在那之前，104/221/369 保持排除，理由仍写在 `qa/native-item-stats/evidence.json` 的 `classification` 里。

## 研究输出位置（隔离，不改既有来源）

- `F:\xuhuohua\isaac-re-analysis\native_retry_round5\`（90s 重试结果）
- `F:\xuhuohua\isaac-re-analysis\native_retry_round5_long\`（900s 重试结果，含 0x6670f0 的 115KB 伪代码）
- 工作区 `asm-6670f0.txt`（11,466 条指令的导出，供下一轮检索）
- 新增脚本 `ghidra_scripts/RetryIsaacLong.java`（复制自 RetryIsaac，仅改超时；不修改原脚本与工程）

## 第 6 轮（2026-10-18）：0xc34xxx 是标志集合，不是掩码

本轮澄清了第 5 轮"bit-19 掩码从不与 +0x428 比较"的困惑：`DAT_00c34xxx` 实际是 **16 字节的标志集合**（`FUN_00417170` = 128 位交集，`FUN_004171b0` = 判非空），反编译器只内联了第一个 dword，看起来才像标量掩码。21 个集合地址在 PE 映像里全为 0（运行期构造），所以位映射需要运行期 dump。

消费方已定位：`0x679400` 一函数内做了 10 次集合测试，是通用泪弹更新/命中路径；另有 `0x96fc70`/`0x9704a0`/`0x9737b0` 等特殊弹种路径。详见 `docs/RE-TEAR-FLAGS-CONSUMERS.md`，原始扫描在 `F:/xuhuohua/isaac-re-analysis/tear_flags_round6/`。
