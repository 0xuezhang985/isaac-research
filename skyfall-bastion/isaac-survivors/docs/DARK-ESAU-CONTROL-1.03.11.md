# 1.03.11：Dark Esau 普通追逐/冲锋控制返工

## 结论与边界

修复已接入内容，不增加“完整移植”的数量。Dark Esau 866:0 不再运行普通 Charger 的 0.6/1.3 驱动和不存在的 `Move Down` / `Attack Hori` 动画。它现在使用自身原生 AI 的无绑定玩家、无父子分身、无坑洞引用普通战斗分支。**状态仍是 partial，五个阶段 accepted 仍为 0。**

## 来源

- 新 REA 目录：`F:\xuhuohua\isaac-re-boss-core-20261024`，旧分析、原作安装与 Skyfall 源码只读。
- 二进制 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- Ghidra 12.1.4 / REA 函数：`0x5542e0..0x55626e`，8079 字节；`rea-summary.json` 保存证据 ID、文件 hash 和函数边界。
- NPC dispatcher `0x6c2990`，类型 866 的二级索引字节位于 `0x6c4598+866+2`，值 `0xbc`，分派到 `0x5542e0`。同时核清 Rag Mega 类型 409 → 索引 `0x88` → `0x495610`，后者本轮未改运行行为。
- 原始 XML：Dark Esau 866:0:0，HP250、半径13、friction1、`shutdoors=false`；原始 ANM2：30fps，Idle12(loop)、Charge25、DashHori/Up/Down24(loop)、DashEnd20。游戏素材文件未修改。

## 本轮真正接入

| 原生分支 | 运行行为 |
|---|---|
| 状态0 / 无 APPEAR | 初始化 Idle → 状态3 |
| 状态3 / 循环 Idle | 40原生单位停靠距离、双0.8摩擦、距离相关最大3驱动；距离<120且一轴偏差<20、冷却结束才开始 Charge |
| 状态8 / 非循环 Charge | 带目标引用时向前0.2驱动与向后0.8退步；计数超过14才锁定方向，之后不追着目标改方向 |
| Charge 动画停止 | 按锁定向量选择 DashHori/Up/Down，向左水平翻转；原动画结束不再被通用动画覆盖 |
| 状态8 / 循环 Dash | 6单位驱动、0.8摩擦；计数>12收招，DashEnd后90控制帧冷却；房间进入中断分支按原逻辑 |
| 状态3 / 非循环 DashEnd | 0.9摩擦，动画结束才回 Idle，收招期间不提前扣冷却 |
| `0x554d56` flags / grid class0 | NO_STATUS_EFFECTS 阻断中毒、眩晕、恐惧、减速、混乱、魅惑更新；无网格碰撞，不再被普通怪物岩石寻路截停 |

原版状态9冲锋停止条件也通过准备态测试，但锁链进入状态9的生命周期尚未接入。声音请求 ID 0x70/0x77/0x1e3 已追踪，**未以自制音效代替**。

## 验证方法

- `scripts/probe-native-dark-esau.py` 实际执行所选原始 x86 AI 及向量、平方根、动画 loop 查询、AddVelocity 辅助函数；255 个准备态，67772 条原始指令，未知外部调用立即失败，返回栈必须平衡。
- 目标查询、房间查询、Sprite.Play、引用赋值、声音播放是显式替身；粒子触发强制关闭。没有运行原游戏进程，不声称完整游戏回放。
- `qa/dark-esau-10311/native-control.json` → `test/native-dark-esau.test.mjs`：状态、计数、动画、事件逐项一致；浮点量容差 1e-6。覆盖距离/轴阈值、零向量、负计数、锁定、三向动画、入房中断、碰撞停止、状态9边界与准备态时间参数。
- 浏览器控制实验：四方向各 Idle/Charge/Dash/DashEnd，实际 renderer 调用、翻转、截图和状态免疫；在线与阻断 HTTP(S) 的本地独立 HTML 各一轮。
- 既有全部规则、跟班/Boss 运行接线、道具拾取、正常 RAF 与网页台账另存同目录报告；最终结果与版本/产物/源码 hash 在 `qa/v1.03.11/verification-summary.json`。
- 依现有 verificationCadence，完整自然通关留到整体移植验收；本轮正常 RAF 不是自然通关证据。

## 不能混淆的未知与差异

1. 30Hz、q=1运行桥、.8空间缩放、随时间/楼层提速、连续地图和目标玩家选择属于显式适配。Sprite.Update和真实调度器没有在本轮恢复。
2. 原版绑定 Tainted Jacob、Birthright 分身、锁链、坑洞、出现事件弹幕、伤害/死亡/碰撞回调尚未完整接入；Dash火焰粒子及原音效仍待接线，绝不以新画特效充数。
3. 原版还设置 NO_TARGET / BOSSDEATH_TRIGGERED / DONT_COUNT_BOSS_HP，XML是 `shutdoors=false`。当前第7层关底守卫与血条/房间奖励角色沿用旧 Demo，**与原版不一致，不能称为完整 Dark Esau 移植**；需连同角色绑定和碰撞伤害生命周期重新设计适配，不静默删掉内容或把差异标为通过。
4. 无网格碰撞已接入，但实体接触伤害仍走 Demo 生命处理，不包含原版冲锋碰撞对其他 NPC 的全部规则。
5. 其他12个Boss及特殊跟班没有因本轮测试而通过原版行为验收；Rag Mega专属状态机仍缺失。

下一步：追踪 Rag Mega `0x495610` 的普通主体/紫球/复活柱状态与攻击请求；继续跟班跟随及完整 FireProjectile 链，按共享机制接入，不能只用动画家族兜底。
