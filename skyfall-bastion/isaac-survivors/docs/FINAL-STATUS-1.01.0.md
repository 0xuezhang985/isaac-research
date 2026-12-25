# 第 90 轮收尾：1.01.0 状态与未完成项

这是 90 轮预算的最后一轮。下面只写**现在仓库里能验证的事实**。

## 1. 可交付

| 项 | 值 |
|---|---|
| 版本 | **1.01.0** |
| 断网单文件 | `SKYFALL-DESCENT.html` **9,221,040 字节**，`cf4176d1…ac23` |
| 服务器 | `node server.mjs` → `127.0.0.1:8162`，`/health` = **1.01.0** |
| 规则 | **42,901 项全过**（127 个测试文件） |
| 3000 组合差分 | **0 不符** |
| 冒烟门 | **5 / 5** |
| 内容 | 道具 **150 / 721**、普通敌人 85、跟班 23、角色 5、Boss 3 |
| 文档 / 台账 | 200 / **215 workUnits** |
| accepted | **0 / 5** |

## 2. 最后 4 轮实际新增的内容

| 轮次 | 内容 |
|---|---|
| 88 | **Virgo 303 入库**：运气档位 10/20/35/50%，受击时掷骰（与原版每帧阶段的差异写进说明），实测 9.1% |
| 89 | **Pisces 309 入库**：`conditional-stats` 表第一次有真实行，rate ×1.20565，实测 3.1 → 3.7368 |
| 89 | 挖出并记录 **seed 1 布局死角**（AI 两间房后停住），跨房间断言改为 5 个种子强校验 |
| 90 | 读完 **308 Aquarius** 的块：`fVar21 = (param_1[0x55f] * DAT_00baa330) / param_1[0x51c]`，随后是实体移动/生成调用链——**不是单字段属性**，无法在不编数值的前提下接入，留待下一阶段 |

道具因此在 4 轮内从 **148 → 150**，且两次都过了全部门禁。

## 3. 明确没做到的

1. **多数道具未移植**：150 / 721；238 件是事件驱动、需要代码级证据；
2. **跟班仍是 3 种攻击形态**：20 只共用一颗伤害 3.5 的泪弹（用户最关心的一条）；
3. **炸弹 15 件**：四字掩码机制已知、Fast/Glitter 效果点已定位，但读取者与引信字段未定位；
4. **黄道 12 个只做了 3 个**（301/303/309），305/306 通过属性管线入库；
5. **accepted 0/5**：没有任何一个里程碑达到"可交付还原"的标准。

## 4. 工具与后续入口

- Ghidra **12.1.4** + JDK 21 已装好（`rea doctor` 7 项全绿），`DumpFns.java` / `FindConst.java` 可批量反编译与按常量反查；
- **REA 仍需重启 DSH 才能加载 `GHIDRA_INSTALL_DIR`**（配置已写入 `~/.dsh/cordis.patch.yml`，有备份）；
- 下一阶段的三条线写在 `docs/HANDOFF-2026-10-19-ROUND-88.md`；已知问题在 `docs/KNOWN-ISSUES.md`。

## 5. 校验命令

```powershell
cd F:\xuhuohua\skyfall-bastion\isaac-survivors
node --test --test-concurrency=8 --test-timeout=90000 test/*.test.mjs
python scripts/extract-native-item-stats.py
node scripts/build-portable.mjs
node qa/smoke.mjs
python scripts/build-migration-dashboard.py
```
