# 主动道具：从 21 个分支到一张表（0.94.0）

Claude 旧清单第 5 项是"主动道具框架扩展"。这轮先做**框架**，不加内容。

## 1. 之前是什么样

`game.js` 的 `useActive()` 里是一条 21 段 if-else 链：

```js
if(slot.id===45)this.changeHealth('red',2);
else if(slot.id===34){this.effects.belial++;this.stats=stats(...);}
else if(slot.id===58)this.temporaryEffects=addShadowEffect(...);
… 21 段 …
else return false;
```

每加一个主动道具就要改一次这条链——正是"逐件手写"。

## 2. 现在是什么样

**数据表**（`active-effects.js`）：

```js
export const ACTIVE_EFFECTS = Object.freeze({
  33: [{kind:'roomFlight'}],
  34: [{kind:'statUp', key:'belial'}],
  36: [{kind:'poop', distance:32}],
  37: [{kind:'bombSelf', fuse:1.55}],
  38: [{kind:'radialShots', count:10}],
  39: [{kind:'stun', seconds:4}],
  41: [{kind:'fear', seconds:3}],
  45: [{kind:'heal', pool:'red', amount:2}],
  83: [{kind:'roomFlight'}, {kind:'statUp', key:'belial'}],   // 多个效果 = 多行
  …
});
```

**一个解释器**（`Game.applyActiveEffect`）：15 种 kind，全部复用既有路径（炸弹实体、shoot、changeHealth、状态计时、换层）。

`useActive()` 现在只剩：

```js
const effects=activeEffect(slot.id);
if(!effects)return false;
for(const effect of effects)this.applyActiveEffect(effect);
```

## 3. 三个设计决定

1. **效果 = 数据**：加一个主动道具，若 kind 已存在，只加一行；
2. **一行可以有多个效果**（83 号就是 `roomFlight` + `statUp` 两行）；
3. **未知 kind 抛错**，不静默失败——否则"看起来做了"其实没效果。

## 4. 验证

新增 `test/actives-094.test.mjs`（6 项）：

1. **每个 active id 都有行，每行都指向真实 active**（双向完整性）；
2. 治疗行按声明的池与数值生效（红心 +2、魂心 +1）；
3. 状态行按时长作用于房间内敌人（stun 4s、fear 3s）；
4. 炸弹行进入共享炸弹实体，引信与位移符合声明；
5. 射击/金币/便便/换层行都走既有路径；
6. 未知 kind 抛错。

全量：规则 **42,850 项全过**；3000 组合仍 0 不符；断网单文件 9,203,969 字节。

## 5. 局限

- **没有新增主动道具**——先落框架，21 行保证行为不变；
- kind 只覆盖这 21 件需要的类型。

## 6. 下一步

有了这张表，下一批主动道具可以用两条路接：

1. **同 kind 直接加行**（治疗、炸弹、状态、射击这几类最容易）；
2. 新 kind 才写解释器分支（例如"召唤"、"转化"）。

## 7. 关于验证节奏（用户决定）

用户要求**停掉自然回放**，等全部移植完再做。之后的每轮固定验证是：

- 规则全量（42,850 项）；
- 3000 组合差分；
- 页面冒烟门（`qa/smoke.mjs`）。

自然回放（8/16 种子）不再每轮跑，留到移植收尾阶段统一做。
