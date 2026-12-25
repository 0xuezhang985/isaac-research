# 77 小独角兽：独立取证单元

本目录是新的局部原生证据；原来源与旧成果未改。完成后按 final-verification.json 封存，后续不得原地重跑会覆盖 JSON/日志的脚本，请另建新目录。

- `source-identity.json`：锁定 PE、原 XML、使用分发表与原字节窗口；严格解析失败保留。
- `probe-unicorn-expanded.py` / `native-unicorn-expanded.json`：24生命周期序列、100接触请求、156射击门控、260速度阶段场景，原字节双跑一致。
- `verify-model.mjs` / `model-verification.json`：96生命周期状态及其他窗口精确对照，8个错误模型反例。只有 HasInvincibility 使用已有生产模型；新接触/门控模型在本目录，未接入游戏。
- `stats-diagnostic.json`：12个完整准备态缓存诊断，不把它当新完整机制验收；不是本单元模型报告的260速度窗口。
- 原生过程明确准备了库存查询、配置与若干外部适配；射击全局向量0xc7b640/0xc7b644准备为0，未执行其初始化。旧逆向提供端Ghidra不可用，本单元没有新提供端反编译。
- 接触回放停止在真实NPC.TakeDamage入口0x6d60a0。非零EntityRef来源指针、flags64和15tick冷却请求被记录；未执行伤害接收、原碰撞、源实体回调或完整外层时钟。
- 游戏反例与截图位于 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\unicorn-native-10344`；在线/断网各11检查、5项缺口，不是修复通过。中文缩放截图在等待布局更新后重新检查。
- 前期失败日志保留：未准备原helper、未映射过程全局、验证脚本错误导入、测试敌人上限0、语言标签zh-CN和任务快照旧哈希。它们已分别修正准备态/测试入口/快照；不是通过修改原作来修复。
- **运行版本仍1.03.44，游戏代码、素材和本地独立包未改；本单元不是新的可玩交付。** 下一步是77共享生命周期实际接线及保留来源的接收端闭环，不要再重复本批隔离回放。

完整说明见工作区 `docs/NATIVE-UNICORN-LIFECYCLE.md`。阶段仍0/5，目标active，道具优先，敌人/Boss专项暂缓；不启动旧小时自动化。
