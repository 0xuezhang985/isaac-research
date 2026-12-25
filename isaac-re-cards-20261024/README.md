# 卡牌原生证据（独立新增目录）

原始安装与 `isaac-re-analysis` 只读。本目录不覆盖原分析；没有原 EXE 副本。

- `use-card-rea.json`：REA 6.7.0 / Ghidra 12.1.4 新函数证据，0x7b2230，26,571 字节函数体、6,722 条汇编记录；31 个未解析调用，部分调用图。
- `use-card-historical.c.txt` 与五个 helper 文件：历史导出的带警告伪代码，不是源码；其来源原文件未修改。
- `card-contract.json`：全部 97 卡牌 ID 的原 PE 跳转表分支地址。登记不代表运行接入。
- `resource-replay.json`：300 组隔离机器码执行，仅卡牌 23/24/25 普通角色与 99 上限，无 Tarot Cloth、Deep Pockets、特殊角色；680 字节代码、0 OS 调用，不等于完整游戏运行。
- `baseline.json`：独立 demo 改动前备份指针与指纹，不是原版源码。

没有执行原游戏、绕过 DRM、恢复完整引擎或证明 1:1 手感。
