# 玩家字段偏移表：伪代码里的 `in_ECX[0x55b]` 现在能读懂了（第 69 轮）

上一轮建了词表，但每行伪代码仍然卡在 `in_ECX[0x55b]` 这种字段访问上。这轮解决它。

## 1. 关键发现：索引是 int，不是字节

伪代码里 `in_ECX` 声明是 `int *`，所以：

```
字节偏移 = 索引 × 4
```

## 2. 三个独立锚点验证这个换算

| 字段 | 索引 | ×4 | 已知偏移 | 来源 |
|---|---|---|---|---|
| luck | `0x55b` | `0x156c` | `0x156c` | 模拟器 `STATS` |
| bloodyLustHits | `0x4df` | `0x137c` | `0x137c` | 提取器读嗜血计数 |
| playerType | `0x4f0` | `0x13c0` | `0x13c0` | 模拟器写角色编号 |

**三个都对上**，说明换算成立，不是巧合。

## 3. 因此得到完整映射

| 字段 | 索引 | 字节偏移 |
|---|---|---|
| maxFireDelay | `0x518` | `0x1460` |
| shotSpeed | `0x519` | `0x1464` |
| **damage** | **`0x51c`** | **`0x1470`** |
| range | `0x520` | `0x1480` |
| speed | `0x55a` | `0x1568` |
| luck | `0x55b` | `0x156c` |
| playerType | `0x4f0` | `0x13c0` |
| bloodyLustHits | `0x4df` | `0x137c` |

存进 `qa/event-items/player-field-map.json`。

## 4. 加了一条"防漂移"测试

`test/field-map-069.test.mjs`（4 项）会**直接解析 `native_stat_runner.py` 里的 `STATS` 常量**，与 JSON 表逐项比对：

```js
const pairs = [/STATS=\[([^\]]*)\]/ ... ];
for (const p of pairs) assert.equal(map.fields.find(f=>f.name===p.name).offset, p.offset);
```

也就是说：**模拟器改了偏移而文档没改，测试会红**。这比"文档说一致"强。

## 5. 立刻能读的例子

伪代码：

```c
piVar23 = (int *)((float)in_ECX[0x55b] * 0.15);   // luck * 0.15
local_11c = (int *)(5 - (int)(float)piVar23);      // 5 - luck*0.15
FUN_0041cb80();                                    // max(...)
```

现在可以读成：**用运气算出一个下限，再取 max**——这是"某属性不低于 X"的写法。

## 6. 局限

- 表只有 8 个字段；`0x2ecb`（字节字段，不是 int 数组）等还不在表里；
- 尚未确认 `max` 的结果写回哪个字段（`local_11c` 之后的写入点在下一个基本块里）；
- 这轮**没有改运行时行为**。

## 7. 下一刀

有了字段表，可以开始**逐件读那 20 个分支**并填条件行：

1. 先做分支最短的（156 号 5 次调用）；
2. 每填一行，用 `conditional-stats` 的测试夹具验一次；
3. 只接**能读出"条件 + 运算 + 目标字段"三要素**的，读不出就留空并记录。
