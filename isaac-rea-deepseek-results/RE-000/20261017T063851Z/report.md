# RE-000 — 目标与 REA 环境核对

- 任务卡：`F:/xuhuohua/isaac-rea-deepseek/tasks/RE-000.md`
- 运行目录：`F:/xuhuohua/isaac-rea-deepseek-results/RE-000/20261017T063851Z`
- taskStatus：**partial**（目标与环境已核对；REA MCP 工具目录在本宿主缺失，属真实缺口）
- 类型：environment，不做机制实现

---

## Q1（answered）实际承载模型（DeepSeek）的客户端、工具清单与 schema

| 项目 | 观测值 | 证据 |
|---|---|---|
| 宿主客户端 | **WorkBuddy**（Windows / PowerShell / Git Bash 工具面） | 本会话系统上下文 |
| REA MCP 工具目录 | **不存在**。对 `open_binary` / `binary_session` / `rea` 的工具检索无任何 REA 工具返回 | 本会话 tool search 结果为空 |
| 可用 MCP | `sheetagent`、`space-library`、`weixinpay`（与本任务无关） | 同上 |
| REA CLI | 存在且可执行：`C:/Users/PC/AppData/Roaming/npm/rea.cmd`，`rea --version` = **6.4.0** | `evidence/rea-version.txt` |
| 客户端 ID | 不能用模型名当 `--client` 值；本次未向任何 `rea setup/mcp` 写配置 | — |

**结论**：模型名（DeepSeek Flash）不是 REA 客户端 ID；本宿主没有注册 REA MCP，因此
“当前会话已连接 REA MCP、170 个工具”这句话**对本次会话不成立**（那属于先前 Codex/Claude 会话的状态）。
本次改用已安装的 `rea` CLI 做只读诊断，并复用既有导出推进静态研究。

## Q2（answered）目标 hash、image base、原导出版本

```
certutil -hashfile F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe SHA256
3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b
```

- 与 RESEARCH-RULES 要求的 SHA-256 **完全一致**（9362440 字节）。
- PE32 / i386，image base **0x00400000**，SizeOfImage 0x92c000。
- 节表实测：`.text va=0x1000 vsize=0x716134 raw=0x400 rawsize=0x716200`；`.rdata va=0x718000`；`.data va=0x7f8000 vsize=0xa4aa4 raw=0x7f6000 rawsize=0x69e00`；`.rsrc`、`.reloc`、`.bind`。
- 既有导出（只读复用，本次未重建）：
  - `native_full/summary.json`：sha256 同目标、`functions 20928`、`decompile_completed 20919`、`decompile_failed 9`、`strings 16103`、`symbols 204431`、profile `Ghidra 12.1.4; discovered no-return OFF; known no-return ON; no binary patches`
  - `native_retry/summary.json`：8 个补充反编译，4 成功（含 `00763570` complete=true），4 timeout
- **没有** open_binary、**没有**新建 Ghidra 数据库、**没有**重做全量反编译。

## Q3（partial）连接/provider 不足时的处理

实测 `rea doctor`（`GHIDRA_INSTALL_DIR` / `JAVA_HOME` 指向第一套 Isaac 工具链，仅进程级环境变量，未写任何全局配置）：

```
healthy: false
environment_healthy: false
scope: mode=audit-wide, clients=[], providers=[], skill=false, target=null
ghidra                       ok  healthy  F:/xuhuohua/isaac-re-analysis/toolchain/ghidra_12.1.4_PUBLIC
ghidra-version               ok  12.1.4
ghidra-headless              ok  .../support/analyzeHeadless.bat
ghidra-native_decompiler     ok  .../os/win_x86_64/decompile.exe reports pe x86_64 (matches win32/x64)
ghidra-java                  ok  21.0.12.1; 64-bit; JDK; .../jdk-21.0.12.1+1
ghidra-native_authority      ok  Verified Windows native Job Object, private DACL, reparse-safe handles
hopper / ida-registration    missing_analysis_engine（与本任务无关）
```

- 整体 `environment_healthy=false` 只因 Hopper/IDA 缺失；**Ghidra + Java 全部 healthy**，与用户交接说明一致（“当前 REA 没有配置引擎路径”指的是持久配置未写，进程级指定即可）。
- 配置项被标记 `config_drift`，因为路径来自本次进程环境变量而非持久配置。**本次未修改持久配置**。
- `rea providers` 返回 `open: false`，`capabilities[18]` 为目标无关的静态能力清单 → 本会话**没有打开任何目标**。
- 原始错误/限制保留在 `evidence/rea-doctor.txt`（3056 行完整输出）与 `evidence/rea-providers.txt`。

**为何不 open_binary**：REA 打开 PE 会创建 Ghidra 工程/分析数据库。用户硬性要求“日志、缓存和分析数据库也必须写入新成果目录”，
而 `open_binary` 的数据库落盘位置不可由本会话确定到新成果目录，因此按 RESEARCH-RULES §1“不能确认零回写时，不执行该操作，转用现有只读导出”处理。
本次全部结论来自既有导出 + 直接读原始 PE 字节（`rb` 只读）。

---

## 必须披露的偏差：Ghidra 自带缓存被工具重新生成（1 个文件）

`rea doctor` 的原生反编译器探测会调用
`.../ghidra_12.1.4_PUBLIC/Ghidra/Features/Decompiler/os/win_x86_64/decompile.exe`，
Ghidra 在该次探测中把编译后的 Sleigh 缓存写回了**安装目录**：

```
F:/xuhuohua/isaac-re-analysis/toolchain/ghidra_12.1.4_PUBLIC/Ghidra/Processors/x86/data/languages/x86-64.sla
  mtime 2026-10-17T14:35:19（= 本次 doctor 运行时刻）
  size 501178  sha256 c836cab8c74f7794d1ca8c85b520287f4455800c5c28305962938ececb8b4bd9
```

- 这是 Ghidra 的**编译产物缓存**，由未改动的源文件
  `x86-64.slaspec`（size 132，mtime 2026-10-15T19:00，sha256 69cc4e74a89355b2baf6b7789f54f4a888c35bfa9c12c703e686c33c2cf217ff）生成；
  同目录 `x86.sla` 仍为 2026-10-15，未被动过。
- 事前无法预知该探测会回写安装目录；事后**没有**做“恢复/删除/改名”等二次操作（那会是更大的改动，且可能破坏工具链）。
- 除该文件外，`isaac-re-analysis`、`isaac-rea-deepseek`、`skyfall-bastion` 在本次运行窗口内**无任何文件被修改**
  （`find -newermt "2026-10-17 14:30"` 仅命中上述 1 个 .sla）。
- 后续如需再跑 `rea doctor` 或任何会触达 `decompile.exe` 的探测，应先把 `-Duser.home`/工作目录指向成果目录，
  否则同类缓存仍会写回安装目录。本次之后未再运行该类探测。

---

## 停止条件

- 三个问题：Q1 answered、Q2 answered、Q3 partial（MCP 缺口是真实环境事实，不重试同一失败）。
- 未安装/升级任何工具，未改全局配置，未启动原 EXE，未做动态实验。
- 环境核对完成后**停止**；机制取证转入 `RE-101`（同一次运行批次，独立运行目录）。
