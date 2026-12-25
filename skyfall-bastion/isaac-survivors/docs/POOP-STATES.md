# poop 的五个状态：从"一张图"到"看得出在烂"（0.87.0）

审计清单里最干净的一项：`poop` 有 `Appear + State1..State5`，而代码**永远只画 `State1`**。

## 1. 实现

```js
// poop-state.js
export function poopState(rock) {
  if ((rock.poopAge ?? 1) < 0.25) return 'Appear';
  const left = clamp((rock.life ?? 0) / (rock.poopMax ?? 20), 0, 1);
  return 'State' + (5 - Math.floor(left * 4));   // 20→State1, 0→State5
}
```

- 掉落后先播 **0.25 s 的 `Appear`**；
- 之后按**已有的 `life` 计时器**（20 s 后消失）推进 1→5；
- 新增 `poopAge` 只为知道"刚掉下多久"，不引入新计时器。

## 2. 为什么用 life 而不是血量

`life` 是这个 demo 里 poop 的**唯一生命周期**（20 秒后自动消失、被爆炸提前清除）。用它驱动视觉状态，不需要给 poop 造一套 HP。

## 3. 验证

- 新增 `test/poop-087.test.mjs`（4 项）：五个状态都存在、helper 返回的每个名字都真实存在、新掉落先 Appear 再 State1 再 State5、**状态随 life 递减单调不回退**。
- 规则：**42,797 项全过**。
- 页面探测：`errors []`。
- 断网单文件：9,174,600 字节、`d44077c7…ebf6`。
- 台账：**170 workUnits / accepted 0/5**。

## 4. 明确没做：rock 变体

`rock` 有 `tinted / spiked / big / bombrock / pillar / foolsgold` 等 16 个变体，看起来很诱人。但我们的房间数据**没有 subtype**——所有石头都是 `normal`。

这是**数据缺口，不是代码缺口**：没有 subtype 就无从选择。要做就得先给房间生成加 subtype 语义（那需要 entities2 的石头变体表），不在这一轮硬塞。

## 5. 下一刀

- **`pedestal`** 的 `Empty / ShopIdle / PlayerPickup / PlayerPickupSparkle`：底座状态，代码里底座是画出来的、状态明确；
- 或 `player` 的 `Sad` / `Happy`——但**阈值必须有证据**，不凭印象。
