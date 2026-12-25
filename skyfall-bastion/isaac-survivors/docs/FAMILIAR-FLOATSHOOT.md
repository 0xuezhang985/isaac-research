# FloatShoot：漂移时的开火姿势（0.90.0）

## 1. 证据

熟悉体 actor 里 `Shoot*` 与 `FloatShoot*` 是**两套**：

```
famIncubus : … ShootDown, ShootSide, ShootUp, FloatShootDown, FloatShootSide, FloatShootUp,
             ChargeDown, ChargeSide, ChargeUp, FloatChargeDown, FloatChargeSide, FloatChargeUp …
```

名字本身说明了区别：**`FloatShoot*` = 边漂移边射击**。而代码此前只会用 `Shoot*`。

## 2. 实现

```js
// game.js 循环头部（任何 mode 分支 continue 之前）
f.drift = hypot(f.x - prevX, f.y - prevY);
f.prevX = f.x; f.prevY = f.y;
```

```js
// familiar-anim.js
if (firing) {
  pick(animations, moving
    ? ['FloatShoot'+vertical, 'Shoot'+vertical, 'ShootSide']
    : ['Shoot'+vertical, 'FloatShoot'+vertical, 'ShootSide']);
}
```

**位置很关键**：漂移量必须在循环**头部**算。第一版我写在循环尾部，结果三个 mode 分支都 `continue`，`drift` 永远是 0——测试立刻抓到（`max drift per frame 0.000`）。

## 3. 验证

- 新增 `test/familiar-090.test.mjs`（4 项）：`FloatShoot` 帧真实存在且只在漂移时选中、缺帧时回退到 `ShootSide`、**激光熟悉体在漂移时 drift 确实 > 0.25**、drift 是每帧距离而非累计。
- 规则：**42,809 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,175,351 字节、`4ddbff28…3291`。
- 台账：**173 workUnits / accepted 0/5**。

## 4. 局限

- 阈值 0.25 是演示值；
- 纯视觉：**射击几何没变**，仍朝目标直线。

## 5. 下一刀

- `player` 的 `TeleportUp/Down`：trapdoor 已有语义，进出传送应该有这两种姿势；
- 或回道具侧——那 47 件仍卡在"缺原生采样"。

我倾向先做传送姿势（小、干净），再回道具采集做一次真正的补采尝试。
