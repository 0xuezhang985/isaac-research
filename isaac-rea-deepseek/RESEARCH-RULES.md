# 只读取证协议：REA → 证据 → Claude

## 1. 身份与边界

- 唯一原生目标：`F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`。
- SHA-256 必须等于 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。地址是该 J460 分析对象的首选虚拟地址，image base `0x00400000`；不能照搬到其他版本。
- 资源根：`F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack`。任务内显式选择的 DLC3 XML 不是已证明的原生挂载优先级；若配置和当前 PE 分支冲突，保留两份身份并标冲突，不混接成单一版本事实。
- 原分析导出：`F:\xuhuohua\isaac-re-analysis\native_full`、`F:\xuhuohua\isaac-re-analysis\native_retry`。二者只读，导出的 C 是伪代码，不是可构建原源码。
- 每次新建 `F:\xuhuohua\isaac-rea-deepseek-results\<任务ID>\<UTC时间或其他唯一ID>`；文件写入、反汇编数据库和实验缓存都限定该运行目录。不删除或覆盖旧目录。
- 不改源文件、游戏逻辑、旧 QA、版本或进度；不控制原游戏/旧模拟器，不重开自动化。只有当前任务自己的分析会话可按 skill 清理。

### 用户追加要求：原文件零改动

成果根目录独立于任务包与游戏：`F:\xuhuohua\isaac-rea-deepseek-results`。每次先创建不重名的 `<任务ID>\<唯一运行ID>` 子目录，全部成果和中间文件只在其中写入。任何原有文件、旧成果、原数据库和配置均不得修改、覆盖、移动、重命名或删除；不把新产物混入原分析目录。

工具可能写入的缓存、日志、数据库、导出和临时文件也必须重定向到当前新运行目录；不能确认零回写时，不执行该操作，转用现有只读导出或明确报告受限。需要工作副本时只在新成果目录复制，原件保持不动。不自行修改系统权限；此约束不是操作系统沙箱保证。

## 2. REA 使用方式

1. 加载 `C:\Users\PC\.agents\skills\reverse-engineer-anything\SKILL.md`；Claude Code 的已安装副本也在 `C:\Users\PC\.claude\skills\reverse-engineer-anything\SKILL.md`。
2. **工具清单真实可用优先**，不是看到 skill 就假设已有 MCP/反编译后端。DeepSeek Flash 是模型；承载它的客户端可能是 Claude Code/OpenCode 等，不能凭模型名写 `--client deepseek`。
3. 已连接时先查看 `binary_session`（无参数）的目标、provider 和 `tool_availability`。已有同 SHA 目标就复用；无目标时才用真实 schema 的 `open_binary` 绑定上述分析副本。绑定静态分析不等于允许执行原 EXE。
4. 使用实际存在的函数分析、反汇编、调用关系和交叉引用工具；summary-first，必要时按 Evidence ID 分页/导出。不要捏造工具参数、Evidence ID 或把普通文件读取改称 REA 动态证据。
5. 当前 Codex 仅核对过会话：`open=false`，open_binary 可用，函数工具因 target_required 不可用。**本次没有打开目标或验证 DeepSeek 宿主的 native provider**；不得将这一状态写成“Ghidra 缺失”或“所有后端可用”。实际记录见 inventory 下环境快照。
6. 只有实际遇到连接/provider 阻碍才读 skill 的 connection-and-recovery 指南；先只读诊断。未经用户另行授权不改全局注册、不安装/升级任何工具。仍可用已有导出推进静态研究，但要标注 evidence_origin=existing-ghidra-export。
7. 已安装 CLI 为 `C:\Users\PC\AppData\Roaming\npm\rea.cmd`，本次核对 npm 包 `rea-agents` 版本 6.4.0。只认可 `morluto/rea` / npm `rea-agents` 来源；不下载/执行同名近似仓库的 exe/7z。模型接手时不需要先更新它。

## 3. 先用现有成果，禁止整库重复反编译

只读查询器：`F:\xuhuohua\isaac-re-analysis\query_analysis.py`，实际支持：

```powershell
$py = 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe'
& $py 'F:\xuhuohua\isaac-re-analysis\query_analysis.py' callers 0050f280
& $py 'F:\xuhuohua\isaac-re-analysis\query_analysis.py' callees 0050f280
& $py 'F:\xuhuohua\isaac-re-analysis\query_analysis.py' functions Boom --limit 10
```

`pseudo` 自动先查 native_full，再查 native_retry；`asm` 查压缩指令导出。大函数请输出到自己的运行目录再定向读，不把十几万字符全灌上下文。字符串/函数名搜不到只说明该次有限搜索没命中，不证明功能不存在。

特别纠正：`0x763570` 的补充伪代码**确实存在**于 `F:\xuhuohua\isaac-re-analysis\native_retry\pseudocode\00763570.c`。它在 native_full/pseudocode 下缺失，不代表没有伪代码。可配合 `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-brimstone\config-source-instructions.json` 的 `00763570` 指令表；只读需要的片段。

