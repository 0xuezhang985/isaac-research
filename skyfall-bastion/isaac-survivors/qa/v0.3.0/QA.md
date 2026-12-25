# 0.3.0 验收记录 — 2026-10-15

| 检查 | 实际结果 | 证据 |
|---|---|---|
| 游戏规则/HUD 单测 | 91 / 91（游戏 58、HUD 33） | `rules-final.txt` |
| 原生参考 JS 单测 | 1,239 / 1,239；与上行合计 1,330 | 1,200 组原生向量 + 常量来源/边界/隔离检查 |
| 原生片段 Python/Unicorn | 1,024 移动 + 128 计数 + 48 充能，0 差异 | `../../qa/native-movement-evidence.json`；与 JS 同一组向量，不重复计为 2,400 组 |
| 道具/属性浏览器专项 | 464 / 464，0 错误 | `item-stats/report.json`、`catalog.json` 与截图 |
| 常规浏览器 | 31 / 31，0 错误 | `browser/report.json` |
| 连续世界/喷流/死亡 | 23 / 23，0 错误 | `continuous/report.json` |
| 标准客户端 | 最终版 2 轮通过 | `standard/`；仅截 Canvas，不能代替 DOM HUD 验收 |
| 正常 RAF | 8 秒自动击杀 3，无 advanceTime、无错误 | `browser/realtime.json` |
| 正常流程自动控制器 | 8 / 8 种子完成两层 | `autoplay-results.json`；只移动/交互，无加血/给道具/改伤害 |
| 单文件离线 | 隔离复制、禁网，0 HTTP 请求、13 类音效解码、9 项属性及双语道具卡可用 | `browser/report.json`、`browser/12-offline-portable.png` |
| 原项目旧基线 | **106 / 109 一致，3 份差异；检查不通过** | `originals-verification.json`、`original-differences.json` |

原项目差异：`src/expedition.js`、`src/floors.js`、`src/survival.js`。本轮没有写入这些运行文件，来源未核定，保留现状、不回滚、不重置旧基线。父目录只追加本 Demo 的 progress 记录，Hub 只更新本 Demo 展示版本。

## 需求验收

- **靠近道具看效果**：20 道具 × 英中两语；115 像素距离、最近优先、墙/岩石挡视线、开放走廊跨房可见。未开宝箱不泄露随机内容。真实 E 开箱、WASD 拾取，拾取前后变化一致；说明保留 3.25 游戏秒，暂停冻结、换层清除。
- **左侧属性**：9 项实时值；Isaac/Cain 区别、拾取即时更新。硫磺火显示蓄力/束流频率，不显示不存在的普通泪弹射速。帽值、伤害按 ID 排序重算、尚未作用于束流的泪弹形态都有说明。
- **继续全量迁移**：完成源数据清单、可重复审计与三个原生算术片段。当前可玩仍为 20 道具、2 角色、5 小怪、2 Boss；本轮未扩大可玩目录，不能把 721 条 collectible 元数据当作已实现效果。
- HUD 连续计算 1,000 次，RNG、池、属性、HP 和拾取记录不变；专项单测与独立只读复核覆盖此边界。

## 视口与实测边界

检查 1280×900、390×844、844×390、667×375、568×320、390×667、320×568 七种视口。移动端两语下属性和卡片不挡角色、不盖触控；20 道具配硫磺火时逐个检查说明卡边界。六个移动视口均用真实 CDP 触摸事件验证摇杆移动，不是物理手机/Safari 实测。

已人工查看桌面、竖屏、横屏及最小尺寸完整页面截图。短横屏和最小竖屏隐藏重复的拾取操作辅助句，名称、效果、实际增量与限制保留。标准客户端只截 Canvas，HUD 以 `item-stats/` 完整截图为准。

## 原生证据边界

- 只模拟 1,293 字节原始算术片段；140,799 次指令 hook、497 次合成谓词调用、0 OS/DLL/入口执行。未启动原作、未读取真实玩家内存。
- 确认平方根阻尼、HasNullEffect/插值标志和 weapon+0x10 充能阈值；参考 JS 不导入 main/game、不进入可玩 HTML。
- 输入预处理、位置/碰撞、外层频率、完整武器/命中系统尚未恢复；抽样一致不是所有输入穷举或 1:1 手感证明。
- 当前喷流仍用 Demo 参数：1.15 秒、每 0.1 秒伤害一次、0.5 倍基础伤害。未用未经核实的原生计数单位替换。
- 未恢复可编译原版引擎、未做原作逐帧轨迹对照；独立浏览器游戏不是原生 EXE。完整缺口见 `../../docs/MIGRATION-COVERAGE.md`。

## 复现

```powershell
node --test test/*.test.mjs
python scripts/verify-native-movement.py
python scripts/audit-migration.py
node scripts/build-portable.mjs
node qa/item-stats-browser.mjs
node qa/browser.mjs
node qa/continuous-browser.mjs
node qa/autoplay.mjs
node qa/realtime.mjs
node scripts/verify-originals.mjs
```

浏览器脚本需本机 8162 服务；旧基线核验当前会报告三处差异并返回非零，须保留并调查，不应自动回滚。

单文件 3,157,476 字节；SHA-256 `5dae9f62c33e417d0e24b172b8a6183bad5316da216e86def73d677557e0f4a5`。离线测试副本哈希一致；文件清单见 `artifact-manifest.json`。

未部署公网、未进行 Claude 外部审核；原作资源不附带再分发授权。
