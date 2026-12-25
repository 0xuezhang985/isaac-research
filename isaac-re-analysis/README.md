# Isaac 本地静态逆向工程

目标：`D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe`。

目标 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。下列原生地址均为此版本、首选基址 `0x400000` 下的静态 VA，不能直接当作其他版本或 ASLR 运行时地址。

## 阅读顺序

1. [总报告](F:/xuhuohua/isaac-re-analysis/REPORT.md)：完成范围、证据、已知限制。
2. [资源报告](F:/xuhuohua/isaac-re-analysis/resource_work/RESOURCE_REPORT.md)：22 包、实际成员、格式、房间与动画结构。
3. [随机数与道具池](F:/xuhuohua/isaac-re-analysis/rng_items_work/REPORT.md)：RNG、种子编码、分层派生、权重、衰减。
4. [伤害与存档](F:/xuhuohua/isaac-re-analysis/damage_save_work/DAMAGE-SAVE-REPORT.md)：伤害入口、生命字段、11 块序列化与非标准校验。
5. [审核清单](F:/xuhuohua/isaac-re-analysis/REVIEW.md)：证据强度、反编译器陷阱与待核查事项。
6. [地图流程](F:/xuhuohua/isaac-re-analysis/map_resource_work/MAP_REPORT.md)与[资源加载链](F:/xuhuohua/isaac-re-analysis/resource_work/LOAD_ORDER.md)：已核实分支及尚未闭环的运行时优先级。

22 个资源包的 27,236 个成员已全部落盘，共 1,707,775,529 字节；26,982 个成员有双哈希匹配名称，254 个仍按哈希命名，但内容同样已解码。它们按原包隔离，不是当前运行版本的去重资源集合。

## 目录含义

| 目录 / 文件 | 用途 |
|---|---|
| `F:\xuhuohua\isaac-re-analysis\native_session` | 原始 REA 请求、响应与 Evidence ID；保留有缺陷的原始自动分析以便对照 |
| `F:\xuhuohua\isaac-re-analysis\native-evidence-final.json` | 完整 REA 会话证据，包括接口因体积限制不能直接返回的字符串与符号 |
| `F:\xuhuohua\isaac-re-analysis\native_full` | 独立分析配置下的全量函数目录、伪代码、指令、调用引用、符号和覆盖数据；以 summary.json 作为完成标志 |
| `F:\xuhuohua\isaac-re-analysis\native_retry` | 仅对基础导出超时项进行一次 90 秒补充反编译；不覆盖原始失败记录 |
| `F:\xuhuohua\isaac-re-analysis\ghidra_project\IsaacStatic.gpr` | 可继续审阅的 Ghidra 工程，不是源代码项目 |
| `F:\xuhuohua\isaac-re-analysis\ghidra_scripts` | 配置与导出脚本；只改分析数据库，不改 PE 字节 |
| `F:\xuhuohua\isaac-re-analysis\resource_work\extracted_by_pack` | 已提取的结构化资源，按包隔离，不猜测覆盖层 |
| `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack` | 全部资源的实际落盘目录，完成状态以旁边的 all_assets_by_pack.summary.json 为准 |
| `F:\xuhuohua\isaac-re-analysis\resource_work\per_pack_indices` | 每包成员索引；未命名成员也有稳定哈希键 |
| `F:\xuhuohua\isaac-re-analysis\toolchain` | 经 SHA-256 校验的官方 Ghidra / Temurin JDK 及溯源信息 |
| `F:\xuhuohua\isaac-re-analysis\python_deps` | 隔离的 Capstone / Unicorn；不依赖全局 Python 安装这些库 |

## 查函数、汇编与引用

先检查 `F:\xuhuohua\isaac-re-analysis\native_full\summary.json` 存在；查询工具在未完成时会拒绝给出完整导出结论。

```powershell
$env:PYTHONIOENCODING = 'utf-8'
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" pseudo 0x7729d0
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" asm 0x683410
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" strings "Map Generated"
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" callers 0x683410
python "F:\xuhuohua\isaac-re-analysis\query_analysis.py" callees 0x733610
```

调用关系只表示静态已识别 call 引用；computed / 空目标项不能当作不存在间接调用。伪代码含推断类型和编译器优化痕迹，不能直接编译成游戏。

## 复现测试与单成员提取

```powershell
python "F:\xuhuohua\isaac-re-analysis\resource_work\test_archive.py"
python "F:\xuhuohua\isaac-re-analysis\resource_work\test_export_all.py"
python "F:\xuhuohua\isaac-re-analysis\rng_items_work\test_rng_model.py"
python "F:\xuhuohua\isaac-re-analysis\damage_save_work\checksum_model.py"
python "F:\xuhuohua\isaac-re-analysis\damage_save_work\reader_boundary_tests.py"
python "F:\xuhuohua\isaac-re-analysis\test_query_analysis.py"
python "F:\xuhuohua\isaac-re-analysis\validate_delivery.py"
python "F:\xuhuohua\isaac-re-analysis\validate_native_retry.py"
python "F:\xuhuohua\isaac-re-analysis\resource_work\export_member.py" --pack repentance --hash 847dd6e47e569143 --output-dir fresh_check
```

最后一条按哈希重新提取一份 items.xml，输出限制在资源工作目录内，并拒绝覆盖。资源的全量实际落盘以 `F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack.summary.json` 的成功状态为准；`.progress.json` 不是完成证明。

验收脚本会更新分析工作目录中的测试结果和人工 fixture，不修改游戏；`validate_delivery.py` 会重新读取全部资源输出计算哈希，耗时与磁盘性能有关。请勿用 Python `-O` 关闭断言。隔离机器码差分测试入口为 `F:\xuhuohua\isaac-re-analysis\rng_items_work\native_emulation.py`，已保存结果见同目录 `native-emulation-results.json`；该测试不是启动游戏。

**不得把 artificial-layout-fixture.bin 放入真实存档目录**：它是故意构造的布局样本，现已证实其空块 11 会导致已恢复读端错位 36 字节，不是有效往返存档。见 [读端补充报告](F:/xuhuohua/isaac-re-analysis/damage_save_work/SAVE-READER-ADDENDUM.md)。

## 原生分析配置

先用 REA 6.4.0 + Ghidra 12.1.4 建立原始基准，随后发现日志函数 `0xa112c0` 被启发式错误标为 no-return。独立工程在导入前关闭 `Non-Returning Functions - Discovered`，保留 Known 分析器；导出脚本回读实际选项并检查日志函数确实不是 no-return。两套结果分开保存，不能混淆为同一分析快照。

`F:\xuhuohua\isaac-re-analysis\run_full_analysis.ps1` 会校验源哈希，并拒绝覆盖已有工程、导出或目标副本。要重做请先人工选择新的工作目录并调整脚本；不要删除当前证据后盲目重跑。

未启动游戏、未读取真实玩家存档、未修改 Steam / 游戏文件。Ghidra 的正常缓存和系统 DLL 导出符号缓存位于用户 AppData；没有全局修改 JAVA_HOME 或替换系统 Java。
