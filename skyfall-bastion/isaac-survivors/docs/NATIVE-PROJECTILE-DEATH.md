# 共用敌弹死亡消费者：原生取证与缺口基准（非新版本）

游戏保持 1.03.27；运行代码、素材和独立包未改，0/5 节点未新增验收。
新逆向产物只写入 F:/xuhuohua/isaac-re-projectile-death-20261024；既有逆向成果和原作只读。

## 身份与范围

- 原 PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
- 实际 PE 虚表 0xb64990 的 +0x04 是 Init 0x652b90，+0x0c 是 Update 0x653070；原函数目录未导出后者不代表该地址错误。
- REA/Ghidra 定点分析失败：分析数据库没有登记 0x653070。独立 x86 原始窗口的后续尝试也被当前 Windows 适配器以 unsupported_provider 拒绝，未继续重复或修改工具配置；失败原始记录分别是 projectile-update-rea.json、update-window-rea.json。本轮不是成功的 REA Evidence 或完整函数反编译。有效证据为同一原 PE 的机器指令、严格边界执行和独立差分。
- 测试窗口：死亡分派 0x6556d8..0x65574c、生成效果后的爆炸参数 0x65574c..0x655795、伤害返回后的清位及来源分派、落地 0x65aaf3..0x65ab1d、FireProjectiles 的速度/标志/颜色传递 0x6ccb9e..0x6ccbfd；尾地址不含。
- 真正执行 0x417430 标志查询和正常全局 MT 播种、抽样、记录链。标准内存与空栈回溯为显式宿主服务。

## 原指令确认

| 位置 | 已验证行为 |
| --- | --- |
| 死亡门禁 | 未置 dead 则继续存活更新；EntityFlags 低字的 0x20 会走 Remove 分支，高字单独含 0x20 不等同。 |
| ProjectileFlags 低字 2 | 消费一次全局随机数，先请求生成 1000:1，位置为弹体位置，零速度、无 owner、subtype 0；不把爆炸动画标记当伤害授权。 |
| 效果生成之后 | 请求 0x6ff2a0，原始伤害参数 50、半径参数 60、选项 1、后置字 [4,0,0]；来源取 +0x3bc 非空引用，否则取弹体自身。不是 Gas Dwarf 近身自爆的 40 伤害。 |
| 伤害函数返回之后 | 仅清掉 ProjectileFlags 低字的 2，保留所有其他低位和高字；随后区分来源 905 和 951:20 的额外行为。额外分支未执行。 |
| 落地 | height > -5，或 +0x190 碰撞字节非零且 height >= -50 时置 dead；严格边界、相邻 float32 值和已死亡状态均覆盖。 |
| FireProjectiles 传递 | float32 速度乘法；两字 ProjectileFlags 使用 OR 而非覆盖；SetColor 收到完整 11 字段颜色及 [-1,255,0,1]，不能将 Colorize 误读为基础 RGBA。 |

0xc79100 的四字掩码位于 PE 零填充区；本轮将其作为显式输入并测试不同位型，**不宣称已知启动后的值**，更不擅自填零。真实伤害结算仍受 0x6ff2a0 后续规则影响，50/60 是入口参数，不是所有目标的最终伤害/有效范围。

## 实测与当前缺口

- 326 准备态：门禁 144、爆炸参数 18、清位 30、落地 54、参数传递 80。
- 两轮各 2,207,929 条原始指令（含播种），输出逐字节相同；独立 JS 2,934 项字段断言零差异。
- 真实停点：18 次效果工厂、18 次爆炸伤害、80 次 SetColor；不伪造这些函数的返回值。其前后窗口是独立准备态，不是完整同栈生命周期。
- 本地页和断网独立包都实际复现：带低字 2（Demo 位索引数组 [1]）的弹体走进 projectileDeath 后消失，没有爆炸请求；普通弹体反例同样没有爆炸。报告明确 originalParityPassed=false，这不是修复通过。
- 当前 Game.projectileDeath 只消费火焰波两位，未消费低字 2；当前高度帮助函数也没有 +0x190 碰撞条件。浏览器复现的是前者，后者来自代码对照，不能冒充浏览器已验证网格碰撞。
- 当前 8 项旧敌弹规则仍通过，说明旧测试并不能覆盖这些原版缺口；不通过追加一个绿色测试就宣布整体正确。

## 下一步与限制

接入共用爆炸弹死亡处理，再连接 Gas Dwarf 普通死亡生成链；优先复用已验证的原效果、颜色和伤害处理，补 1000:1 工厂/初始化、同栈返回与清位顺序，以及实际网格碰撞来源。不得只加一个自画爆炸或把 50 伤害写死在 NPC 死亡处。缺失的 Ghidra 函数登记可在后续独立分析副本中修复，不需要为此阻塞已能验证的原指令工作。

Gas Dwarf 近身 40 伤害与普通死亡弹体稍后爆炸保持分离；其 state4/state8 毒云攻击、真实 NPC.Die 返回、全局启动掩码、完整 Update、外层时钟/碰撞/伤害和所有其他 Boss/跟班仍未完成。原生初始字段、停点参数或本次浏览器零异常不代表 1:1。

复跑命令（输出新文件，探针拒绝覆盖）：

    python F:/xuhuohua/isaac-re-projectile-death-20261024/probe.py --out F:/xuhuohua/isaac-re-projectile-death-20261024/new-a.json
    python F:/xuhuohua/isaac-re-projectile-death-20261024/probe.py --out F:/xuhuohua/isaac-re-projectile-death-20261024/new-b.json
    node F:/xuhuohua/isaac-re-projectile-death-20261024/verify.mjs new-a.json new-b.json new-differential.json

完整证据、截图与文件指纹：qa/projectile-death-native-10327/verification-summary.json。
