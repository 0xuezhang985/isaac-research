# 0.1.0 验收记录 — 2026-10-15

## 已完成验证

| 检查 | 结果 | 证据 |
|---|---|---|
| 规则回归 | 47 / 47 通过 | `rules-final.txt`、`../test/game.test.mjs` |
| 浏览器交互 | 28 / 28 通过；console/page errors 为零 | `browser/report.json` |
| 标准 web-game 客户端 | 2 轮完成；已打开截图检查 | `standard-final/shot-0.png`、`shot-1.png` |
| 正常 RAF 实时时钟 | 不调用 advanceTime，运行 8 秒并自动击杀 2 个敌人；无报错 | `browser/realtime.json`、`13-realtime.png` |
| 独立离线运行 | 仅复制单个 HTML 到另一个目录，浏览器设为 offline，成功开局/击杀/解码全部 13 类音效，HTTP 请求为零 | `browser/portable-isolation/game.html`、`12-offline-portable.png`、`report.json` |
| 原项目隔离 | 109 / 109 既有源文件 SHA-256 不变 | `baseline.json`、`originals-verification.json` |
| 原作资源 | 66 条 PNG/WAV 来源记录逐一核对复制后 SHA-256 | `../assets/SOURCE-MANIFEST.json`、规则测试 |
| 通路 | 100 个种子，各房四个门位均能从中央连通 | 规则测试 |
| 中文编码 | 新写源码/文档 UTF-8；界面实际切换中文；角色头像和该隐眼罩已目视检查 | `browser/03-chinese.png`、`10-mobile-menu.png` |

浏览器交互覆盖：角色选择、WASD、无瞄准输入自动击杀、E 开箱/接触拾取、空格炸弹、暂停/继续、失焦暂停、死亡/重开、F 全屏、升级只回血不改构筑且没有升级弹窗、触屏移动/炸弹、原版音效，以及两层首领/充能/胜利。

## 自然循环与夹具必须区分

- `autoplay-policy.js` 只输出移动方向与交互操作，不改生命、伤害、物品、敌人或随机数。
- 8 个固定种子中 5 个通关，3 个死亡；结果完整保存在 `autoplay-results.json`。这是流程探索，不是难度平衡或胜率统计结论。
- 浏览器用种子 1 跑完同一自然流程：93.13 秒、37 击杀、等级 4、两层通关。首领场景截图为 `natural-floor-1-boss.png` / `natural-floor-2-boss.png`，结算为 `09-natural-result.png`。
- `06-enemy-build-fixture.png` / `07-original-brimstone-fixture.png` 及升级、死亡的专门断言使用显式夹具，用于覆盖渲染和边界，不冒充自然获得构筑。
- `08-original-animation-gallery.png` 是原始动画帧抽查图。该图把带纵向位移的 Monstro 动画画在静态格子中，部分动作会越过文字行；游戏内首领另有实机场景图。

## 本次修复的实际问题

- 原版镰刀 ANM2 不带 Info/FPS 且使用 `True/False`；导入明确记录默认 30 FPS，修正大小写布尔与 Loop 解析。
- Monstro `JumpDown` 的第一条源帧整块位于图外；落地播放跳过 29 帧空气占位，避免落地期间看不见首领。
- Duke 烟尘三条源帧下方超出图片，明确按透明边界处理；没有修改原始 PNG。
- 宝箱位置与岩石模板会产生堵路，清理中央十字通道；源 STB 记录仍完整保留供审查。
- 商店子集原为空、生肝不在已接入池中：补齐 Steam Sale / Humbling Bundle 及 secret 池。
- 死亡同帧继续拾取加生命道具、头像按错误贴图尺寸裁切、Cain 缺眼罩、玩家身体跟随射击方向、状态摘要缺击杀数，均已修正并回归。

## 限制 / 未验证事项

- 这是独立 Canvas 重实现，不是原版 C++ 引擎；未完成与原作逐帧输入回放/数值差分，不能宣称原版手感或 AI 1:1。
- 20 个道具采用 demo 效果，未完整实现原作组合优先级及全部外观；角色/敌人/首领并非全量。
- 手机使用 Chromium 触摸模拟，未在实体手机或 Safari 上实测；竖屏完整房间较小，主要面向桌面键鼠。
- 只有两层，非无限模式；没有本局续存/原作解锁/联机。
- 未部署公网，未由 Claude Opus 外部审核。

## 交付入口

- `../SKYFALL-DESCENT.html`：约 2.77 MB，全部运行资源内嵌。
- `../PLAY.cmd`：通过系统浏览器打开同目录离线文件。
- 本地开发预览：`http://127.0.0.1:8162/`，健康检查 `http://127.0.0.1:8162/health`。
- Hub 当前是静态 `F:/xuhuohua/hub/index.html`，只增加本 demo 的离线链接，没有修改其他项目卡片或启动服务白名单。
