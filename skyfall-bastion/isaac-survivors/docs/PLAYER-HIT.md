# 玩家受击动画：把新计时挂到既有调度器上（0.85.0）

审计清单里语义最明确的一项：`player` 有 `Hit` 动画，**从未播放**。

## 1. 实现

```js
// render.js
this.actor('player', p.hit>0?'Hit':'Walk'+p.bodyFace, walk, p.x, p.y, 1, {sheet});

// game.js hurt()
this.setHealth(h); this.player.hit=.35;

// damage-clock.js
player.hit=0;                       // install
player.hit=Math.max(0,(player.hit||0)-dt);   // advance
```

## 2. 为什么放在 damage-clock.js

我第一版把衰减写在 `hurt()` 里，直接报错：

```
ReferenceError: dt is not defined
```

而且更糟的是——它插进了 `hurt()` 的**长语句中间**，虽然语法能过，但语义是错的（每次受伤都减一次，而不是每帧减）。

玩家计时器已经有一个**唯一权威**：`damage-clock.js`（`invuln` 是 `damageCooldown` 的 getter，说明作者的意图就是"一个时钟"）。所以闪帧计时也放那儿，而不是另起一个调度器。

**教训**：新增计时前先找"已有的那个时钟"，别造第二个。

## 3. 验证

- 新增 `test/player-085.test.mjs`（4 项）：`Hit` 动画存在、受伤起闪且 0.5 s 内归零、闪帧不阻止后续命中、渲染确实按 `p.hit` 切换。
- 规则：**42,789 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,174,353 字节、`7e946cce…8a27`。
- 台账：**168 workUnits / accepted 0/5**。

## 4. chub 的 Spit 我明确没做

`chub` 有 `SpitHori / SpitDown / SpitUp`，看起来很诱人。但 `chub.js` 里的状态只有 `appear / walk / charge / spawn / digest`——**没有任何"喷吐"状态**。

硬加一个 `spit` 状态就是猜。所以我停在"记录"这一步：写进台账 `limits`，不写代码。

## 5. 下一刀

审计清单里语义明确、且代码中**确实有对应事件**的：

1. `famRobobaby` 系列的 `IdleSide2 / FloatSide2 / ShootSide2`（"第二形态"，但需要先确认触发条件）；
2. `player` 的 `Pickup` / `Sad` / `Happy`（拾取与状态，事件都有）；
3. `rock` 的 `spiked / tinted / big`（石头类型，entities2 里应有 subtype）。

下一轮做 `player` 的 `Pickup`（拾取事件已经存在，只缺动画）。
