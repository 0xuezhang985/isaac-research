"""Seal bounded repairs with real witnesses. No source assets or external files are written."""
from pathlib import Path
from datetime import datetime, timezone
import json, hashlib, re, difflib, sys

r=Path(__file__).resolve().parents[2]
q=r/'qa/item-fix-1036'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads((r/p).read_bytes())
def save(p,j):
    (r/p).write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def evidence(p):
    j=read(p)
    assert not j.get('errors'),p
    assert not j.get('network'),p
    return j

runtime=read('qa/item-fix-1036/runtime/runtime.json')
for p,h in runtime['sources'].items():assert sha(r/p)==h,p
browser=evidence('qa/item-fix-1036/browser/report.json')
assert len(browser['rows'])==172
assert sum(bool(x.get('pressedQ')) for x in browser['rows'])==24
reports={name:evidence('qa/item-fix-1036/'+name+'/report.json') for name in ['features-http','features-offline','effects-http','effects-offline','http-browser','offline-browser']}
for name,j in reports.items():
    assert len(j.get('checks',j.get('scenes',[])))==(17 if name.startswith('effects') else 18),name
normal=evidence('qa/item-fix-1036/normal-clock.json')
assert normal['manualTime'] is False and normal['wallSeconds']>=45
assert all(x['version']=='1.03.6' and x['errors']==0 for x in normal['samples'])
natural=read('qa/item-fix-1036/natural.json')
assert len(natural['results'])==8 and natural['manualGrants'] is False
latest=max(p.stat().st_mtime for p in r.glob('*.js'))
for p in [q/'browser/report.json',q/'normal-clock.json',*[q/name/'report.json' for name in reports]]:
    assert p.stat().st_mtime>=latest,'stale runtime evidence '+str(p)
rules=(q/'rules-final.log').read_text(encoding='utf-8')
count=int(re.search(r'# tests (\d+)',rules)[1])
assert re.search(r'# fail 0\b',rules) and f'# pass {count}' in rules
assert (q/'rules-final.log').stat().st_mtime>=latest
targeted=(q/'targeted-final.log').read_text(encoding='utf-8')
assert '# tests 70' in targeted and '# fail 0' in targeted
ledger=read('qa/item-fix-1036/repair-ledger.json')
assert ledger['counts']=={'fixed-bounded':76,'partial':1,'open':0,'limited-adapter':23,'observed-subset':72}
progress=read('migration-progress.json')
assert progress['acceptedMilestones']==0 and progress['automation']['status']=='PAUSED'
unit=next(u for u in progress['workUnits'] if u['id']=='item-system-repairs-1036')
artifact=r/'SKYFALL-DESCENT.html'
if '--prepare' in sys.argv:
    unit['status']='verified-bounded'
    unit.setdefault('verifiedAt',datetime.now(timezone.utc).isoformat())
    unit['result']={**ledger['counts'],'rulesPassed':count,'targetedTests':70,'browserItems':172,'newFeatureScenesEach':18,'acceptedMilestonesAdded':0}
    save('migration-progress.json',progress)
    doc=r/'docs/ITEM-FIXES-1.03.6.md'
    text=doc.read_text(encoding='utf-8').split('\n## 最终验证\n')[0]
    text+=f'''\n## 最终验证

- 全量规则 {count:,} 项通过，0 失败；新增针对性测试 70 项。
- 浏览器 172 项实际拾取／渲染、24 次 Q；新增 18 个场景在线及断网各通过，旧 17 个效果与 18 个拾取场景也分别复验。
- 正常 RAF 时钟 {normal['wallSeconds']:.3f} 秒无错误；8 个无手工授予的 AI 种子、模拟 240 秒，{sum(x['mode']=='playing' for x in natural['results'])} 存活／{sum(x['mode']=='dead' for x in natural['results'])} 死亡，最高第 {max(x['floor'] for x in natural['results'])} 层，不是自然通关。
- 本地独立文件 {artifact.stat().st_size:,} 字节；SHA-256 `{sha(artifact)}`。不对外分发。
- accepted 仍为 0/5；完整卡牌池和原生完整验收仍开放。完整证据／差分见同目录验证摘要。
'''
    doc.write_text(text,encoding='utf-8')
    p=r/'progress.md';text=p.read_bytes().decode().replace('当前验证尚待最终封存，accepted 0/5','规则与运行证据已验证，最终指纹见 verification-summary.json；accepted 0/5');p.write_bytes(text.encode())
    print('Prepared stable ledger and document. Rebuild dashboard, rerun regression, then seal.')
    sys.exit()

assert unit['status']=='verified-bounded'
dashboard=evidence('qa/item-fix-1036/dashboard/browser-report.json')
assert len(dashboard['checks'])==23
assert list((q/'client').glob('shot-*.png'))
assert not list((q/'client').glob('errors-*.json'))
# Historical drift is retained; observe stability only over the explicitly recorded late-turn window.
old=read('qa/item-fix-1036/originals-observation-start.json')
changed=[x['path'] for x in old['files'] if sha(r.parent/x['path'])!=x['sha256']]
save('qa/item-fix-1036/originals-observation-end.json',{'at':datetime.now(timezone.utc).isoformat(),'scope':old['scope'],'checked':len(old['files']),'changed':changed,'historicalDrift':read('qa/item-fix-1036/historical-originals-drift.json')})
sources=read('qa/item-fix-1036/boss-sources.json');base=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
for row in sources['copiedFiles']:
    assert (base/row['source']).resolve().is_relative_to(base.resolve())
    assert sha(base/row['source'])==sha(r/row['output'])==row['sha256']
