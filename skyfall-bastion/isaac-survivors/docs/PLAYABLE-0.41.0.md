# 0.41.0 — 第八批敌人：I.Blob、Level 2 Spider、Eggy

继续沿"原生数值 + 复用行为"推进。三种怪分别落进喷射、跳跃（InAir 帧）、跳跃（Die 帧）三条既有分支。

内容数：5 角色、98 道具、**39** 普通怪（+3）、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增

| 名称 | entities2 | 基础血量 | 半径 | 动画集 | 分支 |
|---|---|---|---|---|---|
| I.Blob | 15:2 | **15** | 13 → 10.4 | `Hop/Idle/Attack` | 四向喷射 |
| Level 2 Spider | 215:0 | **13** | 13 → 10.4 | `Walk/Jump/InAir/Idle` | 跳跃（`InAir` 帧） |
| Eggy | 29:2 | **20** | 13 → 10.4 | `Hop/Idle/Die` | 跳跃（带 `Die` 死亡帧） |

Eggy 是本批唯一带 `Die` 死亡动画的怪，因此它的死亡表现比 0.34.0 的 Ticking Spider（无死亡动画、回退 0.9 秒）更完整。

## 2. 系统改动

- `content.js`：`ENEMIES` 增加三项（含 entities2 来源与动画依据）。
- `game.js`：`iBlob` 并入喷射分支；`level2Spider`/`eggy` 并入跳跃分支；刷怪表中后期加入。
- `render.js`：`level2Spider` 与 `tickingSpider` 共用 `InAir` 特例；`iBlob`/`eggy` 并入 Hop/Idle 列表。
- 演员 80 → 83，动画轨道 1390 → 1406。

## 3. 验证

- 规则：**100** 个文件、**42,531** 项全过（新增 `test/enemies-041.test.mjs` 3 项）。
- 浏览器：**44** 份脚本、**3,095** 项全过（新增 `enemies8-browser.mjs` 17 项）。
- 自然回放：30 局 **12 胜 18 死**；死亡见证用满三个候选（犹大、以撒均胜，参孙 132.3 秒死亡）。
- 断网单文件：`SKYFALL-DESCENT.html` 6,306,171 字节、SHA-256 `b2079058…7ec5`；`/health` 报 0.41.0。
- 台账：**106 workUnits / 124 status / 101 文档**；accepted 仍 0/5。

## 4. 未完成

- 三种新怪沿用基础种类速度（entities2 不含变体速度）。
- I.Blob 不会分裂、Level 2 Spider 没有原版层级差异行为、Eggy 不产卵。
- 104/221/369 仍等原生消费函数（`TearFlags +0x428` 已定位）。
