# 熟悉体框架：一个注册表，一类跟班（0.63.0）

道具里最大的一块是 **126 个熟悉体**。之前只有一个 `bobby` 数值 hack（在玩家左侧多射一发），没有真正的跟班实体。这一轮把框架立起来。

## 1. 系统

```js
// content.js
export const FAMILIARS={
  67:{kind:'famMaggy', fire:1.1, damage:3.5, offset:{x:-24,y:0}}
};
```

```js
// game.js
updateFamiliars(dt){
  for(const f of this.familiars){
    // 悬浮到 player + offset
    f.cd-=dt;
    if(f.cd>0) continue;
    const target=this.nearest({x:f.x,y:f.y},520,true);
    if(!target) continue;
    f.cd=c.fire; this.shoot(angle, {x:f.x,y:f.y}, c.damage, true);
  }
}
```

渲染：`this.actor(f.kind, f.shootT>0?'ShootSide':'IdleSide', ...)`，按目标方向翻转。

## 2. 本批 1 只：玛姬姐妹（67）

- 原生 actor `003.007_sister maggy.anm2`（自带 `IdleSide/ShootSide` 两组动画，正好够用）；
- 重复拾取**不叠加**（`familiars.some(...)` 去重）；
- 它**不是敌人**：不进敌人列表、不受伤、不挡子弹。

普通道具数 **114 → 115**（这是第一个熟悉体道具），演员 129 → 130，轨道 1710 → 1722。

## 3. 为什么只做 1 只

框架比数量重要。这一轮验证的是：

1. 注册表 → 拾取 → 生成跟班；
2. 跟班自动找目标、按节奏射击、能打死怪；
3. 跟班与敌人系统完全分离（不污染 `enemies`）。

等这三条稳了，下一批才是"按族扩量"。

## 4. 验证

- 页面探测：`errors []`。
- 规则：**42,675 项全过**（103 个测试文件；新增 `familiar-063` 4 项）。
- 浏览器：**48 份脚本 / 3,446 项全过**。
- 生产 AI：30 局 **10 胜 20 死**。
- 断网单文件：7,809,762 字节、SHA-256 `ff1ebb8d…ff37`；`/health` 报 0.63.0。
- 台账：**140 workUnits / accepted 0/5**。

## 5. 局限

- 126 只里只做了 1 只；
- 跟班的伤害/间隔是 Demo 值，不是逐只的原生数值；
- 跟班不会受伤、不挡子弹、不会死；
- **Bobby 仍走旧的 `bobby` 数值 hack**——迁移它是另一件事，本轮没动，避免同时改两条路径。

## 6. 下一轮

1. 把 **Bobby（8）** 从 stat hack 迁到框架（同一物品不应有两套实现）；
2. 然后按"能射/能撞/能挡"三类扩：射击类（Maggy/Bobby/Robo-Baby）→ 接触类 → 其他。

原则不变：**每加一只都要有它的 actor 与可验证的行为**，不靠数量堆。
