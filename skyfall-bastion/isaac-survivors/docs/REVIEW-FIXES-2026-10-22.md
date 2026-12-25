# 1.03.1 审阅修复与验证记录

状态：**本轮 P1 修复已做限定范围验证**。基线为 `docs/REVIEW-REQUEST-2026-10-22.md` §11.2 的 16 个匹配指纹；不是 Git 仓库。本次没有新增道具、角色、怪物或 Boss，没有恢复原版引擎，也没有提高正式验收进度。

## 修复清单

| 问题 | 实际改动 | 主要文件 / 守卫 |
|---|---|---|
| 主动道具混用房间充能与秒冷却 | 使用条件只看游戏时间冷却；房间/下楼不补充，暂停不走时；替换掉落保留剩余冷却；HUD 充能格只派生显示 | `active-items.js`、`game.js`；active 相关守卫、`test/review-runtime-20261022.test.mjs` |
| 零接触伤害被 `|| 1` 改成 1 | 用 nullish fallback 保留 0；新增批次输出明确的 `contactDamage` 字段 | `game.js`、`scripts/add-enemy-batch.mjs`；8 个零伤害变体回归 |
| 心脏弹幕把方向对象当角度 | 四向向量先转换为角度；发弹入口拒绝非有限参数，异常时不污染弹幕列表 | `game.js`；四向速度、位移及错误参数反例 |
| 复合身体重叠与孤儿段 | 按半径之和预检查完整装配与上限；跟随上一节，失去父节点无奖励回收；失败可重试 | `game.js`、`enemy-composite.js`；间距、跟随、回收、上限测试 |
| Chub 非有限血量被静默处理 | 在修改命中队列前拒绝非有限、负值或超出已验证域的血量；原生内核不改 | `chub.js`；异常域与队列不变回归 |
| 楼层难度重复叠加及缩刺伤害不增长 | 时间压力与层数缩放分开；统一既有 1.3 倍速度上限；缩刺每帧使用当前缩放伤害；Boss 池验证不漏前两层 | `difficulty.js`、`levels.js`、`game.js` |
| 逐帧吞错继续坏状态运行 | 第一次错误停止 RAF/模拟/AI，保留现场；English/中文错误页、本地诊断下载、明确重新加载；不上传数据 | `main.js`、`runtime-fault.js`、`index.html`；故障注入真实浏览器验证 |
| 冒烟假通过、浸泡不保证过层 | 正常 RAF、真实键盘位移、暂停继续；冻结 RAF 必须失败；每一层等待真正 ready 并断言楼层 +1 | `qa/smoke.mjs`、`scripts/soak-endless.mjs`；含负例 |
| 动画签名被当成行为证据 | 多族碰撞标记 ambiguous，单一匹配也仅候选，统一 `behaviorVerified:false`；历史计划对照原候选文件而非变化中的剩余队列 | 分类脚本、`scripts/lib/animation-signature.mjs`、相关守卫 |
| 批处理失败/重跑会漂移 | 固定计划与摘要、进程锁、预检查全部目标、同步写入异常回滚、阶段恢复；观察计数不再改写测试期望或旧交接/发布记录；去除个人目录外部脚本依赖 | `scripts/add-enemy-batch.mjs`、`scripts/ship-enemy-batch.mjs`、`scripts/lib/batch-edits.mjs`、`test/review-pipeline-20261022.test.mjs` |

### 真实长测另外发现并修复

第一轮正常时钟在 seed 11、约 19.85 秒触发 `RangeError: Invalid animation tick`：`smallBabyLongLegs` 的 `Lay Egg` 只有按秒计时，没有 `animationFrame`，渲染却对 undefined 除以 fps，产生 NaN。

`render.js` 现在区分按秒计时与显式原生帧计数，覆盖产卵/孵化/漂浮；显式 NaN 仍拒绝，不放松原生采样器。失败现场与修复后 3600 帧回放见 `qa/review-fixes/animation-failure.json`、`animation-fixed.json`，规则见 `test/render-clock-20261022.test.mjs`。此后正常时钟 45 秒重新跑过。

## 实测结果

