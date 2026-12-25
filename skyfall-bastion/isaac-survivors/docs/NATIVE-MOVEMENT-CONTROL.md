# 原生移动前置、朝向与首段速度核：连续执行验证

日期：2026-10-16。独立取证单元；可玩版本仍为 **0.14.0**，没有新增可玩内容或验收节点。

## 本轮新增的证据

此前朝向单元将前置输出序列化后交给下一段。本轮在**同一个 Unicorn 实例、同一玩家内存和一次原始调用**中连续执行：

```text
0x779b6a 输入前置 → 0x779f6a 朝向 → 0x779fac 首段速度核 → 0x77a3a5 停机
       └─ 早退状态/锚点路径 → 0x77afad 停机（尚未执行函数尾声）
```

阶段间没有注入 JS 输出或旧证据输出；hook 只读取检查点。保留源代码对保存速度、当前/历史输入、计数、方向、角度与速度的实际写入，JS 组合模型在 Node 与 Chromium 中逐个 float32 位模式对照。

- 新增 `native-movement-control.js`、`scripts/verify-native-movement-control.py`、对应规则测试和浏览器检查。
- `scripts/verify-native-movement-angle.py` 仅将固定停机地址改为实例集合，以允许连续验证器延后停机；旧角度证据重跑后仅 `generatorSHA256` 改变，数值、用例和指令数未变。对比记录在 `qa/native-movement-control/angle-compatibility.json`。
- `native-reference.js` 仅扩展已验证的低位标志组合 `0x4080`、`0xc080`，由本轮八个组合案例覆盖；速度算式未变。
- 模块没有导入 `Game`、`main.js` 或离线构建列表；当前可玩游戏不采用这条新链路。

## 固定来源与适配边界

| 来源 | SHA-256 |
|---|---|
| 本机固定版本分析副本 `isaac-ng.exe` | `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` |
| `C:\Windows\SysWOW64\ucrtbase.dll` | `c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0` |
| `C:\Windows\System32\apisetschema.dll` | `e485e3cf63919cd5dc5ec8624e94c3645e8bf3c4445ae937fba045bea3d88bb8` |

真实执行原输入查询 `0x779360`、实体标志查询、归一化/方向助手、角度助手、CRT 数学片段及 `0x930680` 的 NullEffect 容器查询。旧速度核验证器的 NullEffect 谓词替身不用于本轮；前置和速度核读取同一效果容器，一次调用可实际查询零到两次 NullEffect。

仅四个外部边界显式适配：

| 地址 | 提供内容 |
|---|---|
| `0x9562d0` | fixture 的设备 action 值 |
| `0x956110` | fixture 的 action 11 |
| `0x748490` | fixture 的已计算全局模式标志 |
| `0x1002d840` | CRT 应用状态索引 0 |

CRT 沿用朝向单元的准备态：执行真实空数学回调 setter 的 17 条初始化指令，配置 x87/MXCSR，使用文件映像 CFG 返回桩；没有 DLL 初始化、Windows loader/CFG、OS/TLS 或原作进程模块捕获。API-set 文件是本机静态映射，不证明游戏实跑时加载同一 CRT。角色、伙伴、父实体、效果容器、栈与全局结构均为人工构造；父实体使用独立地址以免自角色与伙伴相互覆盖。

原始执行从 SEH 前言之后开始，写入限制为显式声明的玩家输出槽、栈及 CRT 初始化槽；未执行 PE 入口或启动原作。输入覆盖不等于全部可达原作状态，保守 fixture 域也不是引擎参数上限。

## 新确认的组合行为

1. 早退和锚点路径确实跳过朝向及首段速度核；保存速度、NullEffect 63 冲量、前帧输入偏置与后续加速/阻尼现在通过同次原始执行对照，不再只靠拼接模型推断。
2. 当前有限样本中，普通路径在 `step=0/0.5/1/2` 时，**此范围内的速度增益相同**；NullEffect 63 冲量则随 step 改变。不能擅自在整段速度核外乘 dt，也不能据此宣称完整玩家运动与 step 无关。
3. 输入阶段保留完整角色/标志条件；只有进入既有速度纯函数时，才按该片段已核实的谓词规范化 type 35、低位三标志与高位 thrown 标志。准备态里的其他角色类型没有因此成为可玩角色。
4. 朝向仍采用处理后的输入、固定 float32 插值系数；方向来源与角度输入不能混为一谈。详细数学边界沿用 `NATIVE-MOVEMENT-ANGLE.md`。

