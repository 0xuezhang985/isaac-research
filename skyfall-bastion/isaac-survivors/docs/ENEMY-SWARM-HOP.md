# swarmSpider：按距离选跳跃长度（0.83.0）

道具侧那条线暂时停在这里（缺采集数据，见 `docs/FIT-BASELINE-FREEZE.md`），这轮回到已经证明有效的路子：**未播放动画**。

## 1. 证据

```
swarmSpider : Idle, HopShort, Hop, HopLong
```

三种跳跃长度都在，但代码里**只会播 `Hop`**，而且跳跃距离写死 68。

## 2. 实现

```js
hopAnimFor = d => d<120 ? 'HopShort' : d<220 ? 'Hop' : 'HopLong'
HOP_LENGTHS = {short:34, mid:60, long:92}
```

关键点：**跳跃距离跟着动画走**——播 `HopLong` 就真的跳 92，播 `HopShort` 就跳 34。否则"三种跳"只是三张图，行为上没区别。

## 3. 验证

- 新增 `test/enemies-083.test.mjs`（4 项）：三种动画都存在、阈值映射正确、远/近首跳分别用 `HopLong`/`HopShort`、**跳跃跨度与动画长度一致**（±0.5）。
- 规则：**42,781 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,174,060 字节、`f0319090…e1ac`。
- 台账：**166 workUnits / accepted 0/5**。

## 4. 踩的小坑

第一次测试"远处应播 HopLong"失败，因为蜘蛛第一次跳之前要先走 1.2 s，90 帧内不一定起跳；而且它先跳了一次短跳。修法是**把 timer 归零、强制第一次起跳**再断言——测的是"选择逻辑"，不是"多久起跳"。

## 5. 现状

逐敌行为组仍是 7 组，但 swarmSpider 从"共用跳"变成"按距离跳"，覆盖 27/85。

## 6. 下一刀

剩余未播动画：

- `fly` / `attackFly` 只有 `Fly`（已用），但 `moter`、`sucker` 族有 `Attack`？
- `burrower` 除 DigIn/DigOut 外的帧；
- `clot`/`iBlob` 的 `Attack`（大概率已接线，需先审计）。

我会先做一次**全量审计**：把每个 actor 的动画名与源码里出现的字符串做差集，输出"声明存在但从未被引用"的清单——这样后面每一轮都从清单里挑，不再靠印象。
