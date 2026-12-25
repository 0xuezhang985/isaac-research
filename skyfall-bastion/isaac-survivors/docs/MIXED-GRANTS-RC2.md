# 混排生命奖励与 Marrow：独立候选 1.03.70-bone.rc2

**主版仍为 1.03.69、189 件道具。** RC2 共 190 件，只新增 #541 Marrow（骨髓）；主版及阶段验收不变。移除了 RC1 的开局赠送骨心。以下分开统计原生覆盖、独立游戏接入、实际拾取和通关。

| 环节 | 可复验的结果 | 不代表什么 |
|---|---|---|
| 原版来源 | 仅本机、只读 Repentance PE；SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。REA/Ghidra 回执 `ev_b0543b0660501f98510028dea331a25964ca1a4a5ff8c998e0b36bc8725aa304`。两次原指令执行快照逐字节相同。 | 静态反编译及准备好内存的指令执行，不等于恢复原始源码、完整引擎或全游戏动态追踪。 |
| 共享奖励 | 从 DLC3 的属性全选 65 个有 maxhearts/hearts/soulhearts/blackhearts 的道具 ID，逐一通过同一实现：11 种混排状态，715 条序列 × 6 步＝4,290 次状态对照。包括两次发奖、扣普通上限、两次离房；2,348 个状态保留超出普通上限的红心，130 次无临时上限额度仍能回血，846 次扣除额度，54 次保住最后容器。 | 是奖励这一段逻辑，不为这 65 件道具的其他效果背书。角色/成就等外部回调有明确夹具边界。 |
| 可玩件数 | 这一族中原已开放的 38 件，全数在断网候选中连续实体接触两份，共 76 次，比较血量、额度与资源；不是新开放 38 件。地面心独立对照 60 次：37 次应收取、23 次应拒收，血量、声音请求、动画与是否消耗相符。 | 地面心 6 次胆小心无素材不代换；1 次首次解锁未返回，不当作通过。已解锁的同输入单独验证。 |
| 特殊分支 | #541 / #547 / 邻接 #548 共 288 组。#541 有奖励时加一枚骨心并掉 3 颗整红心；无奖励时既不发东西也不推进道具随机流。96 组骨髓原生输入、144 个子实体，比较每个种子及字段；48 组负例。#547 仅 12 组满足条件的分支生成饰品 21，未开放。 | 子实体字段 +0x554 仅知依次写入 0/1/2，不推断下游用途。#549 特殊形态不归入本批。 |
| 正常时钟 | 独立 HTML、断网、正常菜单开局、无调试状态注入。种子 13 第 5 层 Boss 奖励出现，377.82 秒、78 击杀时已持有骨髓；到 660 秒观察上限仍存活，第 9 层、138 击杀，持有 2 份。无外部请求、无页面错误。另有推进时钟的可重放 Boss 路线，不混作正常时钟。 | 本轮自然运行没有通关；未达到新的 20% 节点。 |

## 从原版到可玩的复跑入口

配方：`migration/recipes/mixed-grants-candidate.json`。原始反编译/取证脚本与两份结果仅存于新建的本机私有目录 `F:/xuhuohua/isaac-re-mixed-grants-rc2`，不是游戏依赖。候选包来自独立新目录；不要对外分发。游戏主体不依赖以撒安装，**重做原生取证**才需本机安装及先前证据。

```powershell
python -B scripts/replay-gameplay-batch.py mixed-grants-candidate F:/xuhuohua/isaac-re-mixed-grants-rc2 F:/xuhuohua/isaac-re-batch-mixed-grants-rc2-fresh
node scripts/compare-mixed-ground.mjs F:/xuhuohua/isaac-re-mixed-grants-rc2 F:/xuhuohua/isaac-re-batch-mixed-grants-rc2-fresh/candidate/stage
node --test test/mixed-grants-rc2.test.mjs
```

本机私有实测归档：`F:/xuhuohua/isaac-re-batch-mixed-grants-rc2-proof01`。候选 HTML 32,030,107 字节，SHA-256 `7dbb184827369ba94597383f27223aef3e8162bd304a5753ce05bf968bc0ae34`。项目内可查 `qa/mixed-grants-rc2/receipt.json`、`browser.json`、`route.json`、`ground.json`、`natural/natural.json`（后四项相对同目录）。不发布原版资源、EXE 或原始反编译输出。

## 合入主版前

优先查原版受击对永恒心的消耗顺序、濒死与复活，以及骨壳碎裂的演出：当前普通混排受击不能替代这些分支，35/8 碎片尚未派发。这是共享阻碍，不要用逐道具补丁绕过。首次成就解锁持久化、胆小心独有素材、#547 的完整饰品消费者、#500 跟班及特殊形态各保留独立门禁；不改金电池和未接卡牌。
