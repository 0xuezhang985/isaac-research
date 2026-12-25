# 1.03.21：Rag Mega 原版紫球烟雾实际接入

## 原生证据与复现

原 PE：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。上一轮 REA/Init/颜色证据见 `docs/NATIVE-DARK-SMOKE.md`，不覆盖或重写旧成果。

新目录 `F:/xuhuohua/isaac-re-dark-smoke-runtime-20261024` 的 `probe-smoke-update.py` 复用已有暖工厂/动画/Effect 探针；实际执行永久 SetColor **0x6b2fa0**，再从 **0x5d4380** 完整进入 Effect.Update，经过 **0x6ae820** 的时钟、动画、摩擦位移与颜色队列，再执行 **0x5ff870** 的烟雾专属颜色和结束规则。调用真实返回，或在真实 Remove **0x5d2420** 入口停止，未伪造游戏函数返回。

54 组持久状态、771 次连续更新、957639 条更新/颜色链原始指令；`update-a.json`、`update-b.json` 两次相同。覆盖四个 Fade 动画、静止与正负速度、0.5/1 播放速率和普通/房间速度模式；每步检查 RNG 不变。JS 共享运动、动画与新增烟雾模块的浮点状态逐位对比，包含最后一次进入 Remove 前的真实位移和颜色，而不是先判断寿命就跳过更新。

旧暖配置字段名显式映射：config+0x24 为 shadowSize/100，+0x4c 为摩擦。Sprite owner/ready/speed 是明确前置准备；不是从自然启动完成全部 Init/图形加载。正式源数据和新游戏资源均追踪 SHA。

## 实际修改

- `native-rag-mega.js` 的工厂回调在原发射位置同步执行两次随机初始化，再计算扰动；旧 226 例无回调的准备态工厂仍保留原边界，不能冒充原工厂。烟雾复制紫球 layer0 的完整颜色，扰动使用原 friction=0.9 与 q。
- `native-dark-smoke.js` 使用原四种动画选择和翻转规则，共用 `native-motion.js`、`native-animation-playback.js`，执行 RGB/Colorize/offset 衰减；不额外改变 Entity alpha，不加自定义寿命或淡出圆。
- `ragmega-runtime.js` 真正创建和更新 `nativeBossEffects`，1000:88 请求不再留在未消费日志；多 tick 调用按每个 tick 处理新旧粒子，避免把整批时间重复施加给新粒子。
- 原 `1000.088_darksmoke.anm2` 和 `Effect_088_DarkSmoke.png` 经 `scripts/import-dark-smoke.py` 接入。保留原 7/9/4/21 帧、旋转、缩放、透明度与 Fade3 root 数据，不改原素材。仅私有本地使用，无对外分发。
- `render.js` 实际绘制原动画，使用原颜色、FlipX 和 [0,-40] 偏移；不影响命中、伤害、掉落或敌人上限。Game 新开/换层清空临时烟雾，普通清场后剩余烟雾按原动画结束。

## 模式边界与仍未完成

- 保留当前 Skyfall 30 Hz 敌人时钟和每 tick AI 后的烟雾更新顺序，正常使用 q=1；这是明确适配，不等于原世界调度。当前 Game 的 RNG 流提供已验证顺序的输出，不宣称恢复整个原进程的 MT 调用分布。
- 发射位置、两次 Init 调用和后续扰动顺序来自原指令与独立 Init 执行；整个 Rag Mega→完整工厂→世界注册尚未作为一条自然调用栈连续验证。原 sin/cos 的旧准备态边界保留。
- 原深度偏移整数 -1000 保留；浏览器采用现有地面以上、实体以下绘制层。完整原 Z 排序、HDR/特殊混合和 GPU 视觉差分未验收，不能称 1:1。
- 原 Remove 的声音/Lua/世界清理完整调用未在烟雾序列中执行；游戏只消费“动画完成即移除”请求。不新增未经验证的声效。
- 1000:1/15、Boss 完整音效/死亡/阶段、特殊跟班以及全部原版范围仍未完成。自然通关按用户既定节奏延期，未接受任何新节点。

## 验证入口

- `test/native-dark-smoke.test.mjs`：18 原 Init、1568 颜色分支、54 连续帧序列、随机顺序/真实 Game/批量时钟/素材反例。
- `qa/dark-smoke-10321/family-browser.mjs`：真实在线/断网 Boss 准备态、绘制数量/颜色/坐标和未消费日志检查。
- 本轮总报告：`qa/dark-smoke-10321/verification-summary.json`；版本记录：`qa/v1.03.21/verification-summary.json`。报告中的实际结果为准，不把测试数量当完成率；0/5 accepted。

## 本轮回归结果
2300专项、57199完整规则通过；3000属性组合零差异。在线/断网烟雾绘制、既有跟班/Boss接线、正常RAF（45.379秒）、断网独立包与任务页验证均已执行并实际看图；详情及逐文件指纹见总报告。708份素材与原来源匹配，新增记录以外707清单及原data可精确重建旧SHA。完整原版视觉/引擎及自然通关不在本轮验收范围；HTTP健康版本门禁仍失败，不绕过，accepted仍0。
