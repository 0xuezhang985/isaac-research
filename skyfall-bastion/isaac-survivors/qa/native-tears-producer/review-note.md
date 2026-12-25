# 射速生产段独立审查：28 组可复现证据

## 结果与范围

- 原始 PE 机器码回放 **28 组**，执行 **3,571,034 条指令**；与现有 `replayTearsProducerFixture` 对照，**所有输出字段逐位 0 差异**。
- 原始代码允许范围合计 11,711 字节；执行原入口 `0x763570`，通过真实缓存分支进入射速生产段，在 `0x764945`、Eye Drops 调用前停止。没有补写跳转或替换查询回调。
- 只使用隔离的 Unicorn 映射，不启动游戏，不执行 Windows / DLL / OS 入口。输入是显式构造的快照，不是实机存档或运行时捕获。
- 本次只新增本目录的 `review-cases.py`、`review-evidence.json`、`review-note.md`，没有修改主矩阵、共享 harness、JS 或其他文档。

## 样本构造

每组的完整输入、查询入口、原始输出位模式和 JS 输出分别保存在 `cases[].input/query/native/model`；`reviewId/reviewGroup/reviewReason` 保存稳定标识和构造理由。`cases` 可直接交给根目录现有适配器，不需要转换。

| 组别 | 数量 | 具体区分点 |
| --- | ---: | --- |
| 角色与 type-2 效果优先级 | 15 | 角色 6、27、25、34、26、7、19、37、39、20、38、9、30、14、33；先放错误 type-1 的 162，再放 count=0 的 type-2 162，检查存在查询而非数量判断；同时提供 671 短字段、Eden 字段及 245 惩罚旁路。 |
| 主动上限特殊条件和回退 | 7 | 286/data=0、489/低16位=0、722/角色37且无619、711/角色29、422/data=3、35/变身计数2、35/变身计数3但data=2。 |
| 特殊上限但无配置 | 1 | 主动286、varData=6，删除286配置；上限仍为6，当前充能走配置缺失分支。 |
| 无正额外充能 | 2 | chargeType=1，额外充能为0或-1；应返回原充能，不提升到上限，也不相加。 |
| 负主动 ID 配置 | 1 | active ID=-1，负配置表索引 `~id=0`；原始结果 maximum=6、current=6、vibrantBulb=true。 |
| 动态304真正命中 | 1 | 只有392物理数量，没有304；floor=0、floor seed=2，经原生动态查询得到304，cacheFlags由2变为27（0x1b）。脚本另断言 JS 动态查询=304及原生 `0x7640df` 的 fallthrough 已执行。 |
| 所有者与本地字段分离 | 1 | variant-1 玩家1将数量查询转向玩家0（32号道具3份），但自身为角色9、基础计数15/16=1/2、Eden=0.7；不得把整份角色状态都换成所有者。 |

## 来源绑定

`sourceSha256` 记录本审查脚本、原生成器、共享 harness、Python 依赖脚本及适配器静态导入闭包，共 **19 个文件**。执行前后重新核对这些源文件；若中途发生变化，脚本拒绝写入证据。机器码片段及常量还保留共享 harness 生成的原始地址与字节证据。

| 来源 | SHA-256 |
| --- | --- |
| 原始 PE | `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b` |
| 原 tears 生成器 | `e20251fef45eda33b599b25f4ae5ae5b85444320b3760fff9114a60d83c01956` |
| 共享 harness | `f1106c6d55d7e71297c31dda5fcd7d26aa3d30d9c1c92ef18d143824d1227938` |
| 本审查脚本 | `46d075accb9a45025aba6f7c094c5acc8db18a143c495f9e7655417c30ef04aa` |
| 本证据 JSON | `c828c79408c119895c969c3cd931a3afb9c8de9956559c14d994432ee49d2c00` |

## 复现命令

重新生成这28组，不运行主矩阵；仅覆盖本目录 `review-evidence.json`：

```powershell
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING = 'utf-8'
$env:PYTHONDONTWRITEBYTECODE = '1'
& 'C:\Users\PC\AppData\Local\Programs\Python\Python312\python.exe' 'F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\native-tears-producer\review-cases.py'
```

只复核源哈希及保存的原始结果，不执行机器码、不写文件：

```powershell
Set-Location -LiteralPath 'F:\xuhuohua\skyfall-bastion\isaac-survivors'
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
@'
import fs from 'node:fs';
import crypto from 'node:crypto';
import assert from 'node:assert/strict';
import {replayTearsProducerFixture} from './scripts/native-tears-producer-fixture.js';
const evidence=JSON.parse(fs.readFileSync('qa/native-tears-producer/review-evidence.json','utf8'));
for(const [path,expected] of Object.entries(evidence.sourceSha256)){
  assert.equal(crypto.createHash('sha256').update(fs.readFileSync(path)).digest('hex'),expected,path);
}
for(const row of evidence.cases){
  assert.deepEqual(replayTearsProducerFixture(row),{native:row.native,trace:row.trace},row.reviewId);
}
console.log(JSON.stringify({cases:evidence.cases.length,mismatches:0}));
'@ | & 'D:\Program Files\nodejs\node.exe' --input-type=module
```

本次两种复核结果均为 `cases=28, mismatches=0`。当来源文件变化时，哈希守卫失败表示证据对应旧版本，不应绕过守卫后宣称同一轮结果仍有效。

## 不应扩大解释的边界

- 入口要求已有 tears cache bit，且 weapon cache bit `0x100` 已清除；不覆盖所有缓存生命周期和武器重建。
- 停止点仍在函数内部，保留活跃异常帧和待执行调用参数，不是完整函数正常返回。
- 未覆盖 Eye Drops 之后的修饰、最终 MaxFireDelay、实际射击或游戏运行集成。
- 内存读取保护是区域级，不构成逐字段“无未初始化读”的证明；28组通过也不是全输入域穷举证明。
