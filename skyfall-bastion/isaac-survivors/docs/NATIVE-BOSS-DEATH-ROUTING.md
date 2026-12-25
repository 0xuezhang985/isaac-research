# Boss 死亡分派取证与现存错误：不是已修复版本

2026-10-24；运行版本仍为 **1.03.26**。本轮只新增独立取证、反例和任务状态，未修改运行逻辑、原始素材或离线包；五个节点仍未验收。

## 来源与本轮新增范围

- 新逆向成果仅放在 `F:\xuhuohua\isaac-re-boss-death-20261024`。原作安装、`F:\xuhuohua\isaac-re-analysis`、既有逆向成果只读；没有启动原 EXE，没有访问存档或 DRM，没有分发素材。
- PE SHA-256：`3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- 本轮 REA/Ghidra：`NPC.Update 0x6c4b30`，函数范围 `0x6c4b30..0x6ca91b`；证据 `ev_0e9b1be1f26a055ebeb9ffacd0c1de8af6c87f9734d2f1fb61557a42f22b667e`。完整原始输出和摘要分别为新目录中的 `npc-update-rea.json`、`rea-summary.json`。
- 实际执行两个片段：`0x6c8453..0x6c85e7` 的死亡标记消费/分派，以及 `0x6c58e9..0x6c68c7` 的死亡动画与事件消费。停点不包含尾地址指令。
- 这不是重复旧 `NATIVE-NPC-DEATH.md` / `NATIVE-GORE-EMITTER.md`：旧单元覆盖伤害归档、Entity.Die 和特定普通怪碎片分支；本轮新增 Boss 的状态18/17、Sprite 调用与动画事件时序。旧证据仍有用，后续应复用它们的真实 MT、工厂、碎片和颜色链。

## 已验证的局部规则

1. `+173` 死亡标记与 `+172` 门槛都满足时，进入这一段死亡消费。NPC `+c3d` 非零或 type28 才在此处设置 state18、counter0；否则请求 `0x6d5400`。**这里的 boss fixture 是 NPC +c3d，不是 XML/config +2c，也不意味着实体已经从世界摘除。**
2. state18/17 的本段入口将摩擦乘 float32 0.01；只有 counter0 才选动画，不是每帧重播。原指令没有在这个片段中把尸体速度设成“远离玩家45”；完整外层运动链仍待验证。
3. 通常选 `Death`。无 `Death` 时 type28 按角色选择 `DeathHead/DeathBody01/DeathBody02`；type19/918 按父体选择；type62 尾节会直接请求 Remove。type74/75/76 及 Flush/Hush/其他专属分支不能粗暴套通用规则。
4. 原 Sprite.Play/Update、名称查找、事件位和 NullFrame 查找真实执行。`BloodGuide` 的存在与 `Explosion` 事件共同控制血液效果请求；不能仅凭事件名称推导战斗伤害。
5. 普通 gore-mode0 的覆盖分支在 Explosion 请求 **1000:2**、颜色和 DeathEffects，清掉 shadow 字段；结束判定才请求 `0x6d5400`。NoBlood 标志阻止该血液实体请求，但不会同样阻止所有后续 DeathEffects。
6. type102 在 counter 达17、variant不为2时发出音效266请求；声音提交/播放不是本轮覆盖内容。

下表的数字是**准备态、每次调用间执行一次 Sprite.Update、speed=1**的调用/帧序号，不是实机时间、完整引擎调度或自然战斗回放：

| 来源角色 | Death 选择 | Explosion 帧 | 首次 finalize 前的死亡窗口调用数 |
|---|---|---:|---:|
| Monstro | Death | 77 | 79 |
| Duke / Rag Mega / Wrath / 四骑士 | Death | 0 | 2 |
| Chub 头 / 中 / 尾 | DeathHead / DeathBody01 / DeathBody02 | 65 / 31 / 14 | 75 / 40 / 24 |
| Satan / Dark Esau | Death | 此准备态不请求共用 Explosion 效果 | 124 / 89 |
| Mom 当前导入 actor | 缺失 Death | 不能套用通用动画 | 立即到结束边界；专属流程未恢复 |

## 已复现、尚未修复的运行时问题

### P1：把动画标记误当成伤害爆炸

- `enemy-behaviors.js:521-528` 的 `deriveExploders` 将所有 Death 动画里的 `Explosion` 标签加入伤害爆炸名单。
- `game.js` 的 `finishEnemyDeath → explodeAt → updateEnemies → settleBlasts → explodeBomb` 因而加入40伤害；`explodeBomb` 还带玩家受伤和炸岩石副作用。这些不是动画标签能授权的含义。
- `runtime-reproduction.json` 对 Monstro、Duke、Wrath、Famine、Pestilence、War、Death 的7个独立准备态实际观察到附近普通敌人 **10000→9960**。该报告不是自然击杀回放。
- Rag Mega 虽出现在派生名单，不能用直接 `finishEnemyDeath` 绕过 familyFinalized 后声称其实际死亡链已经验证；独立伤害队列/家族阶段反例留到修复单元。其他名单中的 NPC 同样必须按各自原生行为分类。
- 下一步应拆开“视觉事件”与“有来源的伤害事件”，为来源证明会爆炸的实体保留明确处理。禁止把所有 Explosion 全关掉后宣称全量修复，也禁止保留现有泛化测试作为原版标准。

### P1/P2：动画结束、残留与奖励顺序仍是适配器

- `game.js` 当前仍使用 `max(.9, animationLength/fps+.25)`、远离玩家45的尸体速度，并在 finishEnemyDeath 立即发放模式奖励；`render.js:144` 使用额外透明度淡出。
- 这些不是本轮原指令证明的完整死亡流程。尤其一帧 Death 不代表应该把同一尸体停留0.9秒；需要接回原特效实体，不能用缩短计时器制造突然消失。
- 原 ANM2 有 BloodGuide 等 Null 轨道，而当前 actor 数据不包含完整 Null 轨道。需恢复共用轨道解析/定位与原特效消费者，不逐 Boss 手写装饰。

## 验证、边界与失败保留

- `probe.py` 两次运行的 `verified-a.json` / `verified-b.json` **字节相同**：246组、3399步，每次执行2,144,816条原指令。
- `verify.mjs` 独立分派投影及已有 Sprite 数值模型对照：37,095项字段断言、0差异。包含速度0.5/1/2、无动画、无Null、无事件、NoBlood、分节/尾节、Flush名单、状态计数和variant反例。
- 12个已导入 actor 的准备态进入本段，不等于12个 Boss 实现或完整Boss清单。type78、405/411及其他900系列专属分支未覆盖。
- **明确边界**：Sprite为由原ANM2准备的暖数据，不执行资源加载/渲染；Null光标与XY可查，但完整插值变换未验证。血液发射器、DeathEffects、工厂/类型转换/颜色/特效Update、gore-mode与种子谓词均有显式边界；全局随机值为固定fixture，不能声称原随机链。
- **首次 finalize 或直接 Remove 即停**，不伪造其副作用。早期 probe-a/b 曾让finalizer空返回，出现缺失Death时再次请求结束的测试桩假象；早期文件与脚本保留，不能当原版重复结束的bug。后续边界修正结果以 verified-a/b 为准。
- 运行时反例首次对Rag Mega使用了不合适的直接死亡入口，未产生爆炸；失败日志保留，正式7例未将其计入。UTF-8/定位读取失败没有修改源文件。
- 本轮浏览器/任务页结果、原文件指纹复核以 `qa/boss-death-routing-10326/verification-summary.json` 为准。没有新游戏发布、没有自然通关、没有新的完整里程碑验收，也没有外部Claude审阅。

## 复跑与下一步

在已有依赖环境中运行；输出路径必须是新文件，脚本拒绝覆盖：

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
python F:\xuhuohua\isaac-re-boss-death-20261024\probe.py --out F:\xuhuohua\isaac-re-boss-death-20261024\new-native-a.json
python F:\xuhuohua\isaac-re-boss-death-20261024\probe.py --out F:\xuhuohua\isaac-re-boss-death-20261024\new-native-b.json
node F:\xuhuohua\isaac-re-boss-death-20261024\verify.mjs new-native-a.json new-native-b.json new-differential.json
```

下一开发单元：先修复已复现的视觉Explosion→40伤害错误，以实际伤害/炸岩石/玩家受伤反例验证；同步验证真实Boom Fly等的原生伤害不被误删，以及Rag Mega真实家族击杀路径。再接BloodGuide与血液特效生命周期、原生finalizer和模式奖励分层。所有未完成Boss阶段/跟班及全内容目标保持原范围。
