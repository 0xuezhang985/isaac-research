# 0.21.0 — 拾取类道具批（生命容器 / 金币 / 炸弹）

按清单第 3 项的第一组：纯属性道具已经接完（31 件全部在内），下一批按共享系统取“只做拾取”的收藏品。它们在原版 `items.xml` 里只有心之容器、红心、魂心、黑心、金币、炸弹六个属性，默认状态下不改变任何战斗属性，因此可以完全复用 Demo 已有的 `nativeItemPickup` + `addItem` 通道，不需要新的战斗系统也能一次接一批。

内容数：5 角色、**77** 道具效果（+15）、17 普通怪、3 Boss；五阶段 accepted 仍 0/5。

## 1. 本批新增的 15 件

| ID | 名称 | 中英文 | 拾取数据（半颗心为单位） | 实际效果 |
|---|---|---|---|---|
| 15 | <3 | <3 / <3 | maxhearts 2、hearts 99 | +1 红心容器并回满 |
| 19 | Boom! | Boom! / 轰！ | bombs 10 | +10 炸弹（上限 99） |
| 22 | Lunch | Lunch / 午餐 | maxhearts 2、hearts 4 | +1 容器、回复 2 颗红心 |
| 23 | Dinner | Dinner / 正餐 | 同上 | 同上 |
| 24 | Dessert | Dessert / 甜点 | 同上 | 同上 |
| 25 | Breakfast | Breakfast / 早餐 | 同上 | 同上 |
| 26 | Rotten Meat | Rotten Meat / 烂肉 | 同上 | 同上 |
| 74 | A Quarter | A Quarter / 25美分 | coins 25 | +25 金币（上限 99） |
| 92 | Super Bandage | Super Bandage / 超级绷带 | maxhearts 2、hearts 4、soulhearts 4 | +1 容器、回复 2 颗红心、+2 魂心 |
| 190 | Pyro | Pyro / 烟火盛宴 | bombs 99 | 炸弹补到 99 |
| 226 | Black Lotus | Black Lotus / 黑莲花 | maxhearts 2、hearts 4、soulhearts 2、blackhearts 2 | +1 容器、回复 2 颗红心、+1 魂心、+1 黑心 |
| 334 | The Body | The Body / 肉体 | maxhearts 6、hearts 6 | +3 容器、回复 3 颗红心 |
| 346 | A Snack | A Snack / 零食 | maxhearts 2、hearts 4 | +1 容器、回复 2 颗红心 |
| 456 | Midnight Snack | Midnight Snack / 夜宵 | 同上 | 同上 |
| 707 | Supper | Supper / 晚餐 | 同上 | 同上 |

名称与描述来自原版 `stringtable.sta` 的英文/简体中文列；图标由 `scripts/import-assets.py` 从原版 `gfx/items/collectibles/` 复制，池归属来自 `itempools.xml`（宝藏/商店/首领/恶魔/天使/秘密房）。

## 2. 系统改动

1. **分类规则**（`scripts/extract-native-item-stats.py`）：新增 `pickup item` 类别——被动、无 `cache` 字段、唯一排除理由是“没有确定的属性变化”、至少有一个拾取属性，其余过滤全部通过。结果写入 `items[id].pickup`，并进入 Demo 道具集（`demoItems` 62 → 77）。
2. **拾取应用**（`game.js`）：`addItem` 先用 `maxhearts` 增加容器，再把 `hearts/soulhearts/blackhearts` **夹到剩余容量**后交给 `addOrdinaryHealth`。原生普通生命域单次最多 24 个半心，而 `<3`、`Pyro` 这类拾取数据会写 99；不夹会直接触发域检查报错（这是本批发现的真实缺陷，已修）。
3. **资源**：`import-assets.py` 的 `wanted` 增加 15 个 ID；重新导入后图标 152 → 167、道具 62 → 77、LanaPixel 字形集随新文案扩展。
4. **模型**：重新生成 `native-item-stats.js`，原有 62 件的模型逐字节比对**零差异**，`characters/order/clamps/exclusiveTears` 不变；3,000 组组合与参考模型 **0 处不一致**。

## 3. 明确排除

- **354 Crack Jacks**：拾取时还会掉 2 颗药丸，药丸系统未实现。
- **464 Glyph of Balance**：按成就勾选改写掉落质量。
- 安卡 161（复活）、拉撒路之布 332（死亡复活）、契约 241、摇滚底 562、实验性治疗 240、安慰奖 644、饥饿之魂 684、红炖肉 621（临时增伤）、大理石 541、礼包 624、选美男孩 141、妈的钱包 195、箱子 198：需要复活、掉落改写、随机属性重排等专属行为。

这些条目保留在 `classification` 里并写明理由，不因为“看起来只加心”就接进来。

## 4. 验证

- 规则：**100** 个文件、**42,385** 项全部通过。新增 `test/pickup-items.test.mjs`（6 项）：官方名/图标/池、拾取数据与 `items.xml` 一致、容器与回血上限、重复叠加、金币炸弹上限、预览与 HUD。
- 浏览器：**26** 份脚本、**2,406** 项通过（新增 `qa/v0.21.0/pickup-items-browser.mjs` 14 项：真实试用菜单拾取 `<3`/超级绷带/肉体/25美分/Boom!/Pyro，中文名与预览，断网单文件黑莲花）。试用菜单 65 → 80 项、道具试玩循环覆盖 77 件。
- 自然回放：生产 AI 30 局 **18 胜 12 死 0 超时**（0.20.0 为 14/16），种子 1 均衡：犹大 51.4 秒死亡、以撒 159.3 秒通关；真实浏览器复核犹大 51.43 秒死亡、以撒 159.33 秒通关。道具池变大后生存率上升，这是本批的**玩法变化**，不是难度调节。
- 产物：`SKYFALL-DESCENT.html` 5,611,254 字节、SHA-256 `2edcba10…eef9`；断网 0 外部请求；`/health` 报 0.21.0。

## 5. 未完成

- 药丸、掉落质量、复活类道具仍未接（见第 3 节）。
- 交叉联动只验证了与本批道具直接相关的组合：容器叠加、与已有属性道具同持时的生命上限；黑心与魂心的交互走的是既有 `addOrdinaryHealth`，未重新逐个对照原版。
- 中文长描述的“重影”经原尺寸裁切核查为截图缩放假象（见 docs/TEXT-RENDERING.md），无需修复；`<3` 这类无汉字名称按原版保留。
- 生命容器上限仍沿用 Demo 的 `maxHp ≤ 24` 半心夹取，与原版 12 容器上限的边界未单独核对。

下一步（见 `docs/ITEM-BATCH-NEXT.md`）：飞行系统（82/159/185）、状态效果（9 件），再按 58 件单阻塞专属系统分组扩充。
