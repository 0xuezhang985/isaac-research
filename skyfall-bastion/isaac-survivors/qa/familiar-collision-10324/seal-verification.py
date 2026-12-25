"""Verify current evidence before recording bounded runtime work, never a milestone."""
from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-familiar-collision-20261024')
read=lambda p:json.loads(p.read_bytes())
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(p):
 s=p.read_text(encoding='utf8');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',s,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped']),(p,d)
 return {'log':rel(p),**d}
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.24'
assert len(ledger['workUnits'])==499 and ledger['workUnits'][-1]['id']=='familiar-contact-20261024'
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
full=counts(Q/'full-tests-after-records.log');target=counts(Q/'target-flags-final.log');dashboardRules=counts(Q/'dashboard-tests.log')
assert [full['pass'],target['pass'],dashboardRules['pass']]==[60031,3857,22]
native=read(Q/'native-manifest.json');raw=read(B/'contact-b.json');identity=read(B/'collision-id-a.json')
assert sha(B/'contact-b.json')==sha(B/'contact-c.json') and sha(B/'collision-id-a.json')==sha(B/'collision-id-b.json')
assert raw['generatorSha256']==sha(B/'probe-collision.py') and identity['generatorSha256']==sha(B/'probe-collision-id.py')
assert [len(raw['cases']),len(raw['sequences']),raw['instructions'],len(identity['cases']),identity['instructions']]==[1950,60,4494602,216,8376]
assert sum(len(s['rows']) for s in raw['sequences'])==1200
assert sum(len(r['contacts']) for s in raw['sequences'] for r in s['rows'])==6000
for path,h in native['files'].items():assert sha(Path(path))==h,path
for path,h in raw['dependencies'].items():assert sha(Path(path))==h,path
for source in raw['sourceXml']:assert sha(Path(source['path']))==source['sha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==raw['peSha256']
rea=read(B/'interval-rea.json')['data'];assert rea['evidence_id']==native['reaEvidence'] and rea['subject']['digest']['sha256']==raw['peSha256']
assert not read(B/'collision-rea.json')['ok'];provenance=read(B/'collision-provenance.json');assert provenance['entry']=='0x6261f0' and provenance['peSha256']==raw['peSha256']
browser={}
for name,count in [('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
 browser[name]={}
 for mode in ['online','offline']:
  p=Q/f'{name}-{mode}/report.json';d=read(p)
  if name=='ragling':assert all(row['version']=='1.03.24' for row in d['rows'])
  else:assert d['version']=='1.03.24'
  assert len(d['rows'])==count and not d['errors'] and not d['network'],p
  browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
  if name=='contact':assert d['manualPreparedClock'] and not d['wholeFamiliarAcceptance']
for mode in ['online','offline']:
 p=Q/f'follow-{mode}/report.json';d=read(p);assert len(d['moving']['familiars'])==10 and not d['errors'] and not d['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
 p=Q/f'{mode}/report.json';d=read(p);assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network'];assert not d['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'nativeBehaviorAcceptance':False,'report':rel(p)}
d=read(Q/'browser/report.json');assert len(d['rows'])==172 and not d['errors'];browser['acquisition']={'cases':172,'report':rel(Q/'browser/report.json'),'scope':d['meaning']}
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'];assert all(s['version']=='1.03.24' and not s['errors'] for s in normal['samples'])
normalFollow=read(Q/'normal-follow.json');assert len(normalFollow['reports'])==2 and all(not d['manualTime'] and not d['errors'] and not d['network'] for d in normalFollow['reports'])
offline=read(Q/'offline-smoke/report.json');assert offline['version']=='1.03.24' and len(offline['checks'])==9
dashboard=read(Q/'dashboard/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors']
for i in range(2):
 d=read(Q/f'client/state-{i}.json');assert d['version']=='1.03.24' and not d.get('fault');assert (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf8')
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assert sha(R/'scripts/native_stat_runner.py')==stats['runnerSha256'] and sha(R/'scripts/extract-native-item-stats.py')==stats['generatorSha256']
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
portable=R/'SKYFALL-DESCENT.html';assert portable.stat().st_size==23343793 and sha(portable)=='bfd188b242db5b3e8288e7688e8570a8a1291c19f850149b43ca24572c918205'
baseline=read(Q/'baseline.json');paths=set(baseline['sources'])|{'native-familiar-contact.js','familiar-contact-runtime.js','test/native-familiar-contact.test.mjs','test/familiar-contact-runtime.test.mjs','docs/NATIVE-FAMILIAR-CONTACT.md'}
sources={p:sha(R/p) for p in sorted(paths)}
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.24','status':'verified-bounded-runtime','runtimeImported':True,'acceptedMilestonesAdded':0,'ledgerAtRelease':499,'allReleaseChecksPassed':False,'wholeFamiliarParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'full':full,'targeted':target,'rawRepeatIdentical':True,'nativeCollisionCases':1950,'nativeRegistrySequences':60,'nativeClearSteps':1200,'nativeContactCalls':6000,'ordinaryContactSequencesCompared':45,'ordinaryContactCallsCompared':4500,'specialImpulseSequencesResetOnly':15,'nativeInstructions':4494602,'nativeIdentityCases':216,'nativeIdentityInstructions':8376,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'statsReport':str(B/'stats-regression-3000.json'),'browser':browser,'dashboardRules':dashboardRules,'dashboardBrowserChecks':23,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRafCases':2,'offlineSmokeChecks':9,'standardClientIterations':2,
  'httpSmoke':{'passed':False,'reason':'Existing PID22192 health remains 1.03.5; static game is 1.03.24. No restart or bypass.','log':rel(Q/'http-smoke.log')}},
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':495,'path':'assets/data.json','sha256':assets['dataSha256'],'addedTextures':0,'checkedFiles':712,'prior712Unchanged':True,'integrityReport':rel(Q/'asset-integrity.json')},
 'nativeEvidence':rel(Q/'native-manifest.json'),'reaEvidence':native['reaEvidence'],'mainCollisionReaDecompileUnavailable':True,
 'screenshotsActuallyViewed':['contact-offline/chub-shared-hit.png','contact-offline/halo-no-ordinary-damage.png','contact-offline/meat-level-two.png','normal-clock.png','normal-follow-offline.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original familiar sprites remain visible; no replacement effects or assets added.','Chub original sprite appears after actual entry-state advancement; overlap scenario verifies queued-hit grouping, not natural boss progression.','Normal RAF/UI and offline render checked; complete native depth/FX/audio remains unaccepted.'],
 'correctedVerificationErrors':['Exploratory cookie stub clobbered EAX; fixed formal b/c capture, old a/generator retained.','Initial BFF acquisition assumption failed: items247/248 are absent from playable pool; tests explicitly prepare inventory, no false item acceptance.','Initial language assertion used zh instead of actual zh-CN.','Old Halo tests required arbitrary-angle guaranteed blocking and ordinary damage; replaced with native-radius and zero-damage invariants.','Chub contact test initially remained in appear; corrected to damage-eligible walk, browser actually advances entry.','Runtime flags list was initially mistaken for native words; fixed from actual fireProjectiles output and tested index31 with fire-wave indexes, integer and BigInt counterexamples.','Initial full regression included stale dashboard/release fingerprints; regenerated from current source, not relaxed gates.','Mixed CR/LF gave differing tool line numbers; reversing only intended game edits exactly reproduced baseline SHA, excluding an overlapping writer.'],
 'limits':['Ordinary contact and blocker consumers only for variants33/44/45/69/70; level-two shooting, special forms/attack-fly targeting and full behavior remain incomplete.','Native target virtual damage/kill only recorded; current Game receivers and death presentation remain mode bridges. Lua/inventory/time-stop/RTTI/virtual48/memmove are explicit prepared endpoints.','High-word0x200 impulse branch not implemented; only its registry reset is compared. Return AL and full EntityRef memory are not model assertions.','Original broadphase, world clocks, physical impulses, special owners/co-op and complete collision pipeline remain unknown. 30Hz,0.8units,demo IDs/overlap are explicit adapters.','Native segment identity helper is verified on prepared parent/child graphs; actual world topology creation not recovered.','BFF/Hive absent from playable pool; prepared multiplier tests do not establish acquisition or all their effects.','REA could not decompile collision entry; only interval helper has successful new REA Evidence, vtable/raw execution anchors collision proof.','All other items/characters/enemies/Boss stages, damage, death, audio and rooms remain in full scope.','Natural completion deferred, HTTP health gate failed, no external Claude review; accepted remains0/5.'],
 'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.24/verification-summary.json',report)
evidence=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json' and p.suffix in {'.py','.json','.asm','.log'}]
qa=[p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'} and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'version':'1.03.24','peSha256':raw['peSha256'],'acceptedMilestonesAdded':0,'evidenceAndQA':{str(p):sha(p) for p in sorted(set(evidence+qa+[Path(__file__)]))},'sourceFingerprints':sources,'limitations':report['limits']})
print(json.dumps({'version':'1.03.24','fullPassed':full['pass'],'targetedPassed':target['pass'],'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0}))
