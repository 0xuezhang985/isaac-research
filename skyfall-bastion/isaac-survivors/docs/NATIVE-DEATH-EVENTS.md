# 死亡动画事件与伤害分离（1.03.27）

本轮是已接入内容纠错，不是全部 Boss 或原版引擎验收。逆向成果独立保存在 F:\xuhuohua\isaac-re-death-events-20261024；旧取证、安装和素材只读。

## 原生依据
复用 REA NPC.Update 0x6c4b30，证据 ev_0e9b1be1f26a055ebeb9ffacd0c1de8af6c87f9734d2f1fb61557a42f22b667e。
PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
原始输出和边界见 docs/NATIVE-BOSS-DEATH-ROUTING.md；本轮在新目录复跑相同有界原指令窗口，不声称新增完整函数恢复。
Explosion + BloodGuide 在覆盖分支请求1000:2血液效果，不能由事件名字推导40伤害爆炸。
DeathEffects/工厂/finalizer 是声明边界，不因此断言每个实体的专属死亡都没有伤害。

## 实际改动
- 移除 deriveExploders、通用 explodeAt 伤害调度，保留原 ANM2 Death 事件和动画数据。
- 保留 Boom Fly、Drowned Boom Fly、Sick Boom Fly 显式40伤害，以及红/骨/龙苍蝇弹幕、Tainted Boom Fly 80伤害/波浪等现有专属逻辑。
- 8个实际伤害入口反例（Monstro、Duke、Wrath、四骑士、Rag Mega）在30/60/120Hz验证附近敌人、玩家和岩石不会被视觉标记误伤；Rag Mega经过真实家族伤害队列/结束分支，不用直接finish绕过。
- 22个当前导入Death标记另做直接finish隔离测试，仅证明标记本身不产生战斗副作用，不是22个NPC行为验收。
- 真爆炸伤害、玩家受伤、岩石破坏、连锁与重复死亡保护作为正向对照。
- 废弃两个会重新注入错误推导的历史生成脚本；执行时明确失败，写入前退出。保留旧文件字节用于审阅。
- 修正关联审计和Axis生成器的旧字段依赖。素材、原资源及UI玩法不变。

## 已知例外与剩余缺口
Gas Dwarf 874:0 的原生AI 0x561a20有真实条件爆炸：静态代码在本次靠近目标的自杀分支设置local_115，死亡尾部才调用0x700060并传40；普通死亡是另一弹体分支。ANM2第5帧Explosion不是这个伤害条件。
本轮仅保存分派/静态来源与指纹，未执行其完整AI或接入自杀生产器；删除旧无条件40伤害不是恢复Gas Dwarf。此项明确待完成，不新增另一个猜测爆炸。
其他普通NPC专属死亡、Duke召唤、骑士阶段、完整Boss AI、BloodGuide轨道/血液FX、finalizer和音效仍待接回。
当前额外尸体寿命、远离玩家的死亡速度、透明淡出与即时模式奖励未在本轮改变，不能声称原版一致。

## 验证
修复前失败日志 before-fix.log 保留；修复后专项53项通过。完整结果以 qa/death-events-10327/verification-summary.json 为准。
原生准备态、手动时钟浏览器场景和正常RAF烟测均不是自然通关。自然通关按用户决定延期，旧HTTP健康版本不符仍保留失败，无外部Claude审阅。
五个accepted仍0/5，不以测试数或22个标记推算完成率。
