from pathlib import Path
import json,hashlib,re,datetime,sys,difflib
R=Path(__file__).resolve().parents[2];Q=R/'qa/cards-1038'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def read(p):return json.loads((R/p).read_bytes())
def save(p,x):(R/p).write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
artifact=R/'SKYFALL-DESCENT.html';data=read('assets/data.json');progress=read('migration-progress.json')
unit=next(x for x in progress['workUnits'] if x['id']=='original-pocket-cards-1038')
assert progress['acceptedMilestones']==0 and progress['automation']['status']=='PAUSED'
record={'version':'1.03.8','status':'verifying','portable':{'bytes':artifact.stat().st_size,'sha256':sha(artifact),'networkDependencies':0,'distribution':'local-only'},'assets':{'items':len(data['items']),'actors':len(data['actors'])},'acceptedMilestonesAdded':0,'ledgerAtRelease':len(progress['workUnits'])}
if '--prepare' in sys.argv:
    save('qa/cards-1038/verification-summary.json',record);save('qa/v1.03.8/verification-summary.json',record);print('Prepared current artifact identity, not test acceptance.');sys.exit()
def clean(p):
    x=read(p);assert not x.get('errors'),p;assert not x.get('network'),p;return x
online=clean('qa/cards-1038/http/report.json');offline=clean('qa/cards-1038/offline/report.json')
assert len(online['rows'])==len(offline['rows'])==22 and len(online['checks'])==len(offline['checks'])==7
items=clean('qa/cards-1038/browser/report.json');assert len(items['rows'])==172
normal=clean('qa/cards-1038/normal-clock.json');assert normal['wallSeconds']>=45 and normal['manualTime'] is False
assert all(s['version']=='1.03.8' and not s['errors'] for s in normal['samples'])
natural=read('qa/cards-1038/natural.json');assert len(natural['results'])==8 and natural['manualGrants'] is False
dashboard=clean('qa/cards-1038/dashboard/browser-report.json');assert len(dashboard['checks'])==23
native=read('qa/cards-1038/native-evidence-index.json');assert sha(Path(native['rea']['path']))==native['rea']['sha256']
for p in native['files'].values():assert sha(Path(p['path']))==p['sha256'],p['path']
for p in read('qa/cards-1038/asset-provenance.json')['sources']:assert sha(Path(p['path']))==p['sha256']
log=(Q/'rules-final.log').read_text(encoding='utf-8');count=int(re.search(r'# tests (\d+)',log)[1]);assert re.search(r'# fail 0\b',log) and f'# pass {count}' in log
assert '# pass 51' in (Q/'targeted.log').read_text(encoding='utf-8')
latest=max(p.stat().st_mtime for p in R.glob('*.js'))
for p in ['rules-final.log','http/report.json','offline/report.json','normal-clock.json','browser/report.json']:
    assert (Q/p).stat().st_mtime>=latest,'Stale report: '+p
stamp=datetime.datetime.now(datetime.timezone.utc).isoformat()
unit.update({'status':'verified-bounded','verifiedAt':stamp,'result':{'connectedCards':22,'nativeCardIdentities':97,'remainingCards':75,'nativeReplayCases':300,'nativeReplayMismatches':0,'rulesPassed':count,'nativeComplete':False}})
save('migration-progress.json',progress)
status=read('migration/status.json')
for key,row in status['entries'].items():
    if key.startswith('passives:collectible:194@'):
        row.update({'state':'partial','reviewedAt':stamp,'evidence':['docs/ORIGINAL-CARDS-1.03.8.md','qa/cards-1038/verification-summary.json'],
            'note':['Drops an identified pocket card from 22 supported consumers; the full native card pool is still incomplete.','掉落真实口袋卡牌，当前支持 22 张；完整原生卡池仍未完成。']})
