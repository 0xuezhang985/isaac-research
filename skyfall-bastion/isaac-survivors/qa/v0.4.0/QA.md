# 0.4.0 验证记录 — 2026-10-15

## 实际改动

- 走廊从统一 64 像素改为 96 / 128 / 160 三档；同种子/楼层可复现且不消耗游戏随机数。宽道外沿可通行，窄道边墙保持碰撞，Boss 门锁覆盖完整开口。
- 宝箱/道具接触开启/拾取，不需要 E；付费箱按显示价格自动消费一次，金币不足不消费、不抽取道具。停留不刷提示，后来凑够金币可直接开启。
- 新道具接触即可拿取；金币保留出现延迟。隔墙、暂停、死亡和致死同帧均不会误购/回血复活。
- E 只保留 Boss 法阵和下潜；双语提示和移动端 SIGIL / 法阵同步。

## 已执行验证

| 验证 | 本版结果 | 证据 |
| --- | --- | --- |
| Node 规则回归 | 1,344 / 1,344 通过；含既有 1,239 项局部原生参考测试，不把它们当作新运行层移植进度 | rules-final.txt |
| 新增接触/走廊规则 | 14 项通过，包含 100 种种子布局与原子扣费等边界 | ../../test/contact-corridors.test.mjs |
| 常规浏览器 | 31 项通过，0 错误 | browser/report.json |
| 连续世界、喷流、死亡 | 23 项通过，0 错误 | continuous/report.json |
| 道具预览/属性/双语/7 视口 | 464 项通过，0 错误 | item-stats/report.json |
| 新增真实键盘/触控专项 | 23 项通过，0 错误 | contact-corridors/report.json |
| 无改数值模拟通关 | 8 / 8 种子两层获胜；只用移动与 Boss 交互控制器，不改生命/伤害/背包/RNG | autoplay-results.json |
| 正常 RAF | 8 秒、3 击杀、0 页面错误；不调用 advanceTime，正常入口不暴露调试控制 | browser/realtime.json |
| 标准游戏客户端 | 2 轮 A 移动/空格/等待，实际接触开箱并获得伤害道具，画面与状态一致；无 errors 文件 | standard-client/ |
| 断网独立文件 | 复制单份 HTML 后禁用网络，仍能战斗、播放 13 类音效、显示属性/道具说明与切换中文；0 HTTP 请求 | browser/report.json、browser/portable-isolation/game.html |

浏览器合计 541 项检查；夹具专项明确使用受控几何/道具状态，不伪称全部是自然游玩。标准客户端截图仅含 Canvas，DOM 属性栏与提示以全页专项截图验证。已人工查看宽窄走廊、付费拾取、全宽 Boss 门、手机接触拾取和标准客户端截图。

## 独立产物

- 文件：`SKYFALL-DESCENT.html`
- 大小：3,158,324 字节
- SHA-256：`144309388883406c3b16f9460cd39f7dfec1f0822a190768ae2b57b9ef4f5735`
- 与断网验证副本逐字节哈希一致：`portable-sha256.json`。
- 运行不需要以撒安装、Steam、Node 或联网；载体是浏览器独立 HTML，不是原版原生 EXE。

## 原项目与限制

- 本轮没有写入原 Skyfall 运行代码/存档，也未修改 Steam 安装；唯一外部文件写入是 Hub 的既有 demo 条目版本号 0.3.0 → 0.4.0。
- 不能宣称原 Skyfall 整体未变化：相对本轮开始的 109 文件快照，105 一致、4 份变化：`src/catalog.js`、`src/pixel/pixel-game-view.js`、`index.html`、`package.json`；来源未核定，未覆盖或回滚。证据 `originals-turn-start.json` 与 `originals-turn-final.json`。原目录无 Git 元数据，不能由 Git 追溯作者。
- 更早的 0.3.0 报告已记录另外 3 份旧基线差异；不以旧报告替代本轮快照。
- 本次仍是 2 角色、20 道具、5 小怪、2 Boss；宽窄走廊及操作改造不等于内容全量移植。
- 原版完整引擎未恢复、未核实 1:1 手感。硫磺火时序仍是 demo 参数，局部原生算术未接入默认运行层。
- 未公网部署，未进行 Claude 外部代码审核。原作素材版权仍归原作者，本地研究交付不附带公开再分发授权。

## 后台续做

已创建当前对话的 hourly heartbeat（ID `automation`，创建结果 ACTIVE），按用户授权每小时推进。固定计划见 `../../docs/MIGRATION-MILESTONES.md`，状态见 `../../migration-progress.json`。本版是剩余工程的起始基线，0 / 5 节点已验收，尚未达到 20%；达到验收节点并生成通过验证的可运行版本才交付，不用时间、资源数或旧测试数冒充进度。
