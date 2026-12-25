# 结构化的开关表：selector 终于对上了（第 83 轮）

上一轮的行扫描把多个 switch 混在一起。这轮改成**结构化解析**：在反编译 C 里找 `switch (expr) {`、括号配对取 body、只在**顶层**识别 `case N:`，再收集该 case 的四字掩码。

## 1. 结果：3 个 switch，14 条

```
7bf6c0  switch(uVar7 % 0xc)  case  0 -> [0x8000000, 0, 0, 0]
7bf6c0  switch(uVar7 % 0xc)  case  5 -> [0x2000000, 0, 0, 0]
7bf6c0  switch(uVar7 % 0xc)  case  8 -> [0x80000, 0, 0, 0]
7bf6c0  switch(uVar7 % 0xc)  case  9 -> [0, 0, 0x20, 0]
7bf6c0  switch(uVar7 % 0xc)  case 10 -> [0, 0, 0x80, 0]
7bf6c0  switch(uVar7 % 0xc)  case 11 -> [0, 0x4000, 0, 0]

7bf6c0  switch(uVar7 % 6)    case  0 -> [0x40000000, 0, 0, 0]
7bf6c0  switch(uVar7 % 6)    case  1 -> [0x400, 0, 0, 0]
7bf6c0  switch(uVar7 % 6)    case  2 -> [0x10000, 0, 0, 0]
7bf6c0  switch(uVar7 % 6)    case  3 -> [0x4, 0, 0, 0]
7bf6c0  switch(uVar7 % 6)    case  4 -> [0x100, 0, 0, 0]
7bf6c0  switch(uVar7 % 6)    case  5 -> [0x4000000, 0, 0, 0]

7bf6c0  switch(uVar10)       case  2 -> [0, 0, 0, 0]
7bf6c0  switch(uVar10)       case  5 -> [0, 0, 0, 0x1000]
```

## 2. `% 0xc` 这个 selector 很眼熟

**`% 0xc` = 对 12 取模**，而上一轮确认过：**黄道十二宫**正好是 12 项（299/300/301/302…309/318），`0x7c7960` 就是"黄道授予哪一件"。

所以这个 switch 极可能是**"当前黄道 → 该黄道给的标志"**。若成立，它就补上了上一轮"其余 10 个黄道在哪"的缺口——**它们不在 EvaluateCache，而在这里**。

`% 6` 的 selector 还未知（可能是另一组 6 类的表）。

## 3. 这轮做了什么

- `scripts/extract-switch-structural.py`：括号配对 + 顶层 case 识别，输出 `(函数, selector, case, 四字组)`；
- 得到 3 个 selector 而不是混在一起的 18 条；
- 定位到 `% 0xc` 这个**与 12 黄道数量吻合**的 selector。

## 4. 局限

- `uVar7` 的来源还没回溯（它是不是 `0x7c7960` 的返回值，要看赋值处）；
- `% 6` 语义未知；
- 掩码组与具体效果（散射/粘性/…）尚未对上。

## 5. 下一刀

1. 回溯 `uVar7` 的赋值：确认是否来自 `0x7c7960`；
2. 若是，则 `case 0..11` → 黄道 id 的映射就能建立，**11 个未读黄道一次落地**；
3. 然后才是接入玩法。

## 6. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,885 项全过** |
| 冒烟门 | 5 项全过 |
| 台账 | **204 workUnits / accepted 0/5** |
