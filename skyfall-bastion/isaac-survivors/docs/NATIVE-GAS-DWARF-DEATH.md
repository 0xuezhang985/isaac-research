# Gas Dwarf 原生死亡条件与弹体参数（取证，非新版本）

运行版本仍 **1.03.27**；本轮不改游戏AI、素材或独立包，五个验收节点不变。
新逆向成果只放 F:/xuhuohua/isaac-re-gas-dwarf-20261024，原作/旧取证只读。

## 来源
REA/Ghidra 定点函数0x561a20；证据 ev_de4d6ad46163a1048801d948d559f46ae047dd1e8051a8c433bf75b88e4b116b。
PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
实际执行：0x561ab1..0x561b19靠近判断、0x56209e..0x5620e2的state5判定、0x5620dc..0x562265死亡请求分派；尾地址不含。
原6ac710周期判断、435c70空EntityRef构造、43ef30弹体参数构造、435a50平方根和6eef20/6eef60正常MT随机数及记录链均执行。目标选择、暂停输入和标准内存/空栈回溯服务是显式边界。

## 原指令确认
| 分支 | 行为 |
| --- | --- |
| state4移动后的近身检查 | 使用全局frame % 5，不加actor ID/actor frame；0x4000标志或暂停输入阻止该周期判断。严格float32距离平方 < 1600才请求NPC.Die，距离恰好40不触发。 |
| state5 | 摩擦乘float32 0.8；主动画缺失或停止时请求NPC.Die，不等于接近自爆。 |
| 死亡尾部 | dead字节未置位或flagsLo含0x1000000时，不发出本段死亡请求。 |
| 本次靠近目标自杀标记 | 请求0x700060：伤害40、半径参数1、完整颜色[0.9,1,0.5,1,0,0,0,0,0,0,0]及原始选项。不是ANM2第5帧Explosion授权的伤害。 |
| 普通死亡 | 请求0x6cb2e0 mode0，速度=原当前速度×float32 0.3，长度超过4才归一到4；fallingSpeedModifier=-5、fallingAccelModifier=0.3、flagsLo=2；不直接发40伤害爆炸。 |
| 普通死亡构造器 | 消费一次正常全局MT随机数生成circleAngle。完整0xa8参数字节（含未写padding）与独立投影一致。 |

**重要纠错：** 普通死亡弹体颜色为[1,1,1,1,1.5,2,0.5,1,0,0,0]；原代码修改结构内+0x3c起字段，并非直接把基础RGBA改成[1.5,2,0.5,1]。渲染消费者仍需核实，不能直接画成自制绿色弹丸。
flagsLo=2仅记录原始位；完整弹体更新/落地消费者本轮未验证，不靠标志名字猜机制。

## 验证与失败保留
573准备态：241近身、16 state5、316死亡尾部；两次各4,389,839条指令（含真实播种）字节一致。
独立JS投影4584项字段断言零差异；完整参数、位置/速度float32位模式、624-word MT状态和记录链均比较。
43个NPC.Die入口停点（含两种请求来源）、84个FireProjectiles入口停点、64个BombExplosionEffects入口停点；未将消费者假返回。
最早EntityRef范围过短，白名单停止后按函数目录修正。初轮native-a/b漏装PI常量0xbaa708，角度错误为0，已作废但保留；后续加精确数据读取白名单，并补齐已准备摩擦字段的读取跨度。
初轮JS模型误读颜色偏移，失败模型及日志保留。正式证据仅为verified-a.json、verified-b.json、probe.py、verify.mjs、differential.json。

## 未证明的部分
- 靠近判断从寻路返回后开始；寻路7e33c0、目标选择6be840/6bec40、外层正常调度未恢复。
- 在真实NPC.Die 0x6be6f0入口停止，不伪造dead置位/返回；死亡尾部是单独准备态，未同栈接通请求→真实死亡→尾部。
- 未执行state4/state8毒云攻击完整循环；1000:141/1000:2生成、即时Update、毒伤和原动画消费者仍待接线，当前Game.smoke旧视觉适配不算完成。
- 0x700060/0x6cb2e0为真实停点，未验证伤害、碰撞、工厂、音效与渲染结果；限定有限输入，未覆盖NaN/Infinity或负/溢出时钟。
- 游戏代码、原素材、私有离线包保持不变；不是Gas Dwarf已可玩还原，不提高完成比例。

## 复跑
已有Python/Node依赖，输出指定不存在的新文件名，拒绝覆盖：

    python F:/xuhuohua/isaac-re-gas-dwarf-20261024/probe.py --out F:/xuhuohua/isaac-re-gas-dwarf-20261024/new-a.json
    python F:/xuhuohua/isaac-re-gas-dwarf-20261024/probe.py --out F:/xuhuohua/isaac-re-gas-dwarf-20261024/new-b.json
    node F:/xuhuohua/isaac-re-gas-dwarf-20261024/verify.mjs new-a.json new-b.json new-differential.json

完整复核见qa/gas-dwarf-native-10327/verification-summary.json。
下一单元先核清flagsLo=2消费者与真实速度/死亡标记生产链，再接普通死亡弹体和近身自爆；完整毒云攻击不以现有smoke替代。其他Boss阶段、特殊跟班和全部内容保持原目标范围。
