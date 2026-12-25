# 动画引用审计：629 条从未被引用的动画（0.84.0）

上一轮说"下一轮先做全量审计，不再靠印象挑 kind"。这轮做了，而且它立刻指出了最大的一块。

## 1. 审计方法

`scripts/audit-animations.py`：

1. 从 `assets/data.json` 取每个 actor 的动画名；
2. 扫描源码（render/game/content/animation-timeline/hud-canvas/main）里出现的**字符串字面量**；
3. 也算上**拼接构造**：源码里 `'Walk'+axis` 这种写法，`Walk` 开头且长度 ≥4 的头部算引用；
4. 差集 = 声明存在但从未被引用。

## 2. 结果

```
actors: 152
有未引用动画的 actor: 123
未引用条目: 629
```

前几名（去掉 UI/泪滴图集这些无关项）：

| actor | 未引用 | 例子 |
|---|---|---|
| `famIncubus` / `famLilBrimstone` / `famLilMonstro` | 15–21 / 24 | `IdleUp`、`IdleDown`、`FloatUp`、`ShootUp`、`ShootDown`、`FloatShoot*` |
| `famRobobaby` / `famRobobaby20` / `famMongoBaby` | 13 / 16 | 同上 + `IdleSide2`、`FloatSide2` |
| `chub` | 9 / 26 | `AppearHead`、`SpitHori`、`SpitDown`、`SpitUp` |
| `player` | 28 / 39 | `Hit`、`Pickup`、`TeleportUp/Down`、`Trapdoor` |

## 3. 最大的一块：熟悉体的方向性动画

**23 只熟悉体全都有** `IdleUp/IdleDown/FloatUp/ShootUp/ShootDown`，但代码里**永远只播 `IdleSide` 或 `ShootSide`**。

一个辅助函数修完：

```js
familiarAnim(animations, {firing, dy})
```

- 开火 + 面朝上 → `ShootUp`；面朝下 → `ShootDown`；否则 `ShootSide`
- 未开火 + 上浮 → `FloatUp`；下移 → `IdleDown`；否则 `FloatSide`
- **带回退链**：缺哪个就退到 `IdleSide`/`Idle`/首个可用动画

`game.js` 里记录 `f.aimDy`（指向目标的单位向量的纵向分量），渲染按它选帧。

## 4. 验证

- 新增 `test/familiar-084.test.mjs`（4 项）：**每只熟悉体的每种组合都必须落到它自己真实存在的动画名**（115 组检查）、开火/朝向映射、缺帧回退、真实 actor 确实带方向集。
- 规则：**42,785 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,174,183 字节、`5adcea24…5cdc`。
- 台账：**167 workUnits / accepted 0/5**。

## 5. 局限

方向性只是**视觉**：没有按方向改变射击几何，也没有新的弹道。泪滴图集和 minimap 图标占了 629 里的大头，明确不在范围内。

## 6. 下一刀（清单驱动，不再靠印象）

按审计结果排优先级：

1. `chub` 的 `SpitHori/SpitDown/SpitUp`——Boss 的喷吐早有逻辑，缺的是方向帧；
2. `player` 的 `Hit`、`Pickup`——玩家受击/拾取的表现；
3. `famRobobaby` 系列的 `IdleSide2` 等"第二形态"帧。

下一轮做 `chub` 的方向喷吐。
