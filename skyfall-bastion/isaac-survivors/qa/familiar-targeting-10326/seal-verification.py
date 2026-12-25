"""Verify current files/results before sealing a bounded unit, never a milestone."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-familiar-targeting-20261024')
read=lambda p:json.loads(p.read_bytes())
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(name):
 p=Q/name;s=p.read_text('utf8');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',s,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped']),(name,d)
 return {'log':rel(p),**d}
full=counts('full-tests-final.log');target=counts('target-final.log');dashboardRules=counts('dashboard-tests.log')
assert [full['pass'],target['pass'],dashboardRules['pass']]==[63410,3386,22]
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.26'
assert len(ledger['workUnits'])==501 and ledger['workUnits'][-1]['id']=='familiar-targeting-20261024'
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
native=read(Q/'native-manifest.json')
for name,generator in [('direction','probe-targeting.py'),('search','probe-search-v2.py'),('king','probe-king.py'),('control','probe-target-control.py')]:
 c=native['captures'][name];a=Path(c['a']);b=Path(c['b']);assert sha(a)==sha(b)==c['sha256']
 assert sha(B/generator)==c['generatorSha256'];assert (Q/f'native-{name}.json').read_bytes()==a.read_bytes()
 assert read(a)['peSha256']==native['peSha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
browser={}
for name,count in [('king',7),('orbital-fire',8),('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
 browser[name]={}
 for mode in ['online','offline']:
  p=Q/f'{name}-{mode}/report.json';d=read(p);assert len(d['rows'])==count and not d['errors'] and not d['network'],p
  browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
  if name=='king':assert d['manualPreparedClock'] and not d['wholeFamiliarAcceptance']
for mode in ['online','offline']:
 p=Q/f'follow-{mode}/report.json';d=read(p);assert len(d['moving']['familiars'])==10 and not d['errors'] and not d['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
 p=Q/f'{mode}/report.json';d=read(p);assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network'] and not d['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'nativeBehaviorAcceptance':False,'report':rel(p)}
p=Q/'browser/report.json';d=read(p);assert len(d['rows'])==172 and not d['errors'];browser['acquisition']={'cases':172,'report':rel(p),'scope':d['meaning']}
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'];assert all(s['version']=='1.03.26' and not s['errors'] for s in normal['samples'])
for name in ['normal-follow','normal-king']:
 d=read(Q/(name+'.json'));assert len(d['reports'])==2 and all(not r['manualTime'] and not r['errors'] and not r['network'] for r in d['reports'])
offline=read(Q/'offline-smoke/report.json');assert offline['version']=='1.03.26' and len(offline['checks'])==9
dashboard=read(Q/'dashboard/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors']
for i in range(2):
 d=read(Q/f'client/state-{i}.json');assert d['version']=='1.03.26' and not d.get('fault');assert (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf8')
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assert sha(R/'scripts/native_stat_runner.py')==stats['runnerSha256'] and sha(R/'scripts/extract-native-item-stats.py')==stats['generatorSha256']
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
scope=read(Q/'game-edit-scope.json');b=(R/'game.js').read_bytes();assert sha(R/'game.js')==scope['after']
for pair in reversed(scope['pairs']):
 a=pair['after'].encode();z=pair['before'].encode();assert b.count(a)==1;b=b.replace(a,z,1)
baseline=read(Q/'baseline.json');assert hashlib.sha256(b).hexdigest()==scope['before']==baseline['sources']['game.js']
paths=set(baseline['sources'])|{'native-familiar-targeting.js','king-familiar-runtime.js','test/native-familiar-targeting.test.mjs','test/king-familiar-runtime.test.mjs','docs/NATIVE-FAMILIAR-TARGETING.md'}
sources={p:sha(R/p) for p in sorted(paths)};portable=R/'SKYFALL-DESCENT.html'
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.26','status':'verified-bounded-runtime','runtimeImported':True,'acceptedMilestonesAdded':0,'ledgerAtRelease':501,'allReleaseChecksPassed':False,'wholeFamiliarParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'full':full,'targeted':target,'newTests':3035,'rawRepeatIdentical':True,'nativeDirectionCases':1248,'nativeSearchCases':1728,'nativeKingSequences':12,'nativeKingTicks':768,'nativeControlSequences':36,'nativeControlTicks':3456,'nativeInstructions':sum(c['instructions'] for c in native['captures'].values()),'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'statsReport':str(B/'stats-regression-3000.json'),'browser':browser,'dashboardRules':dashboardRules,'dashboardBrowserChecks':23,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRafCases':2,'normalKingRafCases':2,'offlineSmokeChecks':9,'standardClientIterations':2,
 'httpSmoke':{'passed':False,'reason':'Existing PID22192 health remains1.03.5; static game1.03.26. No restart or bypass.','log':rel(Q/'http-smoke.log')}},
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':495,'path':'assets/data.json','sha256':assets['dataSha256'],'addedTextures':0,'checkedFiles':712,'prior712Unchanged':True,'integrityReport':rel(Q/'asset-integrity.json')},
 'nativeEvidence':rel(Q/'native-manifest.json'),'reaEvidence':native['reaEvidence'],
 'screenshotsActuallyViewed':['king-offline/target-command.png','king-offline/idle-follow.png','king-offline/orbit-exclusion.png','normal-king-offline.png','normal-clock.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original crown/blue King body, stopped animation, common-follower red/blue tears actually rendered. Prepared setup moved player to make overlap non-occluding.','Idle follow and normal UI trial acquisition show King separately from player; no substituted assets.','Actor-call assertions accompany screenshots; these are not complete original GPU/Z-order acceptance.'],
 'correctedVerificationErrors':['Exploratory search probe used ret0 for original ret4 reference-retain endpoint. Preserved old script/capture; v2 corrects convention and repeats identically. Original output values unchanged; formal proof uses v2 only.','King probe initially stopped on unmodelled RTTI. Added explicit prepared entity-type endpoint; full FollowParent still executes native instructions.','Initial full regression had one old King teleport assertion plus stale dashboard source hashes and old release artifact record. Replaced teleport expectation with strict gradual-follow/target-clear assertions and independent native counterexamples; regenerated metadata and current artifact record, no gate bypass.'],
 'limits':native['limits']+['King FollowParent RTTI uses a prepared Entity type fixture; reference endpoints do not recover native lifetime.','Current live candidate vulnerability/friendliness/death fields come from mode NPCs. Actual native NPC field producers remain open.','Runtime uses current mode target coordinates for both previous/current fields with interpolation false, not a recovered native position history.','30Hz/.8unit/continuous auto aim and King-before-common update order are explicit adapters, not native outer clock/input/scheduler recovery.','Original Room clamp is a boundary. Runtime clamps to continuous room/open-corridor union, not original Room geometry.','Marked/Eye of the Occult are prepared helper priority tests only; their live target producers, special owners/240 timeout/co-op/cone/blacklist/ancestry and other special familiars remain open.','All unfinished Boss phase/damage/death/audio, all original items/characters/rooms and whole-engine scope remain active.','Normal RAF trial acquisition and prepared reference traces are not natural full-item acquisition or natural completion.','Natural completion deferred; HTTP health gate failed; no external Claude review; accepted0/5.'],
 'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.26/verification-summary.json',report)
evidence=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json' and p.suffix in {'.py','.json','.asm','.log','.stderr'}]
qa=[p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'} and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'version':'1.03.26','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,'evidenceAndQA':{str(p):sha(p) for p in sorted(set(evidence+qa+[Path(__file__)]))},'sourceFingerprints':sources,'limitations':report['limits']})
print(json.dumps({'version':'1.03.26','fullPassed':full['pass'],'targetedPassed':target['pass'],'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'portableSha256':sha(portable)}))
