# Ghidra 打通：两个"反编译超时"的函数现在可读（第 80 轮）

装好 Ghidra 后，这轮没有等 REA 重启，而是**直接用 Ghidra headless** 跑通了分析管线。

## 1. 管线

```bat
analyzeHeadless D:\Tools\ghidra-projects IsaacPort ^
  -import isaac-ng.exe ^
  -scriptPath F:\xuhuohua\isaac-re-analysis\ghidra-scripts ^
  -postScript DumpFns.java 0x780560 0x7c7960 0x7bf6c0 0x794e50
```

`DumpFns.java` 是我写的 headless 脚本：按地址取函数 → 反编译 → 写到 `DUMP_OUT`。

**耗时约 4 分钟**（含整个 50 MB PE 的分析），产出 **205 KB** C 代码。

## 2. 关键结果：两个"超时"函数全出来了

| 函数 | 旧管线 | Ghidra |
|---|---|---|
| `0x780560`（炸弹标志位构建器） | ✅ 2,373 B | ✅ 2,373 B |
| `0x7c7960`（黄道表） | ✅ 180 B | ✅ 180 B |
| **`0x7bf6c0`** | ❌ decompile timeout | ✅ **13,723 B，1,959 行** |
| **`0x794e50`** | ❌ decompile timeout | ✅ **42,225 B，4,104 行** |

这两条是前几轮判定的"死路（85 个道具次数）"——**现在不再是死路**。

## 3. 第一个可读的语义机制

在 `0x794e50` 里看到了炸弹标志位怎么被消费：

```c
if ((param_3 == 5) || (param_3 == 6)) {
  puVar9 = FUN_00780560(&local_120,1);      // 四个字
  *puVar1        |= *puVar9;
  param_2[0xf]   |= puVar9[1];
  param_2[0x10]  |= puVar9[2];
  param_2[0x11]  |= puVar9[3];
}
if ((param_3 == 1) || (param_3 == 0xe)) {
  if ((*puVar1 & DAT_00c34bc0) || (param_2[0xf] & DAT_00c34bc4) ||
      (uVar7 & DAT_00c34bc8)   || (DAT_00c34bcc & local_134)) { … }
}
```

**机制清楚了**：四个字被 OR 进调用方的结构，再用**四字一组的掩码**（如 `0xc34bc0/c4/c8/cc`、`0xc34c50/54/58/5c`、`0xc34880/84/88/8c`）做**类别判定**。

也就是说：每个"炸弹类别"不是单个位，而是**四字掩码组**。这正好解释了上一轮"位会重复"的现象。

## 4. 这轮没有做完的

- 每个掩码组对应哪一类（散射？粘性？幽灵？）还没逐个确认——需要把每组掩码的位与外围分支对上；
- 但**路径已经通了**：下一次 headless 运行就能把这些分支连同上下文一起 dump。

## 5. 项目侧验证

| 项目 | 结果 |
|---|---|
| 规则 | **42,885 项全过** |
| 冒烟门 | 5 项全过（0.99.0） |
| 台账 | **201 workUnits / accepted 0/5** |

## 6. 下一刀

1. 用同一个 dump 脚本把 8 个 `0x780560` 调用者全部 dump（`0x77b020`、`0x780f40`、`0x782af0`、`0x7ba2b0`、`0x7bb5e0`、`0x7d7290` 已有两个大的）；
2. 把每个四字掩码组与其分支语义对上，形成"炸弹类别表"；
3. 然后才是接入玩法。
