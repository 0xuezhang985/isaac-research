# 以撒 · 逆向研究档案

从 [全库结果](isaac-rea-full-20261118/RESULTS.md) 开始，按机制查阅 [专题、验证批次和文档索引](INDEX.md)。

**私有研究快照**，共 65,085 个研究文件，涵盖 118 个专题目录、63 个批次目录和 397 份机制文档。数量仅代表收录范围，不代表验收进度。本仓库不是完整原作源码或可运行游戏。

## 从哪里开始

| 需要查什么 | 入口 |
| --- | --- |
| 2026-11-18 全库扫描 | [结果和限制](isaac-rea-full-20261118/RESULTS.md) · [查询说明](isaac-rea-full-20261118/README.md) · [核验汇总](isaac-rea-full-20261118/verified/summary.json) |
| 主动道具 | [分派 CSV](isaac-rea-full-20261118/dispatch-verified/dispatch.csv) · [可达路径 CSV](isaac-rea-full-20261118/active-flow/by-item.csv) |
| 早期基线 | [总报告](isaac-re-analysis/REPORT.md) · [证据审阅](isaac-re-analysis/REVIEW.md) · [历史重试](isaac-re-analysis/native-retry-validation.json) |
| 机制 | [随机数与道具池](isaac-re-analysis/rng_items_work/REPORT.md) · [伤害与存档](isaac-re-analysis/damage_save_work/DAMAGE-SAVE-REPORT.md) · [地图](isaac-re-analysis/map_resource_work/MAP_REPORT.md) · [资源结构](isaac-re-analysis/resource_work/RESOURCE_REPORT.md) |
| 独立取证 | [任务定义](isaac-rea-deepseek/README.md) · [各次输出](isaac-rea-deepseek-results/) |
| 机制验证 | [专题和批次](INDEX.md) · [对照证据](skyfall-bastion/isaac-survivors/qa/) · [迁移状态](skyfall-bastion/isaac-survivors/migration-progress.json) · [验收标准](skyfall-bastion/isaac-survivors/docs/MIGRATION-MILESTONES.md) |

## 证据口径

固定 x86 样本 SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`，首选基址 `0x400000`。地址只对应这一版本。

- 新扫描识别 20,928 个内部函数，输出 20,920 份伪代码，8 个失败；其中 5,046 份有警告。原核验报告记录 1,771,533 条指令与目标文件对照，字节差异 0。这里保留原始结论，未重新运行游戏。
- 历史扫描及重试另计，20,925 个函数有文本。不可将其当作新扫描的成功数。伪代码、静态可达性及隔离测试均不直接证明游戏行为。
- 主动道具分派覆盖 734 个输入，其中 170 个为配置中的主动道具 ID；只验证入口，不等于逐件效果和联动已验收。

## 克隆后查询

在仓库根目录运行，以下示例只用 Python 3 标准库。GitHub 网页不适合列出超大目录，请在本地按地址打开文件。

```sh
# 新扫描：按地址查看，或查询调用关系
python -c "from pathlib import Path; print(Path('isaac-rea-full-20261118/attempt-02/fresh/pseudocode/00683410.c').read_text(encoding='utf-8')[:1200])"
python -c "import sqlite3; db=sqlite3.connect('file:isaac-rea-full-20261118/verified/functions.sqlite?mode=ro',uri=True); print(db.execute('SELECT owner,site FROM calls WHERE target=? LIMIT 10',('00930220',)).fetchall())"

# 旧基线：伪代码、汇编、调用者及查询自检
python -B isaac-re-analysis/query_analysis.py pseudo 0x683410
python -B isaac-re-analysis/query_analysis.py asm 0x683410
python -B isaac-re-analysis/query_analysis.py callers 0x683410
python -B isaac-re-analysis/test_query_analysis.py
```

## 快照边界与校验

- [根目录校验清单](SHA256SUMS.txt) 按仓库相对路径记录所有研究文件的 SHA-256，不含本次新增的导航、Git 配置和清单自身。另保留 [新扫描的原始清单](isaac-rea-full-20261118/SHA256SUMS.txt)。在带有 GNU 工具的环境可从根目录运行 `sha256sum -c SHA256SUMS.txt --quiet`。
- 原工作目录的子路径尽量原样保留，旧报告里的绝对路径、记录脚本和旧清单仍指向原工作机。两份大型 `native-evidence-*.json` 无损压缩为 `.json.gz`。重做原始分析需另备对应版本样本及工具，不要直接在快照上覆盖运行。
- 不含游戏可执行程序、原始资源包、解包素材目录、个人存档、可玩构建、安装工具链、Ghidra 工程库或整套游戏运行代码。只选取研究和对照资料，没有收录仅有构建的工作目录、全部备份或全部日志。
