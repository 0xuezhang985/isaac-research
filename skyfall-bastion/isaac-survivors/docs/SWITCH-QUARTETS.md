# 开关表：0x7bf6c0 用"四字掩码"给每类打标（第 82 轮）

## 1. 读到的形态

`0x7bf6c0` 里是**多个 switch**，每个 case 给 flag 结构 OR 上四字一组的常量，例如：

```c
case 9:
  *puVar1      |= DAT_00c34600;     // 0x0
  param_2[0xf] |= DAT_00c34604;     // 0x0
  param_2[0x10]|= DAT_00c34608;     // 0x20
  uVar7         = DAT_00c3460c;     // 0x0
  break;
```

**每个 case = 一个"类别"，其掩码是四字组**，且通常只有其中一个字非零。

另一种形态（按道具 id 判定）：

```c
cVar4 = FUN_007706e0(0x229,0);                       // HasCollectible(553)
if (cVar4 && (RNG() & 3) == 0) {
  *param_2 = 0x30;
  *puVar1      |= DAT_00c34630;   // 0x0
  param_2[0xf] |= DAT_00c34634;   // 0x0
  param_2[0x10]|= DAT_00c34638;   // 0x2000
}
```

注意 `(RNG() & 3) == 0` —— **25% 概率**，说明这类判定不是"是否持有"，而是"持有后每帧掷骰"。

## 2. 这轮抽出来的东西

`scripts/extract-switch-quartets2.py`（第一版按行解析失败，因为四字常量**分散在连续 3–4 行**；改成按 case 块收集后成功）：

```
case->quartet rows: 18
  case 0: [0x8000000, 0, 0, 0]
  case 5: [0x2000000, 0, 0, 0]
  case 9: [0, 0, 0x20, 0]
  case 10:[0, 0, 0x80, 0]
  ...
```

输出在 `qa/event-items/switch-quartets.json`。

## 3. 必须说明的局限

**这 18 条来自≥4 个不同的 switch**（case 编号从头出现多次），而我用的行扫描**不区分它属于哪个 switch**。

所以这张表现在只能当"四字组的取值清单"，**不能**直接当"case → 语义"表——需要知道每个 switch 的选择变量（是道具 id？炸弹类型？泪弹类型？）。

## 4. 下一刀（明确）

用 Ghidra 脚本而不是文本扫描：在 `HighFunction` 层拿 switch 的 selector 与每个 case 的块，输出 `(函数, selector, case, 四字组)`。这样才是结构化的、可用作"类别表"的东西。

Ghidra 的 Java API 能直接给 `Switch` 对象与 `getCases()`，这条路可行且不需要新工具。

## 5. 验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,885 项全过** |
| 冒烟门 | 5 项全过 |
| 台账 | **203 workUnits / accepted 0/5** |
