# 1.03.15：共享 ANM 根帧、图层颜色和原始着色器

## 实际接入

`Renderer.actor/tinted` 现在使用 `native-animation-color.js`：根帧与层帧的 RGBA 乘色、RGB 偏移、Sprite 与 LayerState 颜色按原生顺序合成；不再让图层颜色覆盖整体颜色。Alpha 只应用一次。根动画改用离散 float32 插值，包含颜色、偏移与短弧角度，不再只连续插位置和 alpha。所有现有演员共用此入口，不为 Rag Mega 特制白闪。

Colorize 改为原着色器的加权亮度 `0.212671/0.715160/0.072169`，在乘色之后计算；删除旧 RGB 算术平均近似。保留已批准的紫色弹幕模式调色，不冒充原着色器。动态染色缓存上限 64 张、16 MiB，避免持续插值无限保留整张图。

## 原生依据与重复验证

新逆向结果只在 `F:/xuhuohua/isaac-re-anm-color-20261024`，以前的分析目录只读。目标 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。

- REA/Ghidra 12.1.4 实际输出 `0x40a030` 的 80 字节完整函数，Evidence `ev_f6fc5c8acb4409032e978d003485fdc3921958d8ea39bacbdc14e581cae9057b`，循环调用 `0x409120`；MCP 缺少环境配置，使用既有 CLI 的每进程环境变量，不修改全局配置。
- `0x411fbf..0x411fe9` 调用 `0x6831c0` 将 root 颜色合入 layer frame。`0x40926c..0x409311` 普通路径为 `(Sprite * LayerState) * bakedFrame`；flag1 路径忽略 Sprite，仅 `LayerState * bakedFrame`。258 组通用准备态／63,033 条真实原指令，加 258 组 XML 可表达颜色／51,051 条指令，float32 输出逐位对照。全局 color override 与 reflection 分支不在此动态覆盖内。
- `0x414e00..0x415131` 根动画展开在末尾 memcpy 之前停止，96 组／336 帧／61,266 条原始指令；原始演员 root 与非恒等合成夹具分别记录。输入是准备好的规范化 84 字节记录，不冒充 XML 或完整启动。原始角度与颜色插值助手真正执行，未替换计算。
- `0x680080` 静态确认加载 `basic_colored_textured.vs` 和 `coloroffset.fs`；原文件从 afterbirthp 包只读读取。真实 WebGL 编译执行未改动的原始文件，96 像素组合对独立方程最大差 1 byte；81 个 Canvas 可表示样本的桥接最大差 1 byte，另外 15 个亮度超出 alpha 的样本明确不计入桥接一致。
- `ImagePng` vtable `0xb9ff84+0x14` → `0xa128f0` → `0xa129a0` → `0xa671b0`：静态可见 graphics bit4 时顶点 RGB 乘 alpha；原 PNG bit4 查表已有 `docs/NATIVE-GRAPHICS-INIT.md` 独立证据。没有执行完整上传／混合／窗口呈现链。

重跑：新输出名传给独立目录的 `probe.py --out <new.json>` 与 `probe-root.py --out <new.json>`；不覆盖已有结果。运行差分为 `test/native-animation-color.test.mjs`，浏览器为 `qa/anm-color-10315/color-browser.mjs`。

## 视觉与保留限制

- 已检查真实截图的 Rag Mega、紫球、复生柱 0/5/10 帧、Ragling、Bobby，以及家族在线／离线回归；RGB 偏移与淡出现在进入实际画面。但柱底白闪的层次／混合仍不能当作完整原生效果验收。
- Canvas straight-alpha 只能保存 RGB≤1，再 source-over；原预乘输出可能 RGB>alpha，因此高亮溢出／加色／特殊混合无法据此声称 1:1。15 个反例保留，不删除或放宽。PNG 色彩管理、预乘量化、最终 GPU 混合、包挂载优先级、全局颜色覆盖、反射、像素化及特殊着色器仍未知或未接入。
- 根帧颜色和采样已核对；原加载期完整几何烘焙、旋转与轴点顺序仍与现有 Canvas transform 分开记录，不把颜色修复扩展成全 ANM 引擎恢复。
- 不新增演员／道具数，不改变原素材；跟班完整 FollowParent/FireProjectile、Boss 完整伤害／死亡／音效／特效／碰撞／外层调度仍待修复。全部任务范围与 0/5 accepted 不变。
- HTTP health 的旧版本进程问题继续单列失败，不绕过被拒绝的重启，不开重复服务。自然通关按用户既有约定延期，正常 RAF 与控制夹具不能替代自然通关。

完整当轮回归、独立包 SHA、文件指纹及已看截图见 `qa/anm-color-10315/verification-summary.json`。首张专用画面被正常游戏绘制覆盖，改用测试专属画布重拍；首轮 root 夹具帧时长的 float→int 编码错误已纠正，未改原指令结果。

下一步：按原消费者补全 Rag Mega 的 1000:1/15/88 与音效／死亡表现，并继续共享跟班 FollowParent 0x612bb0 / 完整 FireProjectile 0x639750；颜色方程的局部验证不抵消这些缺口。

## 本轮最终回归

645 项针对性规则、47,365 项完整规则全部通过；3,000 组既有属性组合零差异。原始颜色与根轨脚本分别重复执行，JSON 字节完全一致。在线／离线家族 8 阶段、Ragling 4 场景、Dark Esau 4 方向／16 阶段、30 跟班／13 Boss 接线及 10 普通跟班控制检查通过；172 次道具／饰品拾取，45.182 秒正常 RAF 无错误；9 离线冒烟与 23 任务网页操作通过。已直接查看白闪独立图层（1312 个白色像素）和家族实战截图。此处接线冒烟不等于各内容完整正确。
