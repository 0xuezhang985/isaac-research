# 熟悉体第二种行为：绕圈接触（0.66.0）

0.63–0.65 的熟悉体只会"悬浮 + 射击"。这轮加了第二种行为：**绕圈 + 接触伤害**。框架从"一种"变成"两类"，这是它值得继续扩的前提。

## 1. 注册表扩展

```js
57:{kind:'famAttackFly', mode:'orbit', count:1, radius:40, speed:2.6, damage:7, hitEvery:.35},
10:{kind:'famHaloFly',   mode:'orbit', count:2, radius:30, speed:2.2, damage:7, hitEvery:.35}
```

- `mode` 决定行为分支（缺省仍是射击）；
- `count` 决定这件道具生成几个本体（Halo of Flies 是两只苍蝇）；
- `radius` / `speed` 是绕圈半径与角速度；
- `hitEvery` 是接触伤害的节拍。

## 2. 行为分支

```js
if(c.mode==='orbit'){
  f.angle+=dt*c.speed;
  f.x=player.x+cos(angle)*radius; f.y=player.y+sin(angle)*radius;
  // 每 hitEvery 秒，对圆圈内接触到的敌人造成一次伤害
}
```

没有新增实体类型、没有改敌人系统——**只是 faimiliar 更新循环里的一个分支**。

## 3. 本批 2 件

| 道具 | 名称 | 原生 actor | 本体数 |
|---|---|---|---|
| 57 | Distant Admiration 仰慕之交 | `003.043_attack fly.anm2` | 1 |
| 10 | Halo of Flies 苍蝇光环 | `003.033_fly orbital.anm2` | 2 |

熟悉体总数 **7**；道具 118 → 120；演员 134 → 136；轨道 1770 → 1777。

## 4. 验证

- 页面探测：`errors []`。
- 规则：**42,690 项全过**；机械效果循环新增轨道分支，断言 10 生成两只、57 生成一只，且都是 `mode:'orbit'`。
- 浏览器：**48 份脚本 / 3,503 项全过**。
- 生产 AI：30 局 **7 胜 23 死**。
- 断网单文件：7,933,685 字节、SHA-256 `8542ea2c…8728`；`/health` 报 0.66.0。
- 台账：**143 workUnits / accepted 0/5**。

## 5. 局限（重要）

**接触型目前不挡子弹**——Halo of Flies 在原版里是挡弹的主力，这一点没做。已在台账写明，下一轮补。

其余：7/126；伤害/半径/角速度都是 Demo 值；熟悉体仍不会死。

## 6. 下一轮

1. 给接触型加 `blocks:true`：敌人子弹撞到带挡弹标记的熟悉体就消失（Halo of Flies 两只都能挡）；
2. 然后把第三类行为（防守/追踪弹）排上。