for row in sources['actors'].values():assert sha(base/row['source'])==row['sha256']
save('qa/item-fix-1036/boss-originals-verified.json',{'actors':len(sources['actors']),'copiedFileRecords':len(sources['copiedFiles']),'allSourceAndLocalHashesMatch':True,'originalFilesWritten':False})
result={'version':'1.03.6','status':'verified-bounded','at':unit['verifiedAt'],'ledgerAtRelease':len(progress['workUnits']),'acceptedMilestonesAdded':0,'acceptedMilestones':0,'nativeComplete':0,'repairCounts':ledger['counts'],
 'scope':'Ten prior demo counterexamples repaired, not all-native item acceptance. Full card pool remains partial.',
 'assets':{'items':len(read('assets/data.json')['items']),'actors':len(read('assets/data.json')['actors'])},
 'portable':{'file':'SKYFALL-DESCENT.html','bytes':artifact.stat().st_size,'sha256':sha(artifact),'networkDependencies':0,'distribution':'local-only; contains licensed original assets; do not distribute'},
 'tests':{'rules':count,'targeted':70,'failed':0,'browserAcquisitions':172,'activeQUses':24,'newFeaturesHttp':18,'newFeaturesOffline':18,'effectsHttp':17,'effectsOffline':17,'pickupHttp':18,'pickupOffline':18,'dashboard':23,'normalClockSeconds':normal['wallSeconds'],'normalClockErrors':len(normal['errors']),'naturalSeeds':8,'naturalClock':'simulated','naturalCompletionAccepted':False},
 'remaining':[{'key':x['key'],'state':x['state'],'note':x['repairNote']} for x in ledger['rows'] if x['state'] in ['open','partial']],
 'limits':['Original engine, complete native boss phases and 1:1 equivalence NOT recovered.','23 limited adapters and 72 observed subsets remain unaccepted.','Only three reward-card effects, not a complete pocket/card/pill pool.','Room chance baselines, terrain/status timing and special-boss AI are explicit authored adapters.','Historical original-project baseline has 56 changed files; no rollback performed. Late observation is not a full-turn baseline.','Automation remains paused; no finite-run completion accepted.']}
paths=['runtime/runtime.json','browser/report.json','normal-clock.json','natural.json','rules-final.log','targeted-final.log','repair-ledger.json','boss-sources.json','boss-originals-verified.json','contact-damage-fixes.json','originals-observation-end.json',*[name+'/report.json' for name in reports],'dashboard/browser-report.json']
result['evidenceHashes']={'qa/item-fix-1036/'+p:sha(q/p) for p in paths}
files=[p for p in r.glob('*.js')]+[r/p for p in ['index.html','style.css','server.mjs','package.json','assets/data.json','assets/SOURCE-MANIFEST.json','migration-progress.json','migration/status.json','test/item-fixes-1036.test.mjs','scripts/audit-enemy-stats.mjs','scripts/enemy-fidelity.mjs','scripts/animation-coverage.mjs','docs/ITEM-FIXES-1.03.6.md']]
result['sourceHashes']={p.relative_to(r).as_posix():sha(p) for p in files}
backup=Path((q/'backup.txt').read_text().strip());diff=[];changes=[]
for p in sorted([*r.glob('*.js'),*r.glob('*.mjs'),*r.glob('*.html'),*r.glob('*.md'),*(r/'test').glob('*.mjs')]):
    # Assets / portable binaries are excluded from source diff; only their fingerprints are recorded above.
    if p.name=='SKYFALL-DESCENT.html':continue
    rel=p.relative_to(r);old=backup/rel;before=old.read_bytes() if old.exists() else b'';after=p.read_bytes()
    if before==after:continue
    diff.extend(difflib.unified_diff(before.decode('utf-8-sig').splitlines(True),after.decode('utf-8-sig').splitlines(True),fromfile='before/'+rel.as_posix(),tofile='after/'+rel.as_posix()))
    changes.append({'file':rel.as_posix(),'beforeAvailable':old.exists(),'beforeSha256':hashlib.sha256(before).hexdigest() if old.exists() else None,'afterSha256':sha(p),'beforeCRLF':before.count(b'\r\n'),'afterCRLF':after.count(b'\r\n')})
(q/'source.diff').write_text(''.join(diff),encoding='utf-8',newline='')
save('qa/item-fix-1036/change-audit.json',{'files':changes,'scriptsBeforeSnapshotAvailable':False,'note':'Script changes have current hashes and test witnesses; no fabricated historical fingerprints.'})
result['review']={'diff':'qa/item-fix-1036/source.diff','changeAudit':'qa/item-fix-1036/change-audit.json'}
if (q/'service.json').exists():
    result['service']=read('qa/item-fix-1036/service.json')
    result['limits'].append('Game runtime is 1.03.6, but the existing static-host /health still reports cached 1.03.5. Restart was blocked by execution policy; no bypass or duplicate server was attempted.')
    for name in ['service.json','final-smoke.json']:
        result['evidenceHashes']['qa/item-fix-1036/'+name]=sha(q/name)
save('qa/item-fix-1036/verification-summary.json',result);save('qa/v1.03.6/verification-summary.json',result)
print(json.dumps({'version':result['version'],'tests':count,'nativeComplete':0,'portable':result['portable'],'lateOriginalChanges':changed}))
