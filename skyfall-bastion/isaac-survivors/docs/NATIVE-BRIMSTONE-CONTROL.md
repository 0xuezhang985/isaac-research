# 原生硫磺火控制与武器标志 — 隔离验证

日期：2026-10-16。可玩版仍为 0.5.0，新增模块未导入游戏，不算新道具/角色或第一个 20% 节点。

## 已验证范围

| 单元 | 原生代码 / 证据 | 结果 |
| --- | --- | --- |
| 蓄力/松开路由、连续模式资格、预更新冷却与充能算术 | 13 个原始片段，1169 字节，180738 条指令 | 2245 个机器码与 JS 场景零差异 |
| 所持道具与类型产生武器位标志 | 0x779a20 及真实库存查询链，32 段、6209 字节、1916098 条指令 | 297 个场景零差异，无替代查询回调 |
| 全规则回归 | qa/native-brimstone/rules-final.txt | 25629 / 25629 |
| Chromium 重放 | qa/native-brimstone/browser.json | 2245 + 297，零差异、零页面/console 错误 |
| 试玩冒烟 | qa/native-brimstone/demo-smoke/ | 真实移动、触碰开箱及 Brother Bobby 拾取，截图已打开检查 |
| 服务/离线产物复核 | qa/native-brimstone/served-files.json | 7 项服务字节与本地 0.5.0 完全一致，离线包 hash 未变 |

源 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
生成器、代码片段及常量哈希绑定在 `qa/native-brimstone-control-evidence.json` 和 `qa/native-weapon-flags-evidence.json`；分别运行 `scripts/verify-native-brimstone-control.py`、`scripts/verify-native-weapon-flags.py` 重建。只执行分析副本中的白名单机器码，不启动原游戏、不改 Steam 安装。

## 机制证据与边界

- `native-weapon-flags.js` 连接真实收藏品拥有查询：69→bit0、316→bit1、118→bit2、229→bit3、329→bit4、222→bit5、397→bit6、330/561→bit7、597→bit8、类型28→bit9、678→bit11。这里只恢复查询到标志的生产，不代表这些道具/角色效果全部实现。
- 仅持有硫磺火时标志为 4，不能把构造器尚未初始化的 `+0x34` 假定为 0。基础构造器给 `+0x10` 的 10 不是最终射速。
- `0x77b020` 从玩家 `+0x1460`（MaxFireDelay）配置武器 `+0x10`，把 `0x779a20` 的结果写入 `+0x34`；特殊覆盖槽还有额外位。`held` 是过滤后的射击请求而非物理按键；`interpolation` 来自调用者的插值标记。
- `0x9f34f0` 在非插值且 cooldown > -1 时，按拥有者 `+0x39c` 步长减冷却，无拥有者则减 1，不钳制越界；充能也使用拥有者步长。数值单位不是秒，尚不能据此直接替换游戏的充能秒数。
- 连续资格需要 bit7 或基础延迟 ≤ 1，bit5 会禁止保持资格，之后仍需充能/射击请求/既存激光状态。普通高延迟硫磺火不能据此称作无限保持激光。
- `below-threshold` 只表示本段未进入发射动作，不证明既存激光停止；既存激光后续维护尚未执行。
- 控制器使用显式已解析的 target/player 快照；片段停在动作入口。没有假造查询返回值，但也没有执行目标解析、完整 Weapon.Update、发射实体创建、空间命中或外层调度。
- 充能输出 `chargePhase` 与 `candidateAnimationFrame` 仅表示状态与候选帧。原生 `0x9ffdb1/0x9ffdb5` 可跳过 charging 动画请求，当前不能把计算出帧号称为已发动画请求。
- `0xc7b640` 为 PE 虚拟数据尾部显式零向量；未恢复启动过程。新内存读取白名单只放行显式快照区及精确常量区，已映射页面里的未声明空洞不能静默作为零值。
- 新增 player=null、非正 delay/charge 与父实体边界案例，但并未穷举 API 所有有限数值、NaN、溢出或所有可自然到达的原作状态。

## 审查发现与修复

独立只读协作审查发现两项问题，未进行外部 Claude 审核：
1. 验证器漏载 `0xbaad50` 的 -1.0f，已映射页的默认零导致 10 条预更新失败。JS 的 > -1 分支符合原指令；修复的是常量映射，并新增读区防护，未修改 JS 去迎合错误 oracle。初始失败日志保留在 `qa/native-brimstone/rules-initial-missing-constant.txt`。
2. 原来的 animation 字段被过度描述成请求。已改为充能状态/候选帧，明确不执行动画分流/调用，并用回归检查限制文案。

## 下一步与交付限制

优先恢复 `0x763570` 中 MaxFireDelay 最终生产链、后续回调/上下限，再完成 `0x9ff360` 的实体发射/保持/结束与命中调度，将可验证链路接入真实试玩；不能继续用测试总数代替可玩交付。当前 demo 的硫磺火仍使用 1.15 秒束流、0.1 秒伤害 tick 的设计参数，不能宣称原版引擎或 1:1 手感。

可玩数量仍为 2 角色、21 项适配/局部效果、5 小怪、2 Boss、2 层；五个完整验收节点仍全部 pending。原目标及既有每小时任务保留，未新增重复任务或公网部署。

## 2026-10-16 后续依赖推进

完整原生GetCollectibleNum/临时数量已闭合（docs/NATIVE-COLLECTIBLE-COUNT.md）；准备态射速曲线也已逐位验证（docs/NATIVE-FIRE-RATE.md）。不要重复实现这些依赖，下一步是T生产、曲线后rate修饰与最终MaxFireDelay，包括Lua/特殊模式、Libra和Rock Bottom及末尾改写。仍未接入game.js，不意味着完整武器或1:1手感完成。
