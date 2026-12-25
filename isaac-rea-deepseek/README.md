# 交给 DeepSeek Flash 的以撒逆向任务包

日期：2026-10-17。**只逆向，不接入游戏。** Claude 负责开发与验收，DeepSeek Flash 配合 **REA（reverse-engineer-anything）skill** 返回可追溯的机制说明、接口与测试依据。

## 成果隔离：硬性要求

**所有逆向成果必须单独存放在 `F:\xuhuohua\isaac-rea-deepseek-results\<任务ID>\<唯一运行ID>`，不得写回任何原有目录或文件。** 每次新建运行子目录，重名就换新名称，不复用或覆盖旧成果。

原游戏、原分析资料、Skyfall、独立 demo、旧 QA、任务包文档/清单及既有配置全部只读：不修改、不覆盖、不移动、不重命名、不删除。报告、伪代码导出、实验脚本、日志、缓存和新建反汇编数据库都只能落在新的成果运行目录；禁止分析工具自动保存到原二进制旁或原数据库。不能控制输出位置的操作不执行，改用现有只读导出或报告阻碍。必要工作副本仅放新成果目录，不移动原件；原有成果不搬迁。

结果交给 Claude 审核，由 Claude 在另行授权的开发任务中接入；逆向工作者不自行修改原项目。这里是操作约束，不是已设置系统级只读权限的声明。

## 直接给模型的启动提示

```text
你的工作目录是 F:\xuhuohua\isaac-rea-deepseek。
先读本目录 AGENTS.md、RESEARCH-RULES.md，以及已安装的
C:\Users\PC\.agents\skills\reverse-engineer-anything\SKILL.md。
这是以撒独立移植的只读取证任务，不是游戏开发任务。
先完成 tasks\RE-000.md 的环境/目标核对，然后只做 tasks\RE-101.md。
复用现有 REA/Ghidra 导出，只查这张卡的机制，禁止重做全量反编译。
原分析目录、原游戏、Skyfall、独立 demo 和旧 QA 全部只读。
所有逆向成果只写到 F:\xuhuohua\isaac-rea-deepseek-results\RE-101\新建的唯一运行目录。
任何原有文件均不得修改、覆盖、移动、重命名或删除；按 OUTPUT-TEMPLATE.json 返回。
每个结论附文件哈希、原始地址/字段、指令或 REA Evidence；区分静态、
准备态执行、真实运行与未知。证据不够写 partial，不要猜数值、伪造测试，
不要改游戏、不要更改移植完成率、不要恢复 Codex 自动化。
完成当前卡后停止，把报告交给我/Claude，等待分配下一卡。
```

绝对入口：
- 统一规则：`F:\xuhuohua\isaac-rea-deepseek\RESEARCH-RULES.md`
- 任务索引：`F:\xuhuohua\isaac-rea-deepseek\TASKS.md`
- 机器任务表：`F:\xuhuohua\isaac-rea-deepseek\TASKS.json`
- 输出合同：`F:\xuhuohua\isaac-rea-deepseek\OUTPUT-TEMPLATE.json`
- 范围候选：`F:\xuhuohua\isaac-rea-deepseek\inventory\content-candidates.json`
- 来源哈希：`F:\xuhuohua\isaac-rea-deepseek\inventory\source-manifest.json`

## 优先顺序

1. **先出可用的玩法规则**：48 丘比特之箭、115 通灵板、336 死亡洋葱、普通爆炸苍蝇移动、普通爆炸苍蝇死亡爆炸、泪弹共用贯穿/穿障消费链。六张卡各自交付，不能相互等待直到整个引擎恢复。
2. **扩展全内容**：被动/主动/跟班/饰品/口袋道具，普通怪、Boss、角色、池、机关和联动；按单个 ID 或一个共享行为的小批次做，不给模型一次性“逆向全道具”。
3. **最后补深层管线**：其余武器、完整输入时钟碰撞、资源挂载/初始化和存档；不得重新把大部分时间花在初始化或硫磺火一个专题。

`TASKS.md` 是问题域和分批方法，不是宣称只有这些函数需要恢复。清单保存现有目录的 **4,745 条来源记录**，仍需逐条去重/分类；它们不是 4,745 个唯一机制，也不代表每条都必须反编译。房间的 **74,304 条跨包记录未去重**，另保留原始范围文件指针；无需把每个布局都作为一次二进制逆向任务。

## 已有资产不必重新逆向

- XML 中的 ID、名称、基础配置、图标路径、池成员和权重，以及已经解析的 ANM2/STB 布局：直接读取和校验，不重写解包器。
- 已有原生派生算术、伤害/动画子集及其样本：先复用，缺的是生产者/消费者时只追缺的边，不重跑同一取证以刷工作量。
- 连续大房间、WASD 自动射击、自动远征、时间成长、时间充能、升级回血和刷怪设置是本模式改造；由 Claude 实现/调校，不能去原版找不存在的完全同构实现。
- 图片、声音和条目登记不等于玩法恢复；“现有 demo 里能用”也不等于原作行为完整。

## 查询完整候选，不要一次塞进上下文

```powershell
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING = 'utf-8'
$env:PYTHONDONTWRITEBYTECODE = '1'
$py = 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe'
& $py 'F:\xuhuohua\isaac-rea-deepseek\tools\select-content.py' --category passives --source-id 48
& $py 'F:\xuhuohua\isaac-rea-deepseek\tools\select-content.py' --id 'enemies:25:0:0@317'
& $py 'F:\xuhuohua\isaac-rea-deepseek\tools\select-content.py' --category bossentities --limit 3
```

查询器只读快照；精确定位用完整稳定 ID，NPC 的 type/variant/subtype 和原始记录序号都要保留。`--source-id 25` 可能返回多个变体，不能当一个敌人。

## 当前底线

交接时 demo 仍 0.15.4，5 角色配置/29 道具效果/8 普通怪/3 Boss；77 个工作单元、五阶段 0/5，原版完整引擎未恢复。这是取证快照，不在之后长期冒充实时进度。原开发及每小时自动化继续暂停；本包没有开始执行内容逆向任务。

Claude 的总交接文档：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\HANDOFF-TO-CLAUDE.md`。本包独立存放，不会让 DeepSeek 与 Claude 同时编辑游戏文件。
