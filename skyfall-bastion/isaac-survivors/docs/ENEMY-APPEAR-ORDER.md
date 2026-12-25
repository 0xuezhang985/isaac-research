# 入场动画其实一直没播：一个排序 bug（0.80.0）

0.61.0 加了入场阶段：敌人有 `Appear` 动画时，生成后 0.45 s（后来改成各自长度）内播 `Appear`。但**骑士、gaper、吐弹、Boss 身上从来没看到过它**。

## 1. 原因

```js
let anim='Walk';
if(e.appearT>0 && actor.animations.Appear) anim='Appear';   // ← 这里
...
if(e.kind==='knight'||...) anim=dirY>0.55?'Down':'Hori';   // ← 被这行覆盖
if(SPITTERS.has(e.kind)) anim=...;
if(e.kind==='monstro') anim=...;
```

入场赋值发生在**各类分支之前**，所以只要这个 kind 有自己的分支，`Appear` 立刻被覆盖。只有走通用路径的敌人（没有专属分支的）才真的播了入场动画。

## 2. 修法

把覆盖移到**最后一步**，并抽成函数：

```js
export const appearAnim=(anim,appearT,actor)=>appearT>0&&actor?.animations?.Appear?'Appear':anim;
```

```js
if(e.animation)anim=e.animation;
anim=appearAnim(anim,e.appearT,actor);   // 最后一步，任何分支都盖不掉
```

渲染与测试读同一个函数。

## 3. 验证

- 新增 `test/enemies-080.test.mjs`（4 项）：helper 的三种输入、有分支的种类都带 `Appear` 数据、骑士在入场期**真的不动**、以及**源码层面断言** helper 出现在最后一个分支之后。
- 规则：**42,777 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,173,553 字节、`be3f31ce…2d01`。
- 台账：**158 workUnits / accepted 0/5**。

## 4. 一个数据事实

`gaper` 的 actor **没有** `Appear` 动画（只有 WalkHori/WalkVert/Head），所以它仍然是瞬时出现——这不是 bug，是数据。测试里专门注释了这点，避免以后有人"修"它。

## 5. 这类 bug 的教训

**"写了功能"和"功能真的生效"是两件事。** 这类覆盖问题不会让测试变红、不会让页面报错，只会让玩家看不到效果。以后凡是"最后一步覆盖"的逻辑，都要有一条**源码顺序断言**或等价的结构测试。

## 6. 下一刀

`clot` / `iBlob` 的 `Attack` 半接线检查（与 pooter 同类），之后转回**道具消费者 60 件多消费者**——那里是全表收益。
