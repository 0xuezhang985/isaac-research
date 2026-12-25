# 以撒全库静态逆向 · 2026-11-18（本地分析）

目标是已安装游戏的 `isaac-ng.exe`，不是重新逆向 Skyfall 网页，也不是可编译的原版源码。**最终结果以同目录的 `RESULTS.md` 为准；没有该文件表示复检未收尾。** 本轮不改游戏、不打包、不对外分发分析库或素材。

## 两套独立分析

1. **真实 REA MCP**：`rea-overview.json` 是这次 open_binary 后返回的 Evidence；`rea-index/` 是这次 list_procedures 的全部标准化行，不能把外部导入数算成内部游戏函数。`rea-item-sample.json` 为两个道具相关函数的原始抽查；`rea-extra-index.json` 记录默认配置特有入口的对照。
2. **新 Ghidra 全量扫描**：`attempt-02/run-full.ps1` 从固定的同哈希 PE 只读导入，重新识别函数，使用历史上验证过的分析配置（关闭自动发现不返回函数，保留已知不返回函数），并逐个尝试生成 C 伪代码。不是把旧文件复制到“本次结果”。`attempt-02/fresh/` 包含新函数表、汇编、调用点、符号、字符串、覆盖范围和成功导出的伪代码。`attempt-02/analysis.log` 保留原始警告。初次启动因 Windows 批处理解析带括号的安装路径失败，保留在根目录 `console.log`。
3. **独立对账**：`historical/` 仅索引旧基线以及三个后续重试目录，不是本次新反编译。`verified/` 只索引本次完整导出。两个 SQLite 都保留失败原因、警告及静态调用边；`audit.py` 逐条将汇编记录中的字节与当前 Steam EXE 比对；使用较严格的完整伪代码文件哈希比较，不把“文本相同”当作运行语义证明。

## 如何查看

- 按地址打开 `attempt-02/fresh/pseudocode/<8位十六进制地址>.c`，缺文件时查 `verified/summary.json` 或 SQLite 中的 diagnostic。通过重试/另一套配置得到的文本不冒充当前配置成功。
- 使用本机 SQLite 或 Python 标准库只读查询 `verified/functions.sqlite`，例如查询调用某个函数的位置：`SELECT owner,site,computed FROM calls WHERE target='00930220';`。没有静态调用目标不表示运行时不会被调用。
- `installation-scope.json` 区分主程序、辅助程序/依赖、编辑器、Lua 源和资源归档；资源包仅重新计算指纹，不复制或分发。未检查用户存档、第三方 Mods、认证或 DRM 逻辑。

## 道具优先的可用结果

- `dispatch-verified/dispatch.csv`：Repentance 的配置 ID 与 `UseActiveItem` 主分发表第一跳。静态解码与原版机器指令逐步执行对照 734 个输入（含边界反例），其中 170 个是 XML 主动道具 ID。164 个进入非默认目标，6 个进入公共分支。**走公共分支不代表道具无效。**
- `active-flow/by-item.csv`：从这些入口沿窗口内的静态控制流可达的调用候选；`active-flow/graph.jsonl` 可从任一入口重新追踪。两臂都保留；公共收尾、未解析间接跳转、异常边与真实游戏状态有明确限制。不能将所有可达调用都算成该道具独有的效果。
- 代表例：34 → `0x005b3ed6`，45 → `0x005b5352`，77 → 公共入口 `0x005c71f1`，282 走独立等值分支 `0x005b78d9`。效果执行、充能、联动、表现、离房清理仍须分别验证。

## 复核而非覆盖

现有产物不必重新生成。要重跑请复制脚本到**新目录**，不要覆盖本轮或旧轮文件；使用本机现有 Python、Ghidra 和 JDK，无需联网。`run-full.ps1` 请用成功的 attempt-02 版本。执行静态导出后，可运行 `python audit.py <新导出目录> <新的校验目录> fresh`。验证分发表：`python dispatch.py <新目录>`。全库静态结果不等于原版源码、原版引擎或移植进度。