save('migration/status.json',status)
doc=R/'docs/ORIGINAL-CARDS-1.03.8.md';body=doc.read_text(encoding='utf-8').split('\n## 最终验证记录\n')[0]
body+=f'''\n## 最终验证记录

- 全库 **{count:,}** 项、专项 **51** 项通过；原生资源分支 **300** 组、0 差异（上述限定域）。
- 在线／断网各 22 张实际使用与 7 项交互检查；172 项道具／饰品接线、正常 RAF {normal['wallSeconds']:.3f} 秒，无异常。
- 任务网页 23 项通过；自然远征 8 种子、240 秒模拟上限，6 存活／2 死亡、最高第 4 层，**不是自然通关验收**。
- 离线产物 {artifact.stat().st_size:,} 字节，SHA-256 `{sha(artifact)}`，仅本地保存。
- 既有服务的 `/health` 仍缓存 1.03.5，实际静态 UI／游戏为 1.03.8；没有重启或新开服务。
- accepted 仍 0/5，75 张卡牌及完整原生引擎等范围保持开放。
'''
doc.write_text(body,encoding='utf-8')
p=R/'progress.md';p.write_bytes(p.read_bytes()+f'\n1.03.8 局部验证完成：{count} 条规则、51 专项、300 组有限原生对照及在线/断网卡牌、172 道具接线、正常时钟通过；记录 qa/cards-1038/verification-summary.json。不是全卡牌完成，accepted 0/5。\n'.encode())
baseline=json.loads(Path(native['evidenceDirectory'],'baseline.json').read_bytes());backup=Path(baseline['backup']);changes=[];diff=[]
for row in baseline['files']:
    p=R/row['path'];before=(backup/row['path']).read_bytes();after=p.read_bytes()
    if before==after:continue
    changes.append({'path':row['path'],'before':row['sha256'],'after':sha(p),'beforeCRLF':before.count(b'\r\n'),'afterCRLF':after.count(b'\r\n')})
    if p.suffix in ['.js','.mjs','.py']:diff+=difflib.unified_diff(before.decode().splitlines(True),after.decode().splitlines(True),fromfile='before/'+row['path'],tofile='after/'+row['path'])
for file in ['pocket-cards.js','card-catalog.js','scripts/import-original-cards.py','scripts/verify-native-card-resources.py','test/pocket-cards.test.mjs']:
    p=R/file;changes.append({'path':file,'new':True,'after':sha(p)});diff+=difflib.unified_diff([],p.read_text(encoding='utf-8').splitlines(True),fromfile='/dev/null',tofile=file)
# Asset data was not included in the initial backup. Preserve the previous sealed fingerprints explicitly.
previous=read('qa/v1.03.7/verification-summary.json')['sources']
for file in ['assets/data.json','assets/SOURCE-MANIFEST.json']:
    changes.append({'path':file,'before':previous[file],'after':sha(R/file),'beforeBytesBackedUp':False,'provenance':'previous sealed 1.03.7 verification record'})
save('qa/cards-1038/change-audit.json',changes);(Q/'source.diff').write_text(''.join(diff),encoding='utf-8')
record.update({'status':'verified-bounded','at':stamp,'scope':{'cardIdentities':97,'connectedCards':22,'remainingCards':75,'nativeComplete':0},
    'tests':{'rules':count,'targeted':51,'failed':0,'nativeReplayCases':300,'nativeReplayMismatches':0,'browserCardsEach':22,'browserInteractionChecksEach':7,'itemAcquisitions':172,'normalClockSeconds':normal['wallSeconds'],'dashboardChecks':23,'naturalCompletionAccepted':False},
    'nativeEvidence':native,'review':{'diff':'qa/cards-1038/source.diff','changes':'qa/cards-1038/change-audit.json'},
    'limits':['75 of 97 card consumers remain unconnected.','Native dispatcher call graph is partial with 31 unresolved calls.','Ordinary resource arithmetic verified, not whole game execution or 1:1 feel.','Uniform supported card pool and continuous-world placement/teleport are adapters.','Special characters, pills, Tarot Cloth, double pockets, native presentation and many consumers incomplete.','Existing /health cached at 1.03.5, static demo at 1.03.8.'],
    'sources':{f:sha(R/f) for f in [x['path'] for x in changes if not x['path'].startswith('migration/')]+['docs/ORIGINAL-CARDS-1.03.8.md']}})
save('qa/cards-1038/verification-summary.json',record);save('qa/v1.03.8/verification-summary.json',record)
print(json.dumps({'version':'1.03.8','rules':count,'sha256':record['portable']['sha256'],'accepted':0}))
