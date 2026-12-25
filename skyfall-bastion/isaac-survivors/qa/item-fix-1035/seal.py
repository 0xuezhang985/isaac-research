"""Seal this bounded repair only after the recorded QA has passed. No assets are copied."""
from pathlib import Path
from datetime import datetime, timezone
import json, hashlib, re, difflib

r=Path(__file__).resolve().parents[2]
q=r/'qa/item-fix-1035'
def read(p):return json.loads((r/p).read_text(encoding='utf8'))
def save(p,data):(r/p).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def evidence(p):
    j=read(p)
    assert not j.get('errors'),p
    assert not j.get('network'),p
    return j

runtime=read('qa/item-fix-1035/runtime/runtime.json')
for p,digest in runtime['sources'].items():assert sha(r/p)==digest,p
browser=evidence('qa/item-fix-1035/browser/report.json')
assert browser['version']=='1.03.5' and len(browser['rows'])==172
assert sum(bool(x.get('pressedQ')) for x in browser['rows'])==24
reports={name:evidence('qa/item-fix-1035/'+name+'/report.json') for name in ['effects-http','effects-offline','http-browser','offline-browser']}
for name,j in reports.items():
    assert j['version']=='1.03.5'
    assert len(j.get('checks',j.get('scenes',[])))==(18 if 'browser' in name else 17),name
normal=evidence('qa/item-fix-1035/normal-clock.json')
assert normal['manualTime'] is False and normal['wallSeconds']>=45
assert all(x['version']=='1.03.5' and x['errors']==0 for x in normal['samples'])
dashboard=evidence('qa/item-fix-1035/dashboard/browser-report.json')
assert len(dashboard['checks'])==23
natural=read('qa/item-fix-1035/natural.json')
assert len(natural['results'])==8 and natural['manualGrants'] is False
rules=(q/'rules-final.log').read_text(encoding='utf8')
count=int(re.search(r'tests (\d+)',rules).group(1))
assert re.search(r'fail 0\b',rules) and re.search(fr'pass {count}\b',rules)
assert count==44006
assert 'pass 84' in (q/'integration-after.log').read_text(encoding='utf8')
latest=max(p.stat().st_mtime for p in r.glob('*.js'))
for p in [q/'browser/report.json',q/'effects-http/report.json',q/'effects-offline/report.json',q/'normal-clock.json']:
    assert p.stat().st_mtime>=latest,'stale runtime evidence: '+str(p)

ledger=read('qa/item-fix-1035/repair-ledger.json')
assert ledger['counts']=={'fixed-bounded':66,'partial':6,'open':5,'limited-adapter':23,'observed-subset':72}
progress=read('migration-progress.json')
assert progress['acceptedMilestones']==0
unit=next(x for x in progress['workUnits'] if x['id']=='item-consumer-repairs-1035')
unit['status']='verified-bounded'
unit.setdefault('verifiedAt',datetime.now(timezone.utc).isoformat())
unit['result']={**ledger['counts'],'rulesPassed':count,'targetedTests':84,'browserItems':172,'acceptedMilestonesAdded':0}
save('migration-progress.json',progress)

result={
 'version':'1.03.5','status':'verified-bounded','at':unit['verifiedAt'],
 'scope':'Repair of recorded demo counterexamples only. NOT a full item/native migration acceptance.',
 'ledgerAtRelease':len(progress['workUnits']),'acceptedMilestonesAdded':0,'acceptedMilestones':0,
 'repairCounts':ledger['counts'],'nativeComplete':0,
 'assets':{'items':len(read('assets/data.json')['items']),'actors':len(read('assets/data.json')['actors'])},
 'portable':{'file':'SKYFALL-DESCENT.html','bytes':(r/'SKYFALL-DESCENT.html').stat().st_size,'sha256':sha(r/'SKYFALL-DESCENT.html'),'networkDependencies':0,'distribution':'local-only; contains licensed original materials, do not distribute'},
 'tests':{'rules':count,'targeted':84,'failed':0,'browserAcquisitions':172,'activeQUses':24,'effectsHttp':17,'effectsOffline':17,'pickupHttp':18,'pickupOffline':18,'dashboard':23,'normalClockSeconds':normal['wallSeconds'],'normalClockErrors':len(normal['errors']),'naturalSeeds':8,'naturalClock':'simulated','naturalCompletionAccepted':False},
 'remaining':[{'key':x['key'],'state':x['state'],'note':x['repairNote']} for x in ledger['rows'] if x['state'] in ['open','partial']],
 'limits':['Original engine not recovered; no 1:1 native equivalence certified.','23 limited adapters and 72 observed subsets are NOT complete native implementations.','Original special-boss, deal/planetarium/secret-room, pit/hostile-floor and player-status systems remain incomplete.','Cards/pills are a bounded touch-use adapter, not the full pocket system.','New flame/ring/resource/tear visuals are code-drawn adapters, not recovered original animations.','45-second normal RAF and 240-second simulated AI samples are not natural-completion acceptance.','Automation remains paused.'],
}
paths=['runtime/runtime.json','browser/report.json','effects-http/report.json','effects-offline/report.json','http-browser/report.json','offline-browser/report.json','dashboard/browser-report.json','normal-clock.json','natural.json','charge-semantics.json','rules-final.log','integration-after.log','repair-ledger.json']
result['evidenceHashes']={'qa/item-fix-1035/'+p:sha(q/p) for p in paths}
result['sourceHashes']={p.name:sha(p) for p in sorted(r.glob('*.js'))}
result['sourceHashes'].update({p:sha(r/p) for p in ['index.html','style.css','server.mjs','package.json','assets/data.json','test/item-fixes-1035.test.mjs','scripts/audit-item-runtime.mjs','scripts/audit-active-semantics.mjs']})

