# 本轮独立逆向成果

原始目标、旧逆向目录只读。本目录不放游戏素材、不分发原 EXE，不修改工具全局配置。

- `effect-init-rea.json`：REA 6.7.0 CLI + 已安装 Ghidra 12.1.4 的完整 analyze_function(0x5cdb20) Evidence。
- `effect-init-summary.json`：实际输出 SHA、目标 SHA、分析 profile、非连续函数体和未解析调用。
- `effect-init-pseudocode.c.txt`：从同一 Evidence 提取的伪代码，不是原始源码。
- `static-contract.json`：旧导出的定点摘录，明确标作历史证据。
- `rea-evidence-initial.json`：初始 MCP 会话的空账本，仅保留操作记录，不作为取证成功证据。

原生运行未执行，5 个调用仍未解析。Effect.Update/UseCard 完整链条仍待取证；Demo 当前只完成这批原资源外观接线。