| 验证 | 本轮实际结果 | 证据 |
|---|---|---|
| 全量规则 | **43,817 pass / 0 fail / 0 skipped**；多数仍是内部一致性守卫，不是原生逐帧比对 | `qa/review-fixes/rules.log` |
| HTTP 冒烟 | **10 项通过**：版本、菜单、画布、正常时钟、真实键盘移动、暂停/继续、无浏览器异常、无外部网络 | `qa/smoke/report.json` |
| 冻结 RAF 反例 | 正确以“normal game clock advances”失败，不再假绿 | `qa/review-fixes/smoke-negative.json` |
| 在线 / 断网独立包 | 均正常启动移动；注入绘制错误后只记 1 次故障、停止计时与 AI；诊断下载、中文切换、重新加载通过；离线外部网络请求 0 | `qa/review-fixes/browser.json` |
| 正常时钟长测 | 墙钟 45.167 秒 / 游戏 45.18 秒，9 次样本均 playing、frameErrors=0；未加速时钟 | `qa/review-fixes/normal-clock.json`、`normal-clock.png` |
| 浏览器定向机制 | 主动冷却、心脏四向有限速度、零接触伤害、链节间距通过；此项明确使用受控手动时钟 | `qa/review-fixes/mechanics-browser.json`、`mechanics.png` |
| 连续过层浸泡 | **1→2→…→11，共 10 次实际过层**；有回血、无敌、强制打 Boss，不能称自然通关 | `qa/review-fixes/soak.log` |
| 自然远征模拟 | 8 个种子，无改血/伤害/道具/RNG；每局最多 420 模拟秒；**3 存活、5 自然死亡、0 异常**，无渲染，不是 8 胜或完整平衡验收 | `qa/review-fixes/natural.json` |
| 迁移网页 | **23 项通过**，包括 60 秒实际自动更新、双语、导出、移动视口与真实截图 | `qa/migration-dashboard/browser-report.json` |
| 版本对账 | 1.03.1，164 道具 / 461 actors / 470 workUnits；字节和 SHA-256 无漂移 | `qa/v1.03.1/verification-summary.json` |

汇总：`qa/review-fixes/results.json`。截图已实际查看；标准 develop-web-game Playwright 客户端也已执行，临时证据位置见指纹清单。

旧 `crash-hardening` 的“循环十次”只走到第七层，不是十层自然通关；保留历史记录，用本报告更正其证明范围。`qa/v1.03.0/verification-summary.json` 未改写。

## 本地产物

- 版本：**1.03.1**。
- 本地入口：`http://127.0.0.1:8162/?v=1.03.1`。
- 独立产物：`SKYFALL-DESCENT.html`，**21,019,925 字节**。
- SHA-256：`12bfa3002d430a9a93b829c977c4c5758580c30972fd28944350507509a131df`。
- 诊断中的 buildId 是源码与内嵌数据摘要，不是上述整个 HTML 的 SHA-256。
- `qa/review-fixes/source-changes.diff` 只记录有基线的源代码/测试/文档差分及新增源码；不含 assets、便携 HTML、房间原数据。`source-fingerprints.json` 标出基线是否可用；未备份文件不伪造旧版本。
- 产物仅本地使用，未对外部署或分发原素材。

## 尚未解决 / 不属于本轮

1. 复合身体仅为 demo 间距/所有权适配，Mr Maw 原生组合关系、移动、传伤、攻击状态机未验证；不把这些近似当原生 AI。
2. 深度缩放与速度上限属于 demo 设计，不是原作数值复原；自然远征 5/8 死亡需要更大样本和对照，不能靠本轮 8 局判定平衡。
3. Chub 超出已验证有限域会明确停止，而不是任意钳制继续；没有证明无限深度永不超域。
4. 未完成 Firefox/Safari、移动游戏内存、长时间真实渲染稳定性、双主动槽、全内容与完整原生调用链。
5. 批处理回滚覆盖同步源码写入异常，不是跨文件系统原子事务，也没有声称资源导入全事务。强制终止后先确认锁中的 PID 已退出，再清除该任务锁并重放同一计划；不要另起计划掩盖半完成状态。本轮管线测试使用临时合成夹具，未运行真实素材导入批次。
6. 正式验收 **0/5**；后台自动化 **PAUSED**。未经本轮授权的旧 P2 架构重构和文档大规模归档未实施。

## 复跑命令（工作目录为独立 demo）

```powershell
node --test --test-concurrency=4 --test-timeout=90000 test/*.test.mjs
node scripts/verify-version-record.mjs
node qa/smoke.mjs
node qa/review-fixes/smoke-negative.mjs
node qa/review-fixes/browser.mjs
node qa/review-fixes/normal-clock.mjs
node qa/review-fixes/mechanics-browser.mjs
node qa/review-fixes/natural.mjs
node scripts/soak-endless.mjs 2400 11
node qa/migration-dashboard/browser.mjs
```

本轮没有读取禁止目录、修改原安装/原 Skyfall/逆向来源、恢复自动化、新开代理、对外发布或新增花费。
