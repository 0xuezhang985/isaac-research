"""Assert all actual results before recording this bounded unit, not a milestone."""
from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-orbital-fire-20261024')
read=lambda p:json.loads(p.read_bytes())
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(name):
 p=Q/name;s=p.read_text(encoding='utf8');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',s,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped']),(name,d)
 return {'log':rel(p),**d}
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.25'
assert len(ledger['workUnits'])==500 and ledger['workUnits'][-1]['id']=='orbital-fire-20261024'
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
full=counts('full-tests-final.log');target=counts('target-final.log');dashboardRules=counts('dashboard-tests.log')
assert [full['pass'],target['pass'],dashboardRules['pass']]==[60375,5762,22]
native=read(Q/'native-manifest.json');captures={}
for name in ['control','fire','caller']:
 a=B/(name+'-a.json');b=B/(name+'-b.json');d=read(a)
 assert sha(a)==sha(b)==sha(Q/('native-'+name+'.json'))
 assert d['generatorSha256']==sha(B/('probe-'+name+'.py'))
 assert d['peSha256']==native['peSha256'];captures[name]=d
assert [captures['control']['caseCount'],captures['control']['tickCount'],captures['control']['instructions']]==[12,1152,172182]
assert [captures['fire']['caseCount'],captures['fire']['instructions']]==[290,420762]
assert sum(len(c['output']['tears']) for c in captures['fire']['cases'])==298
assert sum(c['output']['draws'] for c in captures['fire']['cases'])==1443
assert [captures['caller']['caseCount'],captures['caller']['instructions']]==[30,6870]
for path,h in native['files'].items():assert sha(Path(path))==h,path
for path,h in native['dependencies'].items():assert sha(Path(path))==h,path
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
rea=read(B/'control-rea.json');assert rea['ok'] and rea['data']['evidence_id']==native['reaEvidence']
browser={}
for name,count in [('orbital-fire',8),('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
 browser[name]={}
 for mode in ['online','offline']:
  p=Q/f'{name}-{mode}/report.json';d=read(p)
  if name=='ragling':assert all(row['version']=='1.03.25' for row in d['rows'])
  else:assert d['version']=='1.03.25'
  assert len(d['rows'])==count and not d['errors'] and not d['network'],p
  browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
  if name=='orbital-fire':assert d['manualPreparedClock'] and not d['wholeFamiliarAcceptance']
for mode in ['online','offline']:
 p=Q/f'follow-{mode}/report.json';d=read(p);assert len(d['moving']['familiars'])==10 and not d['errors'] and not d['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
 p=Q/f'{mode}/report.json';d=read(p);assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network'];assert not d['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'nativeBehaviorAcceptance':False,'report':rel(p)}
p=Q/'browser/report.json';d=read(p);assert len(d['rows'])==172 and not d['errors'];browser['acquisition']={'cases':172,'report':rel(p),'scope':d['meaning']}
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'];assert all(s['version']=='1.03.25' and not s['errors'] for s in normal['samples'])
normalFollow=read(Q/'normal-follow.json');assert len(normalFollow['reports'])==2 and all(not d['manualTime'] and not d['errors'] and not d['network'] for d in normalFollow['reports'])
offline=read(Q/'offline-smoke/report.json');assert offline['version']=='1.03.25' and len(offline['checks'])==9
dashboard=read(Q/'dashboard/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors']
for i in range(2):
 d=read(Q/f'client/state-{i}.json');assert d['version']=='1.03.25' and not d.get('fault');assert (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf8')
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assert sha(R/'scripts/native_stat_runner.py')==stats['runnerSha256'] and sha(R/'scripts/extract-native-item-stats.py')==stats['generatorSha256']
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
portable=R/'SKYFALL-DESCENT.html';baseline=read(Q/'baseline.json')
paths=set(baseline['sources'])|{'test/native-orbital-fire.test.mjs','test/orbital-fire-runtime.test.mjs','docs/NATIVE-ORBITAL-FIRE.md'}
sources={p:sha(R/p) for p in sorted(paths)}
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.25','status':'verified-bounded-runtime','runtimeImported':True,'acceptedMilestonesAdded':0,'ledgerAtRelease':500,'allReleaseChecksPassed':False,'wholeFamiliarParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'full':full,'targeted':target,'rawRepeatIdentical':True,'nativeControlSequences':12,'nativeControlTicks':1152,'nativeControlInstructions':172182,'nativeCallerCases':30,'nativeCallerInstructions':6870,'nativeFactoryCases':290,'nativeTears':298,'nativeFactoryRandomCalls':1443,'nativeFactoryInstructions':420762,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'statsReport':str(B/'stats-regression-3000.json'),'browser':browser,'dashboardRules':dashboardRules,'dashboardBrowserChecks':23,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRafCases':2,'offlineSmokeChecks':9,'standardClientIterations':2,
  'httpSmoke':{'passed':False,'reason':'Existing PID22192 health remains 1.03.5; static game is 1.03.25. No restart or bypass.','log':rel(Q/'http-smoke.log')}},
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':495,'path':'assets/data.json','sha256':assets['dataSha256'],'addedTextures':0,'checkedFiles':712,'prior712Unchanged':True,'integrityReport':rel(Q/'asset-integrity.json')},
 'nativeEvidence':rel(Q/'native-manifest.json'),'reaEvidence':native['reaEvidence'],
 'screenshotsActuallyViewed':['orbital-fire-offline/meat-blood.png','orbital-fire-offline/bandage-no-charm.png','orbital-fire-offline/coexistence.png','normal-clock.png','normal-follow-offline.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original Meat/Bandages level-two sprites and blood/magenta tears actually render; actor calls and native colour arguments checked.','English description now states 10% charm; no added asset or replacement effect.','Normal RAF/UI and offline render checked; complete native depth/FX/audio and natural progression remain unaccepted.'],
 'correctedVerificationErrors':['First fire repeat passed unsupported --input; corrected to existing --output parser, initial failure log retained.','Mixed game.js line endings stopped exact replacement; remaining byte ranges applied without normalizing entire file.','Initial full regression failed two old tests which expected firing without owner input and unconditional Bandage charm. Added explicit owner aim and fixed modulo-10 RNG input; independent idle and 20-roll actual-hit counterexamples retain stricter behavior checks.'],
 'limits':native['limits']+['Native control probe covers ownerDisabled/slow/rate flags, but live adapter supplies ordinary defaults; King Baby and special-owner/rate inventory consumers remain unimplemented.','Thirty native caller windows use an explicit orbit-destination fixture; true orbit formula has separate prior proof. Caller mapping from original Update pseudocode is not full Update execution.','Native factory executes original code with prepared allocator/warm config and resource/reference boundaries. Real world index/room registry/collision/FX/audio are not claimed.','Fixed 30Hz/.8units/continuous owner aim are mode bridges, not recovered native clock/input. Generic hit/status duration/death/homing remain adapters.','Level3/4 and all other special familiars and all unfinished Boss/items/characters/rooms remain in the full goal scope.','Normal RAF game/common-follower smoke does not demonstrate natural acquisition of both copies or natural completion of the new orbital forms.','BFF/Hive/Baby Bender prepared-input arithmetic is not live acquisition or whole-item acceptance.','Natural completion deferred, HTTP health gate failed, no external Claude review; accepted remains0/5.'],
 'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.25/verification-summary.json',report)
evidence=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json' and p.suffix in {'.py','.json','.asm','.log'}]
qa=[p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'} and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'version':'1.03.25','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,'evidenceAndQA':{str(p):sha(p) for p in sorted(set(evidence+qa+[Path(__file__)]))},'sourceFingerprints':sources,'limitations':report['limits']})
print(json.dumps({'version':'1.03.25','fullPassed':full['pass'],'targetedPassed':target['pass'],'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'portableSha256':sha(portable)}))
