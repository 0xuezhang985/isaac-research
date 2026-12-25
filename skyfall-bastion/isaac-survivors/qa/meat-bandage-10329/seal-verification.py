"""Seal bounded advanced-contact correction; never full AI/goal acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-meat-bandage-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):
 p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(name,passing=True):
 text=(Q/name).read_text('utf-8-sig')
 d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 if passing:assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped'])
 return dict(d,log=rel(Q/name))
full=counts('full-tests-final.log');target=counts('target-final.log');dashboard=counts('dashboard-rules-final.log')
assert full['pass']==65374 and target['pass']==3876 and dashboard['pass']==22
native=read(B/'differential.json');assert native['mismatches']==0 and native['fieldAssertions']==12844
assert native['normalContactComparisons']==5160 and native['specialContactRequestsNotCompared']==1200
assert sha(B/'contact-b.json')==sha(B/'contact-c.json')==native['captureSha256']
assert sha(B/'probe-contact.py')==native['generatorSha256'] and sha(B/'verify-contact.mjs')==native['verifierSha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
for p,h in native['models'].items():assert sha(R/p)==h
rea=read(B/'control-rea.json');assert rea['subject']['digest']['sha256']==native['peSha256']
assert rea['normalized_result']['procedure']['address']=='0x616db0'
for row in read(B/'source-config.json'):
 assert sha(Path(row['path']))==row['sha256'] and len(row['records'])==4
 for cfg in row['records']:assert float(cfg['collisionInterval'])==12 and float(cfg['collisionRadius'])==13
browser={}
for name,count in [('advanced',4),('explosion',6),('death',11),('king',7),('orbital-fire',8),('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
 browser[name]={}
 for mode in ['online','offline']:
  p=Q/f'{name}-{mode}/report.json';v=read(p);assert len(v['rows'])==count and not v['errors'] and not v['network']
  if name=='advanced':assert v['preparedContact'] and v['manualClock'] and not v['fullAIParity'] and v['version']=='1.03.29'
  browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
for mode in ['online','offline']:
 p=Q/f'advanced-confirmed-{mode}/report.json';v=read(p);assert len(v['rows'])==4 and not v['errors'] and not v['network']
 for row in v['rows']:assert row['visible']['damageLog'] and all(h['n']==(5 if row['level']==3 else 10) for h in row['visible']['damageLog'])
 browser['advanced-visible-'+mode]={'cases':4,'report':rel(p),'preparedSeparationForVisualInspection':True,'originalAIParity':False}
 p=Q/f'follow-{mode}/report.json';v=read(p);assert len(v['moving']['familiars'])==10 and not v['errors'] and not v['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
 p=Q/f'{mode}/report.json';v=read(p);assert len(v['familiars'])==30 and len(v['bosses'])==13 and not v['errors'] and not v['network'] and not v['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'fullBehaviorAccepted':False,'report':rel(p)}
v=read(Q/'browser/report.json');assert len(v['rows'])==172 and not v['errors']
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'] and all(s['version']=='1.03.29' and not s['errors'] for s in normal['samples'])
for name in ['normal-follow','normal-king']:
 v=read(Q/(name+'.json'));assert len(v['reports'])==2 and all(not r['manualTime'] and not r['errors'] and not r['network'] for r in v['reports'])
v=read(Q/'offline-smoke/report.json');assert v['version']=='1.03.29' and len(v['checks'])==9
v=read(Q/'dashboard-final/browser-report.json');assert len(v['checks'])==23 and not v['errors']
for i in range(2):
 v=read(Q/f'client/state-{i}.json');assert v['version']=='1.03.29' and not v.get('fault') and (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf8')
exits=read(Q/'browser-suite-exits.json');assert len(exits)==43 and all(r['exitCode']==r['expectedExitCode'] for r in exits)
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
baseline=read(B/'baseline.json');assert sha(R/'game.js')==baseline['sources']['game.js']
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.29' and len(ledger['workUnits'])==507
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
ids=read(Q/'changed-task-ids.json');states=read(R/'migration/status.json')['entries'];assert all(states[id]['state']=='partial' for id in ids)
paths=set(baseline['sources'])|{'docs/NATIVE-ADVANCED-FAMILIAR-CONTACT.md','test/advanced-familiar-contact.test.mjs'}
sources={p:sha(R/p) for p in sorted(paths)};portable=R/'SKYFALL-DESCENT.html'
viewed=read(Q/'visual-review.json');assert len(viewed['screenshots'])>=7 and viewed['actuallyViewed']
limits=native['limits']+[
 'Native full advanced targeting/pathfinding/return/animation not executed; current 170-speed movement and smoothed follow remain mode adapters.',
 'Advanced Bandage 0x614b10 shooting and Meat effect1000:7 trail, special states and original scheduler remain open.',
 'Collision uses mode 30Hz clock/0.8 scale/circular overlap and existing NPC receivers, not original world integration.',
 'All remaining special familiars/Boss phases/deaths/audio, all original content and five milestones remain in scope.',
 'HTTP health version1.03.5 gate is failed, not bypassed. Natural clear deferred by user; no external Claude review.']
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.29','status':'verified-bounded-runtime','runtimeIntegrated':True,'newGameplayFix':True,
 'acceptedMilestonesAdded':0,'ledgerAtRelease':507,'allReleaseChecksPassed':False,'fullBossParityAccepted':False,'fullFamiliarAIParityAccepted':False,
 'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'beforeFix':counts('before.log',False),'targeted':target,'newTests':1630,'full':full,'dashboardRules':dashboard,'dashboardBrowserChecks':23,'browser':browser,
 'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRuns':2,'normalKingRuns':2,'offlineSmokeChecks':9,'itemPickups':172,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds']},
 'native':native,'rea':{'newProviderResult':True,'evidenceId':rea['evidence_id'],'function':'0x616db0','fullNativeControlExecuted':False},
 'assets':dict(assets,items=164,actors=495),'portable':{'path':str(portable),'bytes':portable.stat().st_size,'sha256':sha(portable)},
 'changedTaskIds':ids,'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sources[p]!=h],'gameJsUnchanged':True,'visualReview':viewed,'limits':limits}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.29/verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not(p.name.startswith('seal') and p.suffix=='.log')]
write(B/'evidence-manifest.json',{'version':'1.03.29','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,'sourceFingerprints':sources,'evidenceAndQA':{str(p):sha(p) for p in sorted(files)},'limits':limits})
print(json.dumps({'version':'1.03.29','fullPassed':full['pass'],'newTests':1630,'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'portableSha256':sha(portable)}))
