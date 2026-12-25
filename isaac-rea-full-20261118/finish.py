"""Only publish the local result after a successful complete scan and independent audit."""
from pathlib import Path
import csv, hashlib, json, sqlite3, sys
from audit import run, read, dump, hfile
from dispatch import GAME

e=Path(__file__).resolve().parent
fresh=e/'attempt-02/fresh'
assert (fresh/'summary.json').is_file(), 'Full pass not finished'
assert not (e/'RESULTS.md').exists(), 'Do not overwrite completed evidence'
if not (e/'verified/summary.json').is_file(): run(fresh,e/'verified',False)
v=read(e/'verified/summary.json'); ref=read(e/'historical/summary.json')
assert v['functions']==v['availablePseudocode']+len(v['failures']) and v['mismatchCount']==0
assert hfile(GAME/'isaac-ng.exe')==v['exeSHA256']==ref['exeSHA256'] and hfile(e/'verified/functions.sqlite')==v['functionDBSHA256']
rb=read(e/'rea-evidence.json')
ex=read(e/'rea-extra-index.json'); meta=read(e/'rea-procedure-index-meta.json')
ro=read(e/'rea-overview.json'); index=[json.loads(l) for p in sorted((e/'rea-index').glob('*.jsonl')) for l in p.read_text(encoding='utf-8').splitlines()]
assert len(index)==ro['normalized_result']['procedure_count']
internal={int(row['address'],16) for row in index if not row['procedure']['external']}
assert len({(r['address'],r['procedure']['external']) for r in index})==len(index)
assert meta['provider']['id']=='ghidra' and meta['evidence_id'] in {r['evidence_id'] for r in rb['records']}
with sqlite3.connect((e/'verified/functions.sqlite').as_uri()+'?mode=ro',uri=True) as db:
    new={int(a,16) for (a,) in db.execute('select va from fn')}
    got={int(a,16) for (a,) in db.execute('select va from fn where pseudo_sha256 is not null')}
with sqlite3.connect((e/'historical/functions.sqlite').as_uri()+'?mode=ro',uri=True) as db:
    oldgood={int(a,16) for (a,) in db.execute('select va from fn where pseudo_sha256 is not null')}
extras_ok=set()
for b in ex['batches']:
    evidence=next(r for r in rb['records'] if r['evidence_id']==b['ev'])
    for item in evidence['normalized_result']['items']:
        if item['status']=='ok' and item.get('pseudocode'):extras_ok.add(int(item['address'],16))
assert len(extras_ok)==ex['success']
gap=read(e/'rea-gap-sample.json')['normalized_result']
d=read(e/'dispatch-verified/summary.json');fl=read(e/'active-flow/summary.json')
assert d['mismatches']==0 and len(list(csv.DictReader((e/'dispatch-verified/dispatch.csv').open(encoding='utf-8'))))==d['tested']
s=read(e/'installation-scope.json'); assert s['archivesAgainstHistorical']=={'True':22}
missing=sorted(new-(got|oldgood|extras_ok))
format_addrs=lambda ss:', '.join(f'`0x{i:08x}`' for i in ss) or '无'
fix=v['counts'];stats=read(fresh/'summary.json')
cross=dict(reaInternal=len(internal),freshInternal=len(new),overlap=len(new&internal),reaOnly=sorted(hex(a) for a in internal-new),freshOnly=sorted(hex(a) for a in new-internal),comparableAddressUnion=len(internal|new),
    currentFreshSucceeded=len(got),priorUsableOnlyOnFreshAddresses=len((oldgood&new)-got),missingOnFreshAddressesAfterHistoricalComparison=list(map(hex,missing)),reaOnlyDefaultSamplesOK=len(extras_ok))
