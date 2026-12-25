# holyBony：同一套轴向行为，另一套帧名（0.77.0）

## 1. 起点是一次审计

我本来打算修 `pooter` 的 `Attack` 和 `maw` 的 `Shoot`，审计后发现**它们早就接线了**：

```js
if(e.kind==='pooter'||e.kind==='superPooter')anim=e.state==='attack'?'Attack':'Fly';
if(e.kind==='maw'||e.kind==='redMaw')anim=dead?...:e.state==='attack'?'Shoot':'Idle';
```

于是这一轮真正的缺口只剩 `holyBony`。

## 2. holyBony 的不同点

```
holyBony : Glow, WalkDown, WalkUp, WalkRight, WalkLeft, Appear, AttackDown, AttackUp, AttackRight, AttackLeft
```

它的水平帧叫 **Left/Right**，不是 `Hori`——所以不能直接复用 bony 的映射。

## 3. 把选择抽成一个函数

```js
export const bonyAxisAnim=(kind,dirY,face,state)=>{
  const vertical=Math.abs(dirY??0)>.55;
  const axis=vertical?(dirY>0?'Down':'Up'):(kind==='holyBony'?(face<0?'Left':'Right'):'Hori');
  return (state==='attack'?'Attack':'Walk')+axis;
};
```

- 渲染器调用它；
- 测试也调用它——**两边读同一份规则**，不会各写一遍再漂移。

holyBony 同时加入 `BONY_AXIS`，因此共享突刺逻辑（range 64 / 0.45 s / ×1.7）。

## 4. 验证

- 新增 `test/enemies-077.test.mjs`（4 项）：辅助函数对每个成员的每个组合都产出**真实存在的动画名**、holyBony 水平轴走 Left/Right、holyBony 会突刺、非成员不走这条路径。
- 更新 `enemies-076`：集合加入 holyBony，并按它的帧名检查。
- 规则：**42,765 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,171,451 字节、`466c1793…81b7`。
- 台账：**155 workUnits / accepted 0/5**。

## 5. 现状

逐敌行为组 **7 组**：Boom Fly（8）、charger/host/horf（4）、Boss（3）、大跳（3）、石化（3）、三阶段跳（2）、骨怪轴向（**3**）→ 覆盖 **26/85**。

## 6. 下一刀

`blackMaw` 有 `Walk / Charge / Charge Shake / Summon` 四套动画，**一套都没用过**——这是目前剩余组里证据最集中的一处（一个 kind 四个从未播放的动作）。下一轮做它。
