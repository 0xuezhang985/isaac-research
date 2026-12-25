# 原生动画播放与 Dark Esau 接线（1.03.12）

## 来源与复现

- 只读原目标：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 新逆向输出独立保存：`F:/xuhuohua/isaac-re-animation-playback-20261024`；没有修改旧逆向、原安装或存档。
- REA/Ghidra 12.1.4：`ev_2680e525fcf60503ca87422ed0d3f172c20de91f6cb3e9dbb88c97878e905859`，实际包装入口 0x409100..0x40911e，31 字节；已核 base +0x30 / overlay +0x50 和 loaded +0x109。
- 原始指令执行：`scripts/probe-native-animation-playback.py --out <全新路径>`；原 Play、名称查找、绑定、重置、更新、事件扫描和图层/null 游标执行，地址和每段 SHA 见新证据 source-map。
- 使用已有固定提交的 REPENTOGON `libzhl/functions/ANM2.zhl` 辅助定位字段；原版本指令才是裁决依据，没有复制 GPL 实现进入运行时。

## 已核对的行为

187 组持久对象序列、3343 次操作、511749 条原始指令，与独立 JS 投影逐字段一致（含准备态 base/overlay）。覆盖原动画 Dark Esau、Ragling 的长度/事件输入与人工边界时间轴。

| 入口 | 确认行为 |
| --- | --- |
| 0x40a380 / 0x40a5d0 / 0x408830 | Play 同名非循环即使已停也不重启；同名循环正在播放不重启；force、新名称或已停的循环重置。缺失名称不破坏旧状态。 |
| 0x40a1b0 / 0x408c90 | 重置清除当前及历史事件，再触发第 0 帧；事件位按 ID & 31。 |
| 0x409030 / 0x408d00 | float32 累加播放速度；跨越整数帧时累计事件，未跨帧也清当前事件，历史保留。 |
| 0x409030 | 循环越界直接回 0，丢弃溢出余量，不补末尾跳过的事件。非循环停播有独立 playing 标志，不能以 frame >= length 代替。 |
| 0x408e00 / 0x40a720 | Seek 上限是 nextafterf(length, 0)，不清历史/playing；仅精确整数帧触发事件。游标收到原请求帧而非截断帧。 |
| 0x408b90 / 0x408c10 | 使用原图层/null 记录结束帧推进游标，不以比例猜关键帧。 |

非循环完成并不总把小数帧截成 length-1：若已 Seek 到最后一帧的小数位置，原函数保留该位置并停止。此反例已有独立测试。

## 实际接线与有意适配

- 新模块 `native-animation-playback.js` 已由 `native-dark-esau.js` 导入并进入独立包，不是只存在于测试里。
- Dark Esau 使用持久的播放状态；AI 读取真实 playing，Play 走原重播规则，绘制不再收到 length 这个无效帧。
- 沿用明确标注的 Skyfall 适配：每 30 Hz NPC tick 调用一次，speed=1，AI 后推进动画。原始全局调度和 AI/Sprite 顺序尚未串联验证，不能因此声称恢复原引擎时钟。
- 健康接口改为读取 package.json 版本，消除旧硬编码；仅本地原有 8162 服务受影响。

## 仍未完成

- CRT floor/nextafterf、分配/释放、memset、日志是显式宿主端点；AnimationData/事件/轨道是准备态输入，不代表从完整原生启动自然加载。
- overlay 只核已绑定状态的更新；完整 overlay Play/Remove、暂停策略、全局帧调用链、原渲染管线、空/畸形动画输入没有完整恢复。
- Dark Esau 的绑定角色、分身、锁链、出现/死亡/碰撞、特效/声音和原版危险实体身份未完成；现第 7 层守卫定位仍与原版不同。
- Rag Mega/Ragling 控制核仍未接入 Game；投射物 0x2800、持久子实体/父引用、伤害队列和尸体奖励是下一批必要依赖。不能把本次共享播放规则算成该家族已修好。
- 其他 Boss 与跟班行为保持 partial；跟随 0x612bb0 和完整 FireProjectile 0x639750 尚未完成。
- 所有五节点仍未接受；自然通关按既有 verificationCadence 延后，本轮正常 RAF/受控战斗不能替代它。

## 验证与失败保留

最新结果、源码指纹、浏览器报告、截图及本地独立包 SHA 统一见 `qa/animation-playback-10312/verification-summary.json`。
首次接线补丁因 LF/CRLF 匹配断言中止，未写入运行文件；当时通过的旧接线测试不计新修复。首次完整回归检测到离线包未重建，失败日志保留；最终以重建后复跑结果为准。

验证补记：454专项、45541完整规则、3343次浏览器原生对照、在线/断网各4方向16阶段、30跟班/13Boss运行回归通过；45.137秒正常RAF与9项离线冒烟通过。HTTP健康接口仍报旧1.03.5，自动重启被工具策略阻止并已请求用户手动处理；不绕过策略、不重复启动服务，因此完整发布检查仍未全部通过。