已有证据总入口：
- `F:\xuhuohua\skyfall-bastion\isaac-survivors\migration-progress.json`
- `F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\GITHUB-REFERENCES.md`
- `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\github-references\2026-10-16\source-manifest.json`

GitHub 仅作候选线索：区分版本、许可证和空 Stub。Basement Suite 有运行接线；REPENTOGON 用于结构定位，不等于整份 GPL 引擎能直接合并；LuaDecomps 的许多 Update/EvaluateItems/tear 分支为空。不要批量复制或运行未审查第三方代码。联网时遵循已安装 web-access skill。

## 4. 每张卡的执行顺序

1. 读一张卡和相关既有证据；写出精确 type/variant/subtype 或 item ID、PE hash、资源 hash、已知与未知。
2. 追 **生产者 → 字段/状态 → 消费者 → 可观察结果**。某处 PUSH 命中 ID 并不能单独证明效果；确认调用目标和返回值用途。
3. 每次只补卡内缺的边。间接调用、外部谓词、时间单位、资源版本冲突列为 unresolved，不补假默认值；不要为了一个道具钻进整个 Player.Init。
4. 对关键分支用原始指令/常量核对伪代码。保留地址、字节/文件偏移、float32 位模式、比较方向、更新顺序、RNG 次数与依赖。
5. 写中立机制说明和接口建议，**不修改 demo**。原生 30/60 Hz、原单位与 Demo px/s、秒、持续喷流等换算由 Claude 集成验证，未经闭环不要自行换算成“原版秒数”。
6. 按模板输出报告，完成当前卡就停止等待。可以静态 partial 交付；不能把待验证解释写成执行结果。

## 5. 证据等级与实验

| 类型 | 能证明什么 | 不能冒充什么 |
|---|---|---|
| resource-record | 配置、枚举、动画/池成员的记录 | 原逻辑完整采用该记录、挂载顺序或运行行为 |
| static-instruction | 此版本已核字节的分支/算术/调用关系 | 分支自然可达、具体一次运行观察 |
| prepared-execution | 明示输入与适配边界下的原字节执行输出 | 真实游戏进程、自然启动、正常外层时钟 |
| natural-runtime | 真正授权且记录清楚的原进程观察 | 没覆盖的路径或全量一致 |
| hypothesis / unknown | 待查候选或缺口 | 已完成结论 |

本任务默认静态和现有取证复用；**不授权启动或注入原游戏**。确需新的准备态实验，仅用自己的隔离、白名单内存/调用边界，复用现成工具依赖，不调用 PE 入口/OS/网络，不碰保留的模拟器现场；无法安全限定时只提交实验方案。准备态实验必须列所有 hook/人工输入，越界即失败，不能无证据放宽白名单或将 stub 返回值包装为原生行为。

测试向量至少考虑：无效果基线、目标效果、重复份数、一个已实现组合、边界/无效目标。只对有依据的向量写 expected；依据是静态推导就标 static-prediction，来自真实原字节执行才标 native-observed。未知值用 null 并解释原因，不能写 0 或“应该”。不可用同一翻译函数同时生成 expected 和 actual 再宣称原生差分通过。

## 6. 固定输出与停止条件

每个运行目录：

```text
report.md                 # 概要、逐问题结论、状态机/公式、未知与给Claude的接入建议
result.json               # 按 OUTPUT-TEMPLATE.json；这是格式模板，不是已完成样例
sources.json              # 实际读取/使用文件的 SHA-256、原地址、片段范围和工具来源
evidence/                 # REA完整输出或已校验静态片段；不复制整份原EXE
vectors.json              # 有依据的测试向量及 evidence refs；空则写明原因
checks.json               # 实际做过的检查、失败、未运行项目；不得冒称浏览器/游戏验证
```

报告中的 taskStatus 只允许 not-started / partial / answered-static / verified-bounded / blocked。它不等于角色/道具完成，更不等于里程碑通过。复杂“模板卡”要标明当前具体 subjectKey，不能一次答一只怪却标整个怪物家族完成。

可以停止并交 partial：卡内一条完整链已查明，其余确有未解析调用；或关键版本/动态边界缺失。记录已搜入口和范围，不循环重试同一失败，不因为“不允许猜”而无限扩张到全引擎。

## 7. Claude 接收时的检查表

- hash 与当前原始 PE/资源一致；所有地址可映射、证据可重查，间接调用没有被猜成确定语义。
- 无资源记录/静态/准备态/自然运行混淆；无无来源常量；float32、单位、重复份数、RNG 与生命周期边界清楚。
- 不与已有原生证据相矛盾，矛盾保留；社区许可/版本已标，未偷偷引入受限代码。
- 给出明确输入/状态/输出及可复现向量，足以写共享机制而不是逐对道具硬编码。
- 审核通过后才由 Claude 实现、测试、更新真实台账与版本。DeepSeek 不写 accepted、不以报告数量换百分比。
