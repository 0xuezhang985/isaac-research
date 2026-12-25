# EvaluateCache 第一条规则落地：Cancer 继承圣饼（0.97.0）

前两轮建了词表和字段表，但没接任何行。这轮接**第一条**，而且是完整证据链的一条。

## 1. 把 `0x7c7960` 读完

上一轮只知它"按种子查表"。这轮读完：

```c
cVar3 = FUN_007706e0(0x188,0);          // 需要 Zodiac(392)
if (cVar3 == '\0') return 0;
uVar5 = seed;  if (uVar5 > 0xc) uVar5 = 0xd;
uVar5 = puVar2[uVar5 + 0x6ee7];          // 取子种子
uVar5 = uVar5 >> 2 ^ uVar5;  uVar5 = uVar5 << 7 ^ uVar5;
return *(undefined4 *)(&DAT_00b6bb10 + ((uVar5 >> 9 ^ uVar5) % 0xc) * 4);
```

它从一个 **12 项表**里按种子取一项。直接读 PE 里的那张表：

```
300 ARIES, 299 TAURUS, 318 GEMINI, 301 CANCER, 302 LEO, 303 VIRGO,
304 LIBRA, 305 SCORPIO, 306 SAGITTARIUS, 307 CAPRICORN, 308 AQUARIUS, 309 PISCES
```

**就是 12 个黄道道具**，`0x188` = 392 = **Zodiac（黄道十二宫）**。

## 2. 于是那条规则可读了

```c
if (HasCollectible(0x12d) || zodiacGranted(0x12d)) {   // 0x12d = 301 Cancer
  AddCollectible(0x6c, 1);                              // 0x6c = 108 The Wafer
}
```

**持有巨蟹座，等同于持有圣饼。** 这和游戏内表现一致（巨蟹座的效果就是圣饼）。

证据链完整：`0x7729d0` 分支 → `0x9302e0 = AddCollectible` → `0x7c7960 = 黄道表` → 12 项表内容。

## 3. 实现

本 demo 里圣饼的效果是承伤减半取整（`ordinaryDamageUnits(amount, wafer)`），所以：

```js
const units=ordinaryDamageUnits(amount,!!(this.items[108]||this.items[301]));
```

一行，语义就是"301 等价于 108"。

道具 **147 → 148**（301 已入库，含官方中英文名与描述）。

## 4. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,869 项全过**（新增 301 的承伤软化断言） |
| 3000 组合差分 | 0 不符（301 无属性变化，不进模型） |
| 断网单文件 | 9,218,104 字节 · `58f71fa4…b0a` |
| `/health` | 0.97.0 |
| 台账 | **191 workUnits / accepted 0/5** |

## 5. 局限（写清楚）

- **只接了 301**；其余 11 个黄道道具还没读；
- **Zodiac(392) 本身没入库**，所以"黄道授予"这半条件目前永不触发；
- **条件表仍然是空的**——301 走的是承伤规则，不是属性修正。

## 6. 下一刀

两条路：

1. **读完 11 个黄道效果**（它们都在 EvaluateCache 里，且 `0x7c7960` 表已给出全名单）；
2. 或继续 156 分支（只剩 2 个未知调用）。

我倾向 1——因为黄道表给出了明确的 12 件清单，是"按系统批量"的天然边界。
