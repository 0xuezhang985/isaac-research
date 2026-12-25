# 装了 Ghidra：深度分析能力就绪（第 79 轮）

用户授权："装 Ghidra 呗，你有需要就装"。这轮做完了安装与验证，并把配置写进了 DSH 的 MCP 配置。

## 1. 装了什么

| 组件 | 版本 | 位置 |
|---|---|---|
| **Ghidra** | **12.1.4**（Ghidra_12.1.4_build） | `D:\Tools\ghidra_12.1.4_PUBLIC` |
| **Temurin JDK** | **21.0.12.1+1 (LTS)** | `D:\Tools\jdk21\jdk-21.0.12.1+1` |

装在 D 盘（C 盘只剩 2.9 GB，D 盘 293 GB）。下载走 GitHub release 与 Adoptium API。

## 2. 验证：`rea doctor` 的关键项全绿

```
ghidra                    ok   D:\Tools\ghidra_12.1.4_PUBLIC
ghidra-installation       ok   …\Ghidra\application.properties
ghidra-version            ok   12.1.4
ghidra-headless           ok   …\support\analyzeHeadless.bat
ghidra-native_decompiler  ok   decompile.exe reports pe x86_64
ghidra-java               ok   21.0.12.1; 64-bit; JDK; accepted
ghidra-native_authority   ok   Job Object / DACL / reparse-safe handles
```

也就是说：**PE x86_64 的本地反编译链路已可用**。

## 3. 配置写进了 DSH 的 MCP 入口

`C:\Users\PC\.dsh\cordis.patch.yml` 里 rea-mcp 那段加了环境变量：

```yaml
        env:
          GHIDRA_INSTALL_DIR: 'D:\Tools\ghidra_12.1.4_PUBLIC'
          JAVA_HOME: 'D:\Tools\jdk21\jdk-21.0.12.1+1'
```

改前已备份（`.bak-ghidra-*`）。**注意**：REA 的配置在进程启动时读取，所以**当前这个会话里的 REA 仍然没有这两个变量**——需要重启 DSH（或新开一个会话）才会生效。

## 4. 这解锁了什么

前几轮卡住的两件事都能继续：

1. **炸弹标志位语义**：用 Ghidra 追 `+0x438` 四个字在炸弹更新/爆炸路径里的读取点；
2. **跟班逐只攻击**：读每只跟班构造投射物的函数与参数（类型、数量、追踪、穿透、倍率）；
3. 另外：`0x7bf6c0`、`0x794e50` 这两个"反编译超时"的函数，Ghidra 也许能给出结果或至少交叉引用。

## 5. 验证（项目侧）

| 项目 | 结果 |
|---|---|
| 规则 | **42,885 项全过** |
| 冒烟门 | 5 项全过（0.99.0） |
| 台账 | **200 workUnits / accepted 0/5** |

## 6. 下一步（重启后）

先做**跟班逐只攻击**——用户最直接的诉求；再回头做炸弹标志位。
