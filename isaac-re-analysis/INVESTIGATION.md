# 最终调查清单

2026-10-15：本轮离线分析与交付验收完成；不等于全游戏源码或全部行为已恢复。原件不改，真实存档未读，游戏未启动。

| 范围 | 已完成 | 明确未完成 |
|---|---|---|
| REA / 工具链 | REA 6.4.0 实际取证、官方 Ghidra/JDK 校验、134 条证据保留 | 无原始 PDB |
| 原生工程 | 20,928 个已识别函数汇编；20,924 份 C 文本；字符串/符号/调用/覆盖导出 | 4 个反编译失败，已成功文本仍含控制流/类型问题 |
| 全资源 | 22 包、27,236 文件、1,707,775,529 字节实际落盘，逐成员/磁盘 SHA 验证 | 254 个名字未知；不合并猜测覆盖层 |
| Lua / 绑定 | 明文包装与注册点交叉确认 | 不把旧文档/枚举当当前全部行为规范 |
| RNG / 道具池 | 位级推进、种子编码/派生、池布局与主要选择/衰减/回退；机器码差分 | 所有玩法状态与 RNG 时序、完整掉率未实测 |
| 生命 / 伤害 | 原生入口、字段、普通公式、回调与关键标志路径 | 所有特殊角色/道具/死亡复活组合 |
| 地图 / 资源 | STB 格式、主生成重试流程、路径和局部打开顺序 | 任意种子逐房间一致生成器、完整挂载顺序 |
| 持久存档 | 11 块、非标准 CRC、读端边界、人工负样本 | 真实存档、完整 File 行为、云端仲裁；人工样本不得使用 |
| 验收 | 全量 SHA、PE 指令字节、集合/结构、模型和查询测试通过 | 静态/隔离模拟不等于实机游玩 |

总报告：[REPORT.md](F:/xuhuohua/isaac-re-analysis/REPORT.md)。
验收：[delivery-validation.json](F:/xuhuohua/isaac-re-analysis/delivery-validation.json)、[native-retry-validation.json](F:/xuhuohua/isaac-re-analysis/native-retry-validation.json)。
审核：[REVIEW.md](F:/xuhuohua/isaac-re-analysis/REVIEW.md)。
