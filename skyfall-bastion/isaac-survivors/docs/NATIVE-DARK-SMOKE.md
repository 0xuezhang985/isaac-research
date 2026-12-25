# Rag Mega 紫球拖尾：原生限定取证，尚未接入

2026-10-24；本次不改可玩版本，仍为 **1.03.20**。原引擎未恢复，0/5 accepted。

## 已确认的实际缺口

`ragmega-runtime.js` 把 1000:88 subtype2 生成请求存入 `nativeUnconsumedEvents`，没有实际烟雾消费者。`native-rag-mega.js` 的旧准备态工厂还省略了 Effect.Init 的两次全局随机调用、图层颜色复制，并按 friction=1、q=1 计算粒子扰动；这些不是完整原版工厂默认值。

修复不能仅补一张贴图：必须在发射调用点同步初始化，否则两个随机数移到整段 AI 结束后才消费，会改变同一帧及后续行为。现有 226 例旧 AI 准备态证据保留其历史边界，不能无说明改写成“已执行原版工厂”。

## 来源与产物

- 原目标只读：`F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 新成果独立目录：`F:/xuhuohua/isaac-re-boss-render-20261024`。脚本 `probe-dark-smoke.py`、正式原始输出 `capture-c/evidence.json` 与 `capture-d/evidence.json`、参考实现与测试均在这里；没有修改旧逆向成果或原游戏素材。
- REA/Ghidra 12.1.4 本轮原始记录 `layer-render-rea.json`，证据 ID `ev_f7ab0fd80e057220900374ce17d1bea7c281aa9705541337eef88e2c6ec95e8a`，目标 0x409120。记录中的未解析间接调用和 p-code 截断限制保留，不能据此宣称完成 GPU 混合还原。
- 正式两次采样逐字节相同：SHA-256 `d38c39506708807bf21591d8dc7fbe32ea621efa301ae94d79f357ebe1574751`。
- 18 例原始暖工厂/Init、1568 例限定 Update、135 个连续颜色分支步骤；Init 链执行 491517 条指令，Update 分支 324809 条。1593 个独立参考测试通过，包括实际 MT 状态与颜色 float32 位模式，不把数量换算成移植百分比。

## 可直接用于下一步接线的规则

| 原始地址或来源 | 已验证内容 |
| --- | --- |
| 0x5cf626 → 0x40a2b0 | 第一条 GlobalRandom 输出对动画数 4 取模；原顺序 Fade1/Fade2/Fade3/Fade4。 |
| 0x5cf634 → 0x67f010 → 0x435c60 | 第二条 GlobalRandom 输出对 2 取模，等于 0 时 FlipX=true。 |
| 0x5cf64f | Entity+0x354 写入**整数** -1000，不是 float32，也不是寿命。 |
| entities2.xml 的 1000:88 | 原配置 friction=0.9，HP、伤害、质量、半径、阴影、网格碰撞点为 0；原生 Base.Init 返回摩擦 0.9。 |
| 0x496b13..0x496cf7 静态发射端 | 先取 spawn seed → 工厂/Init → 复制紫球 layer0 颜色 → 两次扰动随机数；初速度为紫球速度×-0.5，扰动按粒子 q/friction 缩放，SpriteOffset=[0,-40]。本段顺序来自指令，完整嵌套工厂发射尚未连续执行。 |
| 0x5ff870..0x5ffc1f | 仅 subtype2 每步让 RGB multiplier 向 1、Colorize 四分量及 RGB offset 向 0 靠近，步长为 float32(0.02×q)。Entity alpha 不由这段渐隐。 |
| 0x682a20 | 所有减法、距离比较及加减均按原 float32 顺序，接近目标时钳住；不能以普通 JS double 计算后最后才舍入替代。 |
| 0x5ffc1f → 0x40a550 | 当前动画不存在或已停播时，进入实际 Effect.Remove；播放中进入公共尾部。这里只验证到入口，不冒充完成音效/Lua/世界清理。 |

原素材位于 `afterbirth/resources/gfx/1000.088_darksmoke.anm2`，引用 `Effects/Effect_088_DarkSmoke.png`。四段非循环动画 FrameNum 为 7/9/4/21，首帧 50% 尺寸、Alpha255，尾帧 80% 尺寸、Alpha0，带原 ±150° 旋转；淡出来自原 ANM2，不可另造定长透明圆替代。Fade3 的 root Delay 与 FrameNum 不相同，原数据保留，不能擅自归一化。

## 对紫柱判断的纠正

原 `boss_ragmega.png` 的柱体来源矩形本身是实心紫色，`Rebirth Pillar` 将相应层 YScale 设置为 2000%。**仅凭截图上出现实心紫柱，不能认定是移植错误。** 先前报告中的“紫柱原版视觉未验收”继续有效，但不能解释为已经证明应当添加渐变；原图层顺序、混合、几何、完整 GPU 对照仍待查，禁止凭观感重画素材。

## 失败记录与边界

- `capture-a/b` 是探索性记录：旧 harness 字段名误导，`friction` 实际写 config+0x24（shadowSize/100），`speed` 才写 +0x4c（摩擦）。正式 `capture-c/d` 显式映射为 shadow0 / friction0.9。旧记录保留，不作为实际摩擦证据。
- 第一轮测试把整数 -1000 当 float32 比较；随后又错误假定 mode0 会产生日志。均已纠正并保留 `reference-tests.log`、`reference-tests-corrected.log`；最终 `reference-tests-final.log` 全通过。MT 输出和 624 字状态单独精确比较，未靠删除随机断言蒙混通过。
- Init 采用原暖配置/ANM 绑定链，显式准备全局 MT 种子、动画元数据和若干 Sprite 字段；不是完整 XML 挂载、自然构造或完整 Init。停在真实 graphics-load 入口。
- Update 从公共 Entity.Update **之后**的分支开始，只运行原指令与实际 getter/setter/IsFinished，到 Remove 或公共尾部即停。没有伪造游戏函数返回，但完整运动、颜色队列、动画调度、Remove 后清理不在本次覆盖内。
- 新参考实现 `dark-smoke-reference.mjs` **没有被游戏导入**，没有增加道具、怪物或 Boss 已完成数量；测试成功不代表拖尾已经出现在 demo。
- `qa/boss-render-10321` 是本轮预留工作目录名，不是已交付 1.03.21；游戏版本、资产和独立包仍保持 1.03.20。

## 下一可验证单元

1. 复用 `native-poison-tick.js` 已验证的共用运动/颜色队列证据、`native-animation-playback.js` 播放规则与原 ANM2 层采样，补 1000:88 的连续 Entity.Update 调用桥；不能无条件宣称完整物理已闭环。
2. 在 `nativeRagMegaStep` 工厂位置同步执行已验证初始化，并保留真实粒子 friction/q、颜色和随机顺序；用新的联合调用样本检验，旧准备态证据不覆盖。
3. 实际导入原 DarkSmoke ANM2/PNG，仅本地私有使用；接入创建、绘制、更新、移除、暂停/清场/重开，检查无泄漏与画面。
4. 接入完成才升级可玩版本，做完整回归、正常 RAF 与断网独立包并记录 SHA。随后继续 1000:1/15、Rag Mega 召唤/死亡/音效及其余 Boss、特殊跟班，范围不缩减。
