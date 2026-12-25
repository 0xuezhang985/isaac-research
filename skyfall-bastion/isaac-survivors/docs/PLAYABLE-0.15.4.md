# 0.15.4 — 原生图层帧表接入与 RGB 插值

## 实际改变

`animation-timeline.js` 将已经用原始机器码验证的 `nativeAnmLayerFrames` 接到 `Renderer.actor`。图层位置、缩放、短弧旋转、RGBA/RGB 字段来自原生 float32 展开记录；颜色渐变不再被遗漏，源裁切与轴点保持当前关键帧。图层按离散动画 tick 选帧，不用浏览器小数时间重新做另一套线性插值；数组 WeakMap 缓存避免每次绘制重新展开。

本次读取的实际资源是36个actor、1105条图层轨道，不沿用采集GitHub时31个actor的旧统计。缺失 Interpolated 仍按既有导入器 false 约定，这是运行适配，不是新验证的原生 XML 默认值。FlipX/FlipY 等原帧附加字段保留。根轨道仍走旧采样器；根颜色合成、颜色偏移实际绘制、事件、Null、完整动画时钟尚未核清，不能宣称完整原版播放或1:1引擎。

## GitHub 如何实际帮助了开发

- 先读固定提交的 Basement Suite `src/lib/anm2/timeline.ts` 与 `src/features/player/render.ts`，定位旧实现遗漏 RGB、并核对裁切/轴点不插值的处理。来源：https://github.com/laughable-9/basement-suite/tree/534b47e36eece11bbb922510c5352f21224547a4 。采集证据见 docs/GITHUB-REFERENCES.md。
- 不照搬其连续 JS lerp 和普通角度插值：本机原始0x415170/0x6832e0/0x6828b0已给出离散展开、float32颜色权重和跨180度短弧证据，实际运行沿用该原生派生模块。不是引入整个编辑器，也没有引入GPL实现。
- MIT归属及许可保留在 animation-timeline.js 注释和离线包中。原生模块文件保持原hash；其最初“not wired”注释描述原取证单元，本适配器是首次运行接线，历史证据不回写。

## 验证

新增8项规则，覆盖4组/43原生记录、全部1105条轨道、RGB中点、离散保持、裁切轴点、缓存与未验证输入拒绝；连同原生模块14项共22项通过。浏览器12项使用真正Renderer绘制炸弹Pulse及明确的白像素测试夹具，实际中点为[128,0,128,255]，2与2.75 tick一致，短弧成立；真实WASD/暂停通过。截图不是原作运行截图。

首次离线测试发现打包器直接拼接导致私有const f重名；为新增原生模块保留作用域，并在构建写盘前执行Node语法检查。失败记录保留在qa/v0.15.4/color-browser-*-attempt-1.*，未放宽测试。40项武器颜色/离线检查重跑通过。完整规则、自然回放、正常时钟、其余浏览器与离线包校验以qa/v0.15.4/verification-summary.json最终记录为准。

未新增角色、道具、NPC或Boss数量；五阶段accepted仍为0，Claude外部审核未执行。

## 0.15.4 收尾验证

81文件/42025规则全部通过；图层专项12、旧玩法/武器/健康等浏览器回归全部通过，30生产AI自然回放11胜19死0超时。正常RAF、断网独立包、标准客户端两轮与六张实际截图已核查；首次离线私有变量冲突失败保留，修复后重跑通过。原Skyfall109文件保持同8历史差异，没有新增差异。最终服务/产物hash/全部浏览器计数见qa/v0.15.4/verification-summary.json。原生PNG闭环97项单独记录，不增加accepted或内容数。