## 本轮验证结果

| 检查 | 实际结果 |
|---|---|
| 原始连续执行 | 252 独立案例 + 75 跨步检查点，197,714 条指令 |
| 案例组成 | 6 早退/锚点组合、48 状态/冲量/阻尼、44 标志、8 控制门控、10 伙伴、8 step、128 固定随机组合 |
| 跨步轨迹 | 加速/松键/反向 32；NullEffect 63 松键重置 19；滑行转向 24 |
| 已观察游戏分支方向 | 151 / 218；不是全分支覆盖或完成百分比 |
| 新单元 Node | 257 / 257 通过 |
| 完整规则回归 | 36,699 / 36,699，43 文件 |
| Chromium 原生数值对照 | 327 检查点，0 差异 |
| 浏览器交互 | 10 项通过，0 console/page/request 错误 |
| 标准游戏客户端 | 两轮完成，战斗截图已打开检查 |
| 正常 RAF | 8 秒，无手动推进或调试调用 |

浏览器真实操作覆盖参孙选择、WASD、接触宝箱拾取、自动攻击、暂停、中文切换。走廊跨房检查使用**显式清空敌人/岩石 fixture**，不算自然通关；正常 RAF 是独立场景。已查看 `01-combat`、`02-corridor`、`03-chinese`、`04-realtime` 及标准客户端 `shot-1` 截图。截图证明现有可玩 UI 回归，不证明新链路已接入运行时或原作 1:1。

本轮没有重新自然通关、重建离线包或进行新离线验收；不以历史 0.14.0 的结果充当新交付。固定五阶段仍全部 pending。原安装/原 Skyfall 基线检查仍为 109 项中 101 未变及同一 8 项历史差异，不误报全绿。无外部 Claude 审阅。

完整报告、源身份、HTTP 文件对比、改动哈希及原始日志在 `qa/native-movement-control/`。可玩 HTML 仍为 3,854,740 字节，SHA-256：

`5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24`

## 下一单元与未完成项

**下一步优先 `0x77a3a5..0x77a460` 的 NullEffect 50 后处理。** 静态指令显示它紧接当前停机地址，读取旧栈值及玩家 `+0x190/+0x194/+0x198/+0x19c/+0x1a0`，并可能重新写入速度。因此本轮输出只能叫“首段速度核输出”，不能称为完整移动函数的最终速度。字段生产者和实际碰撞语义尚未闭环，不能只依据外形命名。静态范围哈希/汇编见 `static-boundaries.json`，该范围本轮没有执行。

后续还有移动函数剩余效果/动画/双击分支、Entity.Update 旧速度积分与碰撞、普通/插值调度及世界到屏幕单位。需要把这些证据连成可运行管线后才能替换游戏当前移动机制。

**纠正上一轮下一步表述：** `0x757a10→0x7ea3e0` 的 step 生产早已在 `NATIVE-TIME-SCALE.md` 中完成 1,903 组隔离验证；`0x7835d9` 将返回的 XMM0 写入玩家 `+0x39c`。后续应复用这些成果验证调用顺序和共享状态，而不是重新调查同一生产者并计为新进展。外层普通/插值相位仍未闭环。

复跑命令（只读分析副本，不启动原 EXE）：

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'
Set-Location 'F:\xuhuohua\skyfall-bastion\isaac-survivors'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' scripts/verify-native-movement-control.py
& 'D:\Program Files\nodejs\node.exe' --test test/native-movement-control.test.mjs
```

`qa/record-movement-control.py` 是本轮一次性归档器，不用于重跑数值验证；重复执行会因台账并发/重复检查拒绝写入。
