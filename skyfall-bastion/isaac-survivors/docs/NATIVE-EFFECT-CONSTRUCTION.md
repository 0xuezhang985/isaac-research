# Effect 实际构造与连续第二次发射

日期：2026-10-16。**这是原生取证单元，不是新版 demo，不代表全量引擎或第一个 20% 节点完成。**

## 实际执行的范围

验证器 `scripts/verify-native-effect-construction.py` 在既有受限 Unicorn 环境执行固定 EXE 的真实指令：

```text
Effect constructor 0x5cd960
  → Entity constructor 0x6a8290
    → Sprite constructor 0x4074c0
      → Sprite reset 0x407f10 / animation state reset 0x408830
  → 原始构造函数返回

上一单元首碎片 Update 返回 0x70344e
  → 原始发射循环 0x703350
  → 两次全局 MT 抽取 / 速度计算
  → 工厂 0x6fe410 → 池选择 0x6f0090
  → 第二个实际构造过的对象 Effect.Init 0x5cdb20【正式样本停止点】
```

源 EXE：`F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。没有执行 EXE 入口或启动原游戏。继承的 UCRT/RTTI 二进制、代码片段、生成器和依赖脚本身份均单独固定；这些 DLL 是已安装文件，不是从运行中原游戏观测得到。

## 新确认与边界

1. **第二个对象的 Sprite owner 不再手写准备。** 实际构造器把实体 `+0x78`、`+0x98` 指向其 Sprite `+0x48`。比较时只归一化两个 self 指针和私有树头指针；其余全部 304 个 uint32 逐位比较。上一单元首对象仍使用显式准备 owner，不能因此宣称整个世界自然构造已恢复。
2. **构造不是清空整个对象。** 类型、状态、高度和许多其他字段仍保留原始存储值，部分成员只写 1 或 2 字节。例如 `+0x170`、`+0x172` 清零不代表 `+0x171`、`+0x173` 被清零。未知字段不能一概用零模拟；初始化需要继续执行。
3. 实际分配包装器创建一个 20 字节树头，外加 4 字节分配头，总计 24 字节。三个链接为 self；仅 flags 低 16 位写 `0x0101`。本验证器的堆服务使用明确的 `0xa5` 填充，所以高 16 位与尾部仍是 `0xa5`，不是原游戏堆默认值。
4. 构造调用使用独立临时栈，保存/恢复完整 CPU context，检查原暂停栈、SEH、ESP、返回 EAX、完整 MT 均未被破坏；检查只新增一个 24 字节分配。未模拟整个实体池预构造或启动顺序。
5. 14 条连续链使用首对象 Update 后同一份 MT、内存、工厂和世界状态。第二次发射恰好抽取两次，第一值作为新实体种子、第二值产生角度；不重复播种、不重置世界、不伪造工厂返回。所有样本选择 slot 1，cursor 0→1；首对象全 0x4c0 字节不变。
6. 池上下文的**实测模式是 0**，不是上游初始 fixture 曾使用的 1；新增断言暴露了这一差别后按实际状态修正。该模型显式要求 cursor=0、slot0 活跃、slot1 空闲、模式0、Lua关闭；不是通用所有池状态模型。

构造参考实现 `native-effect-construction.js` 直接表达上述字段写入，不以原生输出生成字节模板。连续发射部分复用已验证的 MT 模型；JS 三角函数只在当前有限样本域内与固定原生 CRT 结果逐位相同，不能推导全部浮点输入都一致。

## 复现与结果

```powershell
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING = 'utf-8'
$env:PYTHONDONTWRITEBYTECODE = '1'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' scripts\verify-native-effect-construction.py
& 'D:\Program Files\nodejs\node.exe' --test test\native-effect-construction.test.mjs
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' qa\probe-constructed-init.py
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' qa\run-construction.py
```

以上命令在独立 demo 根目录执行；不下载依赖，不运行原作，不改原安装与存档。

| 验证 | 实际结果 |
|---|---|
| 原生正式样本 | 39 组：6 种统一填充、16 组逐字段随机存储、3 组显式全局位模式、14 条同栈死亡链 |
| 新构造调用 | 39 次，每次 568 指令，共 22,152 指令 |
| 后续发射/工厂 | 14 次，共 12,810 指令；全部到第二次 Init 真入口 |
| 整体原生执行 | 885,864 指令，含继承的准备与前置链；不是恢复比例 |
| 专项规则 | 54 通过，原生逐位比较 39 组零差异 |
| 完整规则 | 62 文件、41,112 测试通过 |
| Chromium | 39 组模型比较零差异；10 项真实交互检查通过；0 控制台/页面/请求错误 |
| 正常时钟 | 不带 `?test`，正常 RAF 8 秒，3 次击杀，未手动推进时间 |
| 标准客户端 | 2 轮；战斗、走廊、中文、正常 RAF、标准客户端 5 张截图实际打开检查 |

界面截图只验证现有 demo 未回归，**不是新原生碎片渲染验收**。本轮没有自然通关、断网节点验收或外部 Claude 审核。原生首次原型缺堆栈回溯适配、后续模式断言失败、专项首次两个错误断言及下一入口首次错误返回地址断言均保留日志；最终以 `native-run-5.txt`、`targeted-2.txt`、完整回归及 `next-probe-2.txt` 为准。

## 下一处真实边界

单独的 `qa/probe-constructed-init.py` 从第 25 号样本的第二次 Init 继续实际执行 **600 指令**，停在 **形状向量扩容 `0x42f430`**，未让它假返回：

- 原调用 `0x6ac41e: E8 0D 30 D8 FF`，返回地址 `0x6ac423`；直接核验 CALL 字节与目标。
- `ECX = 第二实体 +0x178`，begin/end/capacity 都为 0，待插入点 float32 为 `(8, 0)`。
- 完整 MT 保持不变。这个前缀试探不是完整初始化差分测试，也不与 39 组正式样本混算。
- 下一单元应恢复 `0x42f430` 的真实容量增长、复制、释放/替换链，再沿同一新对象执行资源绑定、登记和 Update；不能重新预填 shape 数组绕过真正的空向量状态。

资源解析/插值/冷图像、第二次 Init 完成、后续所有碎片和移除仍未恢复。完整输入、外层时钟、移动碰撞和武器运行链尚未闭合；本模块未接入 `Game` 或离线构建，现有 playable 仍为 **0.14.0**，五阶段全部 pending。

## 证据文件

- `qa/native-effect-construction-evidence.json`：输入、独立准备态、原生输出、片段/来源哈希、分支计数。
- `qa/native-effect-construction/next-entry-probe.json`：真实下一入口，不冒充恢复完成。
- `qa/native-effect-construction/{verification-summary,source-identity,served-files,changed-files,unit-files}.json`：复核与台账。
- 前一单元 157 文件在写本轮台账前保持一致；17 服务文件及离线 HTML SHA 保持不变。原件核对为 101 未变和同一 8 项历史 Skyfall 差异，未新增差异。