doc=r/'docs/ITEM-FIXES-1.03.5.md'
marker='\n## 最终封存结果\n'
doc.write_text(doc.read_text(encoding='utf8').split(marker)[0]+marker+f'''
- 规则：{count:,} 项通过，0 失败；本轮针对性行为测试 84 项。
- 实际浏览器：172 项拾取/渲染、24 次主动使用；17 个专项效果场景，在线和断网各 18 项拾取/远征检查，均无浏览器错误。
- 正常 RAF 时钟：{normal['wallSeconds']:.3f} 秒、0 错误；8 个自然起步 AI 种子使用模拟时钟，7 存活/1 死亡、最高第 4 层，不是通关验收。
- 网页 23 项检查通过；五个 accepted 节点仍为 0，自动化仍暂停。
- 独立文件仅本地保存：{result['portable']['bytes']:,} 字节；SHA-256 `{result['portable']['sha256']}`。
- 复核文件：`qa/item-fix-1035/source.diff`、`change-audit.json` 和 `verification-summary.json`。旧反例为本次局部修复的计量范围，不代表完整移植覆盖率。
- 复核时额外发现并修复：独角兽加速/过期还原、蛇吻仅有效接触毒击杀掉黑心、远征补给选路及跟班圆环蓄力时钟；酸泪开门仍列 partial。
''',encoding='utf8')
progress_file=r/'progress.md'
pm='\n### 1.03.5 最终修复核验\n'
progress_file.write_text(progress_file.read_text(encoding='utf8').split(pm)[0]+pm+f'''
66 个记录的演示版缺口已修复；6 partial、5 open、23 limited-adapter、72 observed-subset 保留。{count} 条规则与 84 项专项通过；172 项浏览器拾取、17 个效果场景、在线/断网各 18 项交互、正常 RAF 45 秒及清单 23 项通过。独立包 SHA-256 `{result['portable']['sha256']}`。
资料：docs/ITEM-FIXES-1.03.5.md 与 qa/item-fix-1035/verification-summary.json。下一步仍是补缺少的原作 Boss/交易房/隐藏门/地形/玩家异常/完整口袋机制及原生时序验证。不是全部修完或全量移植；accepted 0/5，自动化暂停。
''',encoding='utf8')

backup=Path((q/'backup.txt').read_text(encoding='utf8'))
changed=[];diff=[]
for before in sorted(backup.rglob('*')):
    if not before.is_file():continue
    rel=before.relative_to(backup);after=r/rel
    if not after.is_file() or before.read_bytes()==after.read_bytes():continue
    changed.append({'file':rel.as_posix(),'before':sha(before),'after':sha(after)})
    if after.suffix in ['.js','.mjs','.html','.md'] and after.name!='SKYFALL-DESCENT.html':
        diff.extend(difflib.unified_diff(before.read_text(encoding='utf8').splitlines(True),after.read_text(encoding='utf8').splitlines(True),fromfile='1.03.4/'+rel.as_posix(),tofile='1.03.5/'+rel.as_posix()))
new=['item-effects.js','familiar-effects.js','item-render.js','test/item-fixes-1035.test.mjs','docs/ITEM-FIXES-1.03.5.md']
for p in new:
    diff.extend(difflib.unified_diff([], (r/p).read_text(encoding='utf8').splitlines(True),fromfile='/dev/null',tofile='1.03.5/'+p))
(q/'source.diff').write_text(''.join(diff),encoding='utf8')
assert not [x for x in changed if x['file'].startswith('native-')]
save('qa/item-fix-1035/change-audit.json',{'changedFromBackup':changed,'newFiles':{p:sha(r/p) for p in new},'modifiedScriptsWithoutBeforeSnapshot':['scripts/audit-item-runtime.mjs','scripts/audit-active-semantics.mjs'],'nativeProjectionFilesChanged':[],'backup':str(backup),'note':'Diff contains text only, not original art/audio or the standalone artifact.'})
result['evidenceHashes'].update({'qa/item-fix-1035/'+p:sha(q/p) for p in ['source.diff','change-audit.json']})
save('qa/item-fix-1035/verification-summary.json',result)
save('qa/v1.03.5/verification-summary.json',result)
print(json.dumps({'status':result['status'],'tests':count,'repairCounts':ledger['counts'],'portable':result['portable']},ensure_ascii=False))
