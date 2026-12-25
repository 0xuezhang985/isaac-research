# 跟班 Update 里的攻击分派（第 92 轮）

上一轮拿到 `Entity_Familiar::vftable`，其中 slot 9 = `0x610540`（964 行）是 Update。这轮把它的**攻击分派**读出来了。

## 1. 分派键是 `param_1[0xc]`（字节 0x30）

```c
switch(param_1[0xc]) {
case 2:
case 0x14: FUN_007599d0(1, param_1 + 0xcf, 0); break;
case 3:    /* 生成 type 5 / variant 0x14，数量 (rng & 1) + 2 = 2~3 发 */ break;
case 4:    /* 生成 type 5 / variant 0x0a，数量 (rng & 3) + 2 = 2~5 发 */ break;
case 0xd:  /* 生成 effect 1000/0x34，设 [0x117]=[0x118]=300，缩放 8.0 */ break;
case 0xe:  /* 生成 effect 1000/0x8d，设 [0x117]=[0x118]=270，缩放取自玩家字段 */ break;
}
```

**注意**：分派键是 `param_1[0xc]`（+0x30），不是上一轮 slot 7 里出现的 `+0x28`——两个字段不同，别再混。

## 2. 已能确定的三件事

1. **只有 6 个分支**（2/0x14 共体、3、4、0xd、0xe）——绝大多数跟班走**通用路径**，所以"20 只打同一颗泪弹"在原生里也有部分依据；
2. **case 3 是 2~3 发散射**、**case 4 是 2~5 发散射**（用量都是 `rng & mask + 2`）；
3. case 0xd / 0xe 生成的不是泪弹，而是 **effect 1000**（0x34 / 0x8d），并写两个字段 `0x117/0x118`（= 277 与 270 量级，像"存活帧数/半径"）。

## 3. 通用路径在哪

`switch` 之前还有一段：

```c
piVar12 = FUN_006fe410(3, 0xd9, &local_1f0, …, local_14c, 0, rng, 0);
```

即**通用攻击会生成 type 3 / variant 0xd9（217）**，位置按随机角度绕在跟班周围。

## 4. 这轮产出的数据

`qa/familiar-attacks/update-switch.json`：6 个 case 的原文行、生成调用、以及 case 内的函数调用清单。

## 5. 下一步（明确）

1. 用 REA 的 `function` 拿 `FUN_007599d0` 的身份（case 2/0x14 到底做了什么）；
2. 把 `type 5` 的 variant 0x14 / 0x0a 对应到具体投射物类别；
3. 把我们的 23 只跟班 kind 对到 `param_1[0xc]` 的变体号——这一步需要"道具使用 → 生成跟班"那段代码。

## 6. 验证

规则 **42,901 项全过**；台账本轮新增一条 workUnit；accepted 仍 0/5。

## 7. 目标已更新

按你的要求，目标里已经写明：**卡点必须先用 REA 取证，不许只靠伪代码文本硬啃**，并记录了 CLI 需要 `GHIDRA_INSTALL_DIR` / `JAVA_HOME` / `REA_GHIDRA_STARTUP_TIMEOUT_MS>=1800000`。