dump(e/'cross-profile-final.json',cross)
report=f'''# 《以撒》全库静态逆向 · 本轮结果

本轮确实重新调用 REA，并另从与 Steam 安装版同哈希的 PE 进行一次独立的全函数导出。**这是对已识别函数的全表扫描，不是恢复完整原版源码，不是全量移植完成。**

| 口径 | 本轮结果 |
| --- | --- |
| 固定主程序 | x86 PE，SHA-256 `{v['exeSHA256']}` |
| REA/Ghidra 默认配置 | {len(index):,} 个过程，其中 {len(internal):,} 个内部入口、{len(index)-len(internal)} 个外部导入；完整标准化索引已落盘，REA Evidence 共 {len(rb['records'])} 条 |
| 纠正不返回函数判定的配置，从头导出 | {v['functions']:,} 个内部函数，成功输出 {v['availablePseudocode']:,} 份 C 伪代码，{len(v['failures'])} 项失败；含 WARNING 标记的输出 {fix['functionsWithWarningMarker']:,} 份 |
| 两个配置互查 | 地址交集 {cross['overlap']:,}；仅 REA {len(cross['reaOnly'])}，仅新扫描 {len(cross['freshOnly'])}。另对旧配置列表以外的 {ex['requested']} 个 REA 地址抽查，有文本 {ex['success']} 个；入口不等于独立功能 |
| 新导出对安装版 | {fix['instructions']:,} 条指令记录逐条核对，字节不一致 {v['mismatchCount']}；{fix['callSites']:,} 个调用点，{fix['noListedTargetSites']:,} 个没有列出静态目的地址 |
| 旧结果单列 | 旧基线及历史重试可用 {ref['availablePseudocode']:,}/{ref['functions']:,}；其中有 {cross['priorUsableOnlyOnFreshAddresses']} 个是本轮新扫描没有得到文本的地址。不得把旧结果冒充新成功 |
| 主动道具 | {d['tested']} 个编号/边界输入的原生分派对照，无差异；涵盖配置中 {d['xmlActives']} 个主动道具 ID。{d['nonDefault']} 个 ID 走 {d['distinctNondefaultEntryTargets']} 个非默认地址，其余 {d['common']} 个走公共路径 |

### 直接可用

- **全函数**：`verified/functions.sqlite`、`attempt-02/fresh/pseudocode/`、`attempt-02/fresh/instructions.jsonl.gz`、`attempt-02/fresh/callgraph.jsonl`。函数数来自实际导出记录，不用文件总数代替。
- **道具**：`dispatch-verified/dispatch.csv` 可由 ID 查第一跳；`active-flow/by-item.csv` 与 `graph.jsonl` 提供 {fl['reachableInstructionStarts']:,} 个可能到达的指令位置，{fl['staticStops'].get('unresolved-indirect-jump',0)} 处间接跳转未解析。共享收尾不等于每个道具都执行所有分支。代表实例和查询示例见 `README.md`。
- **复核**：`rea-evidence.json`（包含完整 REA Evidence），`verified/summary.json`（本轮逐条核对结果），`historical/summary.json`（旧伪代码仅作为对照），`installation-scope.json`（依赖/归档指纹），`cross-profile-final.json`（地址集合差分）。

### 剩余边界

本轮新扫描失败：{format_addrs(int(x['address'],16) for x in v['failures'])}。并入历史已有的文本后，新扫描函数清单上仍无该配置可用伪代码的地址：{format_addrs(missing)}。对历史三个疑难地址的 REA 单独重试成功 {gap['succeeded']}/{gap['total']}，保留错误；其中曾有高内存子进程被主动停止，不据此推断函数不可恢复。

伪代码、符号、字符串、静态调用图不保证函数边界、类型或间接跳转正确；即使没有 WARNING 也不是语义证明。两个扫描配置都没有证明没有漏识别的代码。22 个已安装资源包均与旧存档指纹比对一致；10 个 Lua 源文件、依赖/辅助程序和编辑器文件做了分类，**未逐库反编译第三方 DLL 或逐项验证资源行为**。未去保护、未访问存档或 Mods、未分发程序/素材。

本轮只写独立分析目录，**未修改可玩版或迁移台账**。下一步应从可定位的道具入口沿公共效果生产、接收与到期清理路径做行为验证，而非再跑一遍相同扫描。
'''
with (e/'RESULTS.md').open('x',encoding='utf-8') as f:f.write(report)
assert '全库静态逆向' in (e/'RESULTS.md').read_text(encoding='utf-8')
files=sorted(p for p in e.rglob('*') if p.is_file() and p.name!='SHA256SUMS.txt')
with (e/'SHA256SUMS.txt').open('x',encoding='utf-8') as f:
    for p in files:f.write(f'{hfile(p)}  {p.relative_to(e).as_posix()}\n')
print(json.dumps(dict(fresh=v['functions'],freshOK=len(got),missing=sorted(map(hex,missing)),manifestFiles=len(files),report=str(e/'RESULTS.md'))))
