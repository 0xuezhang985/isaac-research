# 先让审计可信，再用它：激光熟悉体的蓄力（0.89.0）

上一轮我说"下一刀从清单挑"，但清单本身有**假阳性**。这轮先修工具，再用工具。

## 1. 旧审计为什么会误报

旧版只扫固定 6 个文件，而且只做精确字符串匹配。于是：

- `stepCharger` 里写的是 `'Move '+axis`，而生数据里的名字是 **`Move Hori`**（带空格）——精确匹配失败 → 误报 7 条；
- `bony` 的 `AttackDown` 由 `'Attack'+axis` 拼出来 → 也被误报。

结果：**629 条 / 123 个 actor**，其中相当一部分是假的。

## 2. 修正后的审计

```python
SOURCES = 根目录所有 .js（87 个）
# 名称去空格后再在去空格的源码里找；拼接头也去空格比较
flat = anim.replace(' ', '')
```

结果：

```
629 条 / 123 actor  →  366 条 / 53 actor
```

**少了 263 条假阳性**。清单现在可以当依据用了。

## 3. 用清单做的那一刀：蓄力

清单纯净后最大的一族是熟悉体的 **`Charge*/FloatCharge*`**（`FloatChargeSide/Up/Down`、`ChargeSide/Up/Down`）——而正好，激光熟悉体（Lil Brimstone）此前**开火没有任何前摇**。

```js
// game.js：先蓄力 0.45s，再发 beam
if(f.chargeT>0){ … f.chargeT<=0 → push beam … }
else if(f.cd<=0 && target){ f.chargeTarget=...; f.chargeT=.45; }

// familiar-anim.js：charging 优先 FloatCharge<axis> / Charge<axis>
```

## 4. 验证

- 新增 `test/familiar-089.test.mjs`（4 项）：三种熟悉体的蓄力帧都真实存在、水平/垂直映射正确、**激光熟悉体确实先蓄力再开火**、蓄力后仍能命中。
- 规则：**42,805 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,175,049 字节、`45017230…704c`。
- 台账：**172 workUnits / accepted 0/5**。

## 5. 局限

只有激光熟悉体有前摇；发弹熟悉体仍然瞬发（它们的 `Shoot*` 本来就该很快）。0.45 s 是演示值。

## 6. 下一刀

清单（366 条）里接下来语义明确的：

1. `famIncubus` 的 `FloatShoot*`——**浮空连射**帧，和现有 `Shoot*` 不同；
2. `player` 的 `TeleportUp/Down`——需要传送语义（trapdoor 已有）；
3. `door`/`goldDoor` 的 `KeyOpen/KeyClosed/BrokenOpen`——但本 demo 没有锁门逻辑。

下一轮做 `FloatShoot*`（纯视觉、证据干净、一次覆盖多只熟悉体）。
