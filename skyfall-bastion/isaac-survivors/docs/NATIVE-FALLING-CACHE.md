# 1.03.20：玩家下落缓存与命运跟班轨迹

本轮是已有接线的纠错，不是新增内容或完整原版引擎验收。原版素材、安装、旧逆向文件均未修改。新证据独立保存在 `F:\xuhuohua\isaac-re-falling-cache-20261024`；运行复验在 `qa/falling-cache-10320`。

## 根因与实际修复

- 命运跟班（361 / familiar 81）此前仍用占位 fallingSpeed=1.2、fallingAcceleration=0.5，且未进入已恢复的共同竖直飞行路径。现由真实 `Game.stats → nativeTearState → FireProjectile → nativeTearFlight` 传递原生缓存；落地不再按统一计时器判定。
- 原版 player+0x1478 是 **fallingSpeed**，不是旧统计脚本注释所说的 falling acceleration；+0x147c 才是后者。旧脚本与证据保留，不能偷偷覆盖历史来源。
- 旧射速模型将小数和角色基线先合并，丢失原生 float32 分组顺序。原版将同系数物品数量先合并再乘一次，Samson 的 +0.31 在道具组之后。当前原始参数模型按该顺序计算；其他伤害、射速频率等规则未改。
- 当前五个普通角色、164 个已接入道具的单件准备态和 400 组多件组合均保留 height=-23.75 / accel=0。该范围的缓存已真实接入；不能外推到全部角色、药丸／饰品／临时效果或尚未接入的道具。
- 不新增自绘粒子或替代特效。命运仍使用原版工厂 height=-23、range=260，不能把玩家起始高度／射程直接覆盖到泪弹工厂字段。

## 可追踪原始实现

目标 PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
REA Ghidra 记录：`ev_8e0337d8974ca3d656f5e22a1f1af58682ce1f16c636d23d6fead7c297084a16`，完整记录在新证据目录 `falling-cache-rea.json`。

| 原生地址 | 本轮用途 |
|---|---|
| 0x763570 | 准备态 EvaluateItems 完整入口到返回，采集真实缓存生产者 |
| 0x767375..0x767a1e | 普通 shotSpeed 分组计数／有序 float32 算术；不是所有角色状态分支 |
| 0x770564..0x77059f | 取玩家 height/range/shotSpeed/accel，调用 0x67da40，翻转符号后写 +1478 |
| 0x67da40..0x67dabb | 原生 range-to-falling-speed，124 字节；伪代码漏掉 XMM 参数算术，不能仅依赖反编译文字 |
| 0x4e4690 / 0xaf08ff / IAT 0xb18830 | float→double、原版 CRT pow thunk、double→float |
| 0x66fb1a..0x66fc4b / 0x672df9..0x673023 | 落地决策／重力和绘制高度片段；不是完整 Tear.Update／Die |

以 f32 表示每一步单精度舍入：
`duration=f32(range/f32(shotSpeed*10))`；`power=f32(pow(f32(0.9), duration))`；
`denominator=max(f32(f32(power-1)*f32(-9.49122142791748)),f32(0.01))`；
`launch=f32(f32(f32(-5-height)-f32(f32(f32(accel*10)+1)*f32(duration-denominator)))/denominator)`；
玩家缓存 `fallingSpeed=-launch`，命运原始发射函数再取负，之后交给原版竖直更新。

## CRT 不是自写 pow 桩，也不是原游戏进程观测

本轮在受限模拟器中实际执行当前主机 x86 `C:\Windows\SysWOW64\ucrtbase.dll` 的 `_libm_sse2_pow_precise`，RVA 0x92be0，重定位到 0x50000000，版本 10.0.26100.8875；文件 SHA-256 `c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0`。原版 import thunk 字节未改，仅显式设置其 IAT 绑定；没有用 Python pow 替代，没有安装／更换／打包 DLL。
**这是记录并在复验中核对指纹的宿主库绑定，不是已观察到的原游戏加载器和 CRT 版本。** 原作进程没有启动；不能称为原游戏整机实测。完整缓存仍沿用旧 Runner 的背包／空实体／无饰品／无 Mod／零填充 Game/App/Room 准备边界。

