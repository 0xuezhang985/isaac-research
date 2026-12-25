# 玩家接触伤害来源：独立证据目录

新原字节探针、独立对照模型及失败诊断只存放于本目录；不改原作、旧逆向成果或原Skyfall。
完整说明：`F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\NATIVE-PLAYER-CONTACT-SOURCE.md`。

最终原生报告：`native-player-contact-final.json`，63场景、16连续生产接收链、2时序；双跑输出一致。
`source-model.mjs`仅供验证，不是可玩运行时。相关生产版本仍1.03.45，接触接收端尚未接入。

复现（输出会写入本目录；最终封存后应复制到另一个新目录运行，不覆盖已封存文件）：

```powershell
$env:PYTHONIOENCODING='utf-8'
$env:PYTHONDONTWRITEBYTECODE='1'
python capture-player-contact.py
node --test F:\xuhuohua\skyfall-bastion\isaac-survivors\test\player-contact-source-native.test.mjs
```

## 过程诊断保留

- `contact-chain-diagnostic.json`：原接触返回后快照未初始化exit字段；已修复探针，不是游戏崩溃。
- `capture-failure-1.json`：继承AddPoison准备在自引用fixture循环；现在明确在准备后应用linkOverrides，实际接收端循环防护仍执行原代码。
- `native-player-contact.json`及`capture-player-contact-initial.py`：初稿；最终以带完整scope的final报告和对应脚本哈希为准。
- 统计记录末word未初始化；原始报告保留，语义模型排除未定义填充。失败的初次专项日志保留在QA目录。
- 浏览器初稿cap0阻止测试刷怪，修正为cap2/rate0；只改测试fixture，保留失败报告，不改游戏代码。

最终verification与seal区分测试范围、运行时未接入及服务状态，不把局部原字节验证标成完整原引擎。
