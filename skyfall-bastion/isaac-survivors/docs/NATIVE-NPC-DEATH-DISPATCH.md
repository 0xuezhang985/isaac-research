# NPC.Update 死亡分派：准备态窗口已验证，运行时仍未接通

本轮游戏版本 **1.03.32 不变**，`runtimeFixed=false`，五阶段仍 **0/5 accepted**。这是原生调用方证据，不是完整 NPC 更新、完整 Boss 或四级绷带已修复。

## 独立成果与来源

- 新成果：`F:\xuhuohua\isaac-re-npc-death-dispatch-20261025`。已有逆向、游戏安装、原 Skyfall 与存档只读；未复制原 EXE、未公开分发素材。
- 原 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 新 REA/Ghidra 证据：`npc-update-rea.json`，`ev_0e9b1be1f26a055ebeb9ffacd0c1de8af6c87f9734d2f1fb61557a42f22b667e`，函数 `0x6c4b30`。静态反编译不是原始源码；运行结论来自另行执行的原指令探针。
- 原指令、脚本与函数体指纹见 `native-a.json`、`native-b.json`、`static-source-identity.json` 与 `source-manifest.json`；所有边界和失败记录保留，不修改原代码迎合预期。

## 已验证的共享规则

| 分支 | 原生证据与实际结果 |
| --- | --- |
| 普通死亡入口 `0x6c8453` | 检查实体 `+0x173`、`+0x172`；未进入死亡路径的反例不触发消费者。探针字段名 removed/renderable 沿用旧夹具，最终结构语义不能仅凭名字认定。 |
| 原血迹消费者 | `0x6c846f → 0x6d4e00` **先于**死亡触发标志判断。低字 `0x10000` 禁血迹时真实返回；否则记录到 `1000:2:1` 效果工厂入口即停止，不假造血迹创建。 |
| 禁死亡触发 | 低字 `0x40000` 跳过 `0x6bbdc0` 和玩家 `0x7a0080` 回调，但不跳过先前血迹处理，也不等价于无奖励。 |
| 禁奖励 | 高字 `0x400` 让本次 HP_DROP 不生成红心，**仍抵达玩家击杀回调**。不能与禁死亡触发混用。 |
| Boss/类型 28 | 无死亡触发的准备态分支继续执行 `0x6d5350`；Boss 或类型 28 写状态 `18`、状态帧 `0`，普通怪进入 `0x6d5400`。本轮不声称完整死亡动画或最终清理已恢复。 |
| 冰冻转死 `0x6ca509` | 当前死亡、先前未死亡、虚函数非 Boss、配置非 Boss、**高字 `0x40000`（ICE）**，才调用 `0x6bbdc0`。高字 `0x20000`（ICE_FROZEN）不能替代，低字禁死亡触发不能照搬普通分支。 |
| 真实掉落返回 | 实际从 `0x6c8570` / `0x6ca55c` 调用，60 次跑完整个 `0x6bbdc0` 后返回调用方；其中25次进入原 `Spawn → Pickup.Init → 配置/Play/世界登记`，生成普通整颗红心 `5:10:1`。这里的“完整”只指这些明确准备态下的函数返回，不是所有分支覆盖。 |

上述原生结果使用明确准备的世界、普通空背包玩家、关闭 Lua、暖对象池和 ANM 载入环境；环境适配逐次记录。原 HP_DROP 命中窗口、零伤害 flag26 请求、伤害队列及 NPC.Die 归档先真实执行，但**在 Entity.Die 前停止，再设置死亡入口准备态**：两段之间不是完整同栈引擎链。伤害来源仍为空 EntityRef，不代表真实跟班所有权已经恢复。

## 验证

- 80 个用例，普通怪类型10、Boss类型20、类型28门槛，24个随机种子以及原生标志反例。
- 两次新进程重放字节一致，每轮记录 **2,485,953** 条执行指令（含准备过程和宿主 CRT），独立模型 **106,852** 项比较 **0差异**。
- 7种错误模型被检出：忽略前一死亡状态、忽略配置 Boss、错 ICE 位、错误搬用普通死亡触发门槛、把血迹移到触发门槛后、NoReward 跳过回调、类型28当普通终结。
- 在线/HTTP(S)全部阻断的独立包各4个真实 Game 用例：三级/四级绷带分别击杀 Gaper/Monstro。四级弹体确有 bit15，但游戏仍未消费对应随机请求、未生成红心；**缺口复现，不算修复成功**。
- 规则、标准客户端、截图、台账浏览器与指纹核对汇总在 `qa/npc-death-dispatch-10332/verification-summary.json`。本轮未做全量回归、自然通关、正常时钟节点验收或外部 Claude 审阅，不能引用上轮结果充当本轮通过。

## 明确未完成与下一步

1. 完整 `NPC.Update` 入口探索已保留两个失败：旧 memcpy 夹具限制，以及零长度复制修正后在 `0x41cf1f` 触发的写保护 `0x12045250+4`（此前记录了44字节分配）。这是当前准备环境边界，不是已恢复完整更新；先定位所属容器/字段，不放开所有写保护。
2. 实际继续 `0x7a0080` 后到原配置查询 `0x694fb0`（调用方 `0x695046`，10:0:0）停止；不是用零返回跳过玩家击杀效果。需补原 NPC 配置和后续消费者。
3. 原 `+0x172` 在本窗口没有被证明清除，不能据此实现每帧“已死就掉心”；需追踪上游状态17/18、首次转死与调用时钟，证明一次性调度。
4. 沿 `0x67af60` 第5个栈参数 → `0x431310` → 实体父级/生成者恢复真实来源，再把同批伤害、归档、死亡分派接入共享运行模块，复用1.03.32普通心消费者。不能用“绷带击杀时随机掉心”替代。
5. 原血迹/特效工厂、`0x6d5400`、世界清理、肉块1000:7、其他特殊跟班、全部 Boss 阶段与全量原版内容继续保留，范围不缩减。

复现命令（只写新输出文件，需现有 `python_deps`）：

```powershell
$env:PYTHONPATH='F:\xuhuohua\isaac-re-analysis\python_deps'
$env:PYTHONDONTWRITEBYTECODE='1'; $env:PYTHONIOENCODING='utf-8'
$B='F:\xuhuohua\isaac-re-npc-death-dispatch-20261025'
$OUT='F:\xuhuohua\isaac-re-npc-death-recheck-'+(Get-Date -Format 'yyyyMMdd-HHmmss')
New-Item -ItemType Directory -Path $OUT -ErrorAction Stop
Copy-Item -LiteralPath "$B\probe.py","$B\verify.mjs","$B\matrix-cases.json" -Destination $OUT
python "$OUT\probe.py" --cases "$OUT\matrix-cases.json" --out "$OUT\recheck-a.json"
python "$OUT\probe.py" --cases "$OUT\matrix-cases.json" --out "$OUT\recheck-b.json"
node "$OUT\verify.mjs" "$OUT\recheck-a.json" "$OUT\recheck-b.json" "$OUT\recheck-diff.json"
```

未来续作的新逆向输出应另建新目录；本目录验签后只读。