## 原生对照与复验

| 原始样本 | 组数 | 实际模拟指令 | 结果 |
|---|---:|---:|---|
| 函数＋调用者／有限标量边界 | 795 | 356490（CRT 291300） | JS 单精度输出逐值精确相等；重复原生输出逐字节相同 |
| 完整准备态缓存生产者 | 1269 | 11571257 | 其中 1235 当前已接入范围的射速／射程／下落缓存精确相等；34 非接入样本只用于数学消费者验证 |
| 命运从原缓存到落地 | 35 | 327478 | 五角色基线、射程／射速单件及组合；逐帧高度、速度、绘制高度、落地原因一致 |

三组权威原始文件依次为 `falling-cache-probe.json`、`falling-producers-combined.json`、`fate-flight-probe.json`，对应 `*-repeat.json` 字节一致。`falling-producers-final.json` 是早期 869 组探索记录，**不是本版 1269 组权威样本**。
`probe-native-fate-flight.py` 从旧飞行探针复制，保留了列举 Init 的历史头部；本次实际只输出 35 条轨迹，不将未执行的 Init 测试算作新增验证。

离线复制证据、PE／生成器／片段／CRT 指纹和重复结果见 `qa/falling-cache-10320/native-manifest.json`；本版总验收结果见同目录 `verification-summary.json`。每个探针输出使用新的路径，拒绝覆盖既有证据。

```powershell
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
python scripts/probe-native-falling-cache.py --output F:/xuhuohua/isaac-re-falling-cache-20261024/cache-new-check.json
python scripts/probe-native-falling-producers.py --output F:/xuhuohua/isaac-re-falling-cache-20261024/producers-new-check.json
python scripts/probe-native-fate-flight.py --output F:/xuhuohua/isaac-re-falling-cache-20261024/flight-new-check.json
node --test test/native-falling-cache.test.mjs test/native-stat-model.test.mjs
node qa/falling-cache-10320/fate-browser.mjs
node qa/falling-cache-10320/fate-browser.mjs --offline
```

## 未完成及下一步

原始输入／时钟／完整碰撞、泪弹全部水平／追踪／距离／命中状态／Die／特效／音效、Fate 完整 GetTearHitParams 玩家状态、未接入的高度和加速度道具、所有特殊跟班、全世界随机消费与 DropRNG 后续仍未完成。浏览器竖直对照显式屏蔽世界碰撞，另有十类跟班实际命中回归；不能混称整机轨迹或原版 1:1。
Boss 本轮仅防回归，未补新行为；Rag Mega 原效果 1000:1/15/88、紫柱混合／视觉、音效及其余 Boss 状态／死亡链仍待恢复。全量范围没有缩减；正常 RAF 不是自然通关，按现行用户决定延后自然回放。HTTP health 的旧版本阻碍未绕过；accepted 仍 0/5，没有外部 Claude 审核。


最终验证：4651专项、33条旧期望纠错回归、55553完整规则通过；795数学／1269缓存／35飞行原生样本各自重复输出逐字节一致。3000原有属性组合复验零差异。在线／断网各35条命运逐帧轨迹、九类三连发、十类真实发射命中、五组普通轨迹、十类跟随／控制、30跟班／13Boss及Rag／DarkEsau接线回归通过；172拾取、45.154秒正常RAF、2例正常跟班、9离线冒烟、22／23任务页检查、标准客户端2轮完成并看图。
707素材指纹不变；私有独立包23205778字节，SHA-256 c5c6dee458f8ed29128f03dfaa0cef575feef618af5ea0438ac53b0cf8d395ac。初轮完整测试4条旧十进制期望失败，改为原生固定样本而非扩大容差；新增反例曾误把0.84直接舍入，及样本标签误写base，均已纠正并保留失败日志。HTTP health仍1.03.5，未绕过；Boss紫柱截图仍未通过原版视觉验收、自然通关延期、0/5 accepted。下一单元优先Rag Mega原FX1000:1/15/88、柱体混合／音效和Boss阶段／死亡消费者，同时继续泪弹完整生命周期和特殊跟班。
