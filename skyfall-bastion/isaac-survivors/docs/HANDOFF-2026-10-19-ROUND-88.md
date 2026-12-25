# 交接状态 · 第 60–88 轮（2026-10-19）

本文件是第二轮 30 轮（0.92 → 0.99）的交接：**哪些线通了、哪些断了、下次从哪一步开始**。数字都来自仓库里的台账与 QA 输出，不是回忆。

## 1. 当前可交付状态

| 项 | 值 |
|---|---|
| 版本 | **0.99.0** |
| 断网单文件 | `SKYFALL-DESCENT.html` **9,218,732 字节**，`a3974c2c…18d7` |
| 服务器 | `node server.mjs` → `127.0.0.1:8162`，`/health` = 0.99.0 |
| 规则 | **42,885 项全过**（125 个测试文件） |
| 冒烟门 | `node qa/smoke.mjs` → 5 项全过 |
| 道具 | **148 / 721** |
| 普通敌人 | 85（逐敌行为 27 只 / 7 组） |
| 跟班 | 23 / 126（3 种攻击形态） |
| 文档 / 台账 | **198 份** / **209 workUnits** |
| accepted 里程碑 | **0 / 5**（不虚报） |

## 2. 这 30 轮实际推进了什么

### 有内容落地的

1. **道具 136 → 147 → 148**（第 61、65、71 轮）
   - 单字段候选批量试探：一次开放 25 件，3000 组合差分仍 0 不符；
   - 只有真正进入模型的才入库；
   - 301 Cancer 通过 EvaluateCache 规则接入（承伤走圣饼）。
2. **跟班蓄力前摇**（第 78 轮）：275/360/471 的 `Charge*` 帧此前从未播放，现在先蓄力 0.45 s。
3. **主动道具框架**（第 64 轮）：21 段 if-else 换成 `active-effects.js` 数据行 + 一个解释器。
4. **条件修正阶段**（第 67 轮）：`conditional-stats.js`，在 `stats()` 末尾，空表 + 6 项测试。

### 只有分析、没有玩法改动的

5. **EvaluateCache 判定**：`0x7729d0` 是每帧 stat cache，不是伤害结算。
6. **字段表**：`in_ECX[i]` 是 int 索引，字节偏移 = `i*4`；三个独立锚点验证（luck/嗜血/角色编号）。
7. **黄道十二宫定位**：4/12 找到宿主（305/306/309 在 `0x7bf6c0`，308 在 `0x794e50`），其余 8 个在未 dump 的函数里。
8. **炸弹四字掩码**：机制已知（类别 = 四字掩码组），Fast/Glitter 两个类别对上了效果点，但未接入玩法。

### 负结果（同样重要）

9. **clamp-aware 拟合两次失败**并被 3000 组合拦下，线已结案；
10. **胜率落差查清是噪声**：消融开关 + 16 种子对照（开 8/16、关 7/16）；
11. **Fast Bombs 的位 ≠ 引信**，假设被证据否定；
12. **模式级 RE 到顶**：`+0x438` 读取者与 EvaluateCache 的 setter 写入都需要数据流分析。

## 3. 工具现状

### 已装好、已验证

| 工具 | 版本 | 位置 | 状态 |
|---|---|---|---|
| Ghidra | **12.1.4** | `D:\Tools\ghidra_12.1.4_PUBLIC` | `rea doctor` 7 项全绿 |
| Temurin JDK | **21.0.12.1+1** | `D:\Tools\jdk21\jdk-21.0.12.1+1` | 可用 |

### 自制脚本（都在 `F:\xuhuohua\isaac-re-analysis\ghidra-scripts\`）

- `DumpFns.java`：按地址反编译，输出到 `DUMP_OUT`；
- `FindConst.java`：按常量反查，输出命中函数 + 后续指令。

**用法**（约 4 分钟/次，含 50 MB PE 分析）：

```bat
set JAVA_HOME=D:\Tools\jdk21\jdk-21.0.12.1+1
set DUMP_OUT=F:\xuhuohua\isaac-re-analysis\ghidra-dump\<name>.txt
analyzeHeadless D:\Tools\ghidra-projects IsaacX -import <exe> ^
  -scriptPath F:\xuhuohua\isaac-re-analysis\ghidra-scripts ^
  -postScript DumpFns.java 0x<addr> … -deleteProject
```

### 未生效的一项

`~/.dsh/cordis.patch.yml` 里已写入 rea-mcp 的 `GHIDRA_INSTALL_DIR` / `JAVA_HOME`（有备份），但 **REA 在进程启动时读配置**——**重启 DSH 或新开会话后才生效**。

## 4. 三条待续线的下一步（按性价比排序）

### A. 跟班逐只攻击（用户最关心）

- 现状：23 只里 20 只共用一颗伤害 3.5 的泪弹；
- 下一步：定位 `Entity_Familiar` 的更新/生成投射物函数（可从 `famBobby` 的投射物 actor 反查，或用 `FindConst` 扫"生成泪弹+伤害参数"的调用点）；
- 需要：1–2 次 dump + 逐只核对。

### B. 炸弹 15 件

- 现状：四字掩码机制已知；`+0x438` 读取者未定位；引信字段未定位；
- 下一步：从 RTTI/vtable 或"每帧递减字段"反查炸弹更新函数；
- 风险：多次 dump 才有结论，比 A 慢。

### C. 其余 8 个黄道

- 现状：4/12 已定位宿主；
- 下一步：用 `functions.jsonl` 按 `HasCollectible(0x12x)` 常量反查宿主（脚本可写，无需 dump）。

## 5. 复现全部验证

```powershell
cd F:\xuhuohua\skyfall-bastion\isaac-survivors
node --test --test-concurrency=8 --test-timeout=90000 test/*.test.mjs
python scripts/extract-native-item-stats.py          # 3000 组合差分必须 0 不符
node scripts/build-portable.mjs                       # 断网单文件
node qa/smoke.mjs                                     # 冒烟门
python scripts/build-migration-dashboard.py           # 台账/目录重建
```

**注意**：改动 `content.js` / `package.json` / `server.mjs` / `index.html` 后要重启服务器，`/health` 才会报新版本。

## 6. 协作约束（未变）

- 研究输出只在 `F:/xuhuohua/isaac-re-analysis`，仓库外只读；
- Codex 自动化保持暂停；
- 16 个既有改动文件不得修改或还原；
- accepted 里程碑 0/5，任何"已还原"的说法必须有证据链。
