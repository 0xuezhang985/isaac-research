# 逆向任务索引

所有任务初始为 not-started。本次只准备独立任务包，没有执行这些内容逆向。每次仅选一张卡与一个具体subjectKey。

| ID | 优先级 | 任务 | 单次范围 |
|---|---|---|---|
| [RE-000](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-000.md) | P0 | 目标与 REA 环境核对 | 一次宿主会话，不进行机制实现 |
| [RE-101](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-101.md) | P0 | 48 丘比特之箭：贯穿标志 | collectible:48普通被动缓存链 |
| [RE-102](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-102.md) | P0 | 115 通灵板：灵体、颜色与射速 | collectible:115，不混版本 |
| [RE-103](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-103.md) | P0 | 336 死亡洋葱：贯穿/灵体/射程/弹速 | collectible:336完整普通分支 |
| [RE-104](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-104.md) | P0 | 普通爆炸苍蝇：移动与碰墙 | entity 25:0:0，仅普通变体 |
| [RE-105](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-105.md) | P0 | 普通爆炸苍蝇：死亡爆炸与防重入 | 一次25:0:0死亡事件及爆炸调用 |
| [RE-106](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-106.md) | P0 | 共享贯穿/灵体泪弹碰撞消费者 | 普通泪弹两项能力，不覆盖所有武器 |
| [RE-201](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-201.md) | P1 | 被动道具其余机制 | 一个ID或最多5个已证明共享同分支的ID |
| [RE-202](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-202.md) | P1 | 主动道具效果与生命周期 | 一个主动ID，时间充能由Claude改造 |
| [RE-203](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-203.md) | P1 | 跟班与轨道物 | 一个跟班ID及对应实体变体 |
| [RE-204](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-204.md) | P1 | 饰品、卡牌与药丸 | 一个精确源记录 |
| [RE-205](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-205.md) | P1 | 普通怪、精英及变体 | 一个type:variant:subtype或可证共享的小家族 |
| [RE-206](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-206.md) | P1 | Boss与阶段/分段实体 | 一个战斗主体和必要子实体 |
| [RE-207](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-207.md) | P1 | 角色独有机制与形态 | 一个player ID或明确绑定的形态组 |
| [RE-208](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-208.md) | P1 | 道具池选择与随机调用 | 一个池操作或替换/消耗流程 |
| [RE-209](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-209.md) | P1 | 房间机关与网格对象 | 一种机关，不是每个房间布局 |
| [RE-210](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-210.md) | P1 | 状态、变身与真正特殊联动 | 一个公共状态/变身或一个有代码证据的例外 |
| [RE-301](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-301.md) | P2 | 其余武器与公共攻击生命周期 | 一个武器模式或一次模式转换 |
| [RE-302](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-302.md) | P2 | 输入、时钟、移动和碰撞接链 | 一个已证片段之间的缺失调用边 |
| [RE-303](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-303.md) | P2 | 资源挂载、动画事件和初始化尾部 | 一个资源/初始化缺口 |
| [RE-304](F:/xuhuohua/isaac-rea-deepseek/tasks/RE-304.md) | P2 | 持久化、世界流程和RNG序列 | 一个字段组或一次转换 |

## 范围说明

- P0六张机制卡直接服务下一批可玩道具和普通怪，分别交付，不等待整个引擎。
- P1是可重复的全内容分批模板；P2底层管线仅按需要补。RE-000是环境核对，不是游戏功能。
- 4,745条原始候选包括头像、内部记录、变体等，不能当作唯一机制数或待反编译函数数。
- 74,304条跨包房间记录未去重；现成布局直接解析，机关/碰撞/生成与状态才需要追代码。
- 服装/音频/解锁/挑战保留范围；配置元数据直接复用，未复现的触发和运行行为转RE-210/303/304。没有从全量清单静默删项。
- catalog游戏state与本包researchStatus是两套不同概念，不能互相自动设置完成。

