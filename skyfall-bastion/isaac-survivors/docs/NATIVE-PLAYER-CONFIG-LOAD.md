# 原版角色配置加载与首个皮肤消费者

## 本轮真实推进

在保留的 Unicorn 原始 Player.Init 栈之外建立显式依赖调用栈，执行当前 J460 的 `0x6998d0`，不是用宿主 XML 结果手填配置字段。先在独立空容器验证，再让同一原加载器清理并重建已存在的管理器角色表。两次都真实返回；随后恢复原 Player.Init CPU 上下文并执行 `0x7bebb0` 前缀，停在真实 `0x40bf30` 调用入口。

| 核验对象 | 观察结果 |
| --- | --- |
| 明确选定的输入 | repentance/resources-dlc3/players.xml，13,928 字节，SHA-256 `d9bd5db8a1ea970f77a5f5cdec7809fc047aebfd6ccf9088921f5bf2faef3edd` |
| 原始加载器 | 两次均生成 41 条、每条 328 字节的配置，以及 40 条 Eden 发型路径；不是 41 个可玩角色 |
| 配置字段 | 字符串、数值、道具列表、canShoot、hidden、modEntry 与独立 XML 解析逐项一致；两次不同地址的表语义一致 |
| 内存所有权 | 每次 369 个角色字符串、40 个发型字符串、道具向量，关联 219 个仍存活的分配；输入 XML 缓冲已释放，配置不引用输入缓冲或临时栈 |
| 现存管理器 | 配置对象 `0x1502a670`，角色向量仍位于 `0x12067050`，原三个向量指针保持；内容由原加载器实际填充 |
| 实际消费者 | `0x40bf30` 的第 0 图层请求指向角色配置 `+0x1c`，路径为 `gfx/characters/costumes/Character_001_Isaac.png`，真实返回地址 `0x7bed49` |
| Player 变化 | 配置加载不改变 Player；进入皮肤前缀后只将 `+0x1894/+0x1898` 写为 -1，与完整字节投影一致 |

目标 PE 仍为只读分析副本，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。14 个本轮函数的原字节与模拟器代码逐段核对；沿用的 XML、字符串、堆、文件适配依赖见既有资源加载证据。

## GitHub 的具体用途

继续读取固定 REPENTOGON 提交 `35b927cbb0fcece5e73be43dccedebcd19aad1a1` 的 `EntityConfig.zhl`、`EntityConfig_Player.zhl`，用于定位配置对象、角色步长与皮肤字符串字段；再由当前本机指令和实际执行复核。两份源码的 SHA-256 与 Git blob 均保存于 `qa/native-player-config-github/source-manifest.json`。

这些文件属于 GPL-2.0 的函数目录，不是 LibZHL 的 MIT 例外，仅作研究结构参考；没有把 GPL 实现导入 demo 或离线包。也没有把社区版本的字段解释直接当当前目标的运行证明。

## 保护与失败记录

- 原始 read guard 起初拒绝读取旧角色表。先将全部 41 条旧记录与已保存的原构造器输出、此前已追踪的 ID/canShoot 字段逐字节比较，才移除这一条“未解析表”限制；其他 6 个配置范围仍受保护且内容未变。
- 原加载器更新角色向量末尾指针时触发写保护。只临时开放角色/发型向量的 6 个四字节指针字段，返回后撤销权限；没有关闭整套读写保护。
- 第一轮恢复了遗漏的原字符串/配置清理函数，并为 `memmove(0,0,0)` 添加仅零长度适配；非零复制仍走原有范围检查。11 项宿主反例测试覆盖误放行风险。
- atoi/atof 等转换由现有有界宿主 Windows UCRT 适配承担，不声称执行了目标 x86 CRT 的所有路径。
- 收尾审计发现原代码还会调用 `atoi("false")` 并得到 0；原生数据正确，Python 严格 `int` 审计不适用。已改为本次有限 ASCII 输入域的整数前缀校验并核对宿主 CRT，保留失败记录，没有重跑或修改原生结果。
- 保留首次数值转换、零复制、缺失清理函数、旧表读保护、容器写保护和旧记录格式测试失败；均从原停止点续接或仅修正审计，不回绕原生控制流。详细阶段记录在 `qa/native-player-animation-start/next-skin-init/sequence/stages.json`。

## 证据与下一步

- 执行器：`qa/native-player-config-load.py`；内存审计：`qa/native-player-config-audit.py`。
- 两份输出：`qa/native-player-config-load/native-records.json`、`qa/native-player-config-load/live-manager/native-records.json`。
- 独立规则：`test/native-player-config-load.test.mjs`；浏览器 DOM 对照及真实操作：`qa/native-player-config-load/browser.mjs`。
- 完整回归、正常 RAF、断网单文件、截图与 SHA-256 结果以 `qa/native-player-config-load/verification-summary.json` 为准。
- 原生现场：会话 29328 / PID 28264；继续前重新核实。PC `0x40bf30`，第 0 次 ReplaceSpritesheet 尚未执行，不能跳过到后续加载或 Update。
- 后续记录器：`qa/native-player-config-load/next-skin-bind`；`configCompletedRunner` 和 `qa/native-player-animation-start/next-skin-init` 已冻结。

## 仍然明确未知

这是有准备状态下的原始指令执行与显式依赖调用，不是自然启动、PE 入口执行或已恢复的原版引擎。输入明确选用一份 DLC3 XML，不证明原生资源挂载优先级；两个同名 Isaac PNG 候选仍存在不同字节。尚未执行本次贴图替换、PNG 加载、其余图层/外观流程、完整 Player.Init、管理器返回及正常帧。游戏保持 0.15.4，新增可玩角色/道具/怪物/Boss 为 0，accepted 仍为 0/5。
