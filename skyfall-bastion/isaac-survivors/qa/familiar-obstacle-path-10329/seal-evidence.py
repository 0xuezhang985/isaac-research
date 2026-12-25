"""Evidence-only seal: native obstacle paths pass; current Game still fails."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,runpy
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024');A=Path('F:/xuhuohua/isaac-re-analysis')
P=Path('F:/xuhuohua/isaac-re-familiar-path-control-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(name):
 text=(Q/name).read_text('utf-8-sig');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped']);return dict(d,log=name)
base=read(B/'baseline.json');d=read(B/'obstacle-a.json');c=read(B/'comparison-a.json');c2=read(B/'comparison-b.json')
assert d['status']=='complete' and d['failure'] is None and d['caseCount']==48 and d['ticks']==2304
assert d['instructions']==7854236 and d['crtInstructions']==368513
assert c['assertions']==c2['assertions']==85392 and c['differences']==c2['differences']==0
assert sha(B/'obstacle-a.json')==sha(B/'obstacle-b.json')==c['sourceSha256']==c2['sourceSha256']
assert sha(B/'probe-obstacle.py')==sha(B/'probe-obstacle-formal-source.py')==d['generatorSha256']
assert sha(P/'probe-control.py')==d['baseHarnessSha256']
assert sha(B/'control-model.mjs')==c['modelSha256']==c2['modelSha256']
assert sha(B/'path-model.mjs')==c['pathModelSha256']==c2['pathModelSha256']
assert sha(A/'native_target/isaac-ng.exe')==d['peSha256'] and sha(Path(d['crt']['path']))==d['crt']['sha256']
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
for s in d['snippets']:
 lo=int(s['start'],16);assert hashlib.sha256(pe.bytes_at(lo,int(s['endExclusive'],16)-lo)).hexdigest()==s['sha256']
visited=set(d['visited']);assert '0xaf08bd' not in visited and '0x7e85a0' in visited and '0x7f0df0' in visited
queries=[x for case in d['cases'] for t in case['ticks'] for x in t['output']['calls'] if x['kind']=='lineQuery']
assert len(queries)==191 and sum(q['result'] for q in queries)==80
rea=read(B/'los-rea.json');assert rea['subject']['digest']['sha256']==d['peSha256'] and rea['normalized_result']['procedure']['address']=='0x7f0df0'
mut=read(B/'mutation-checks.json');assert mut['allDetected'] and len(mut['expectedFailingMutations'])==5
for row in mut['expectedFailingMutations']:
 proof=read(Path(row['report']));assert row['exitCode']==1 and row['differences']==proof['differences']>0 and proof['sourceSha256']==c['sourceSha256']
allowed={'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
changed=[p for p,h in base['sources'].items() if sha(R/p)!=h];assert set(changed)==allowed,changed
sources={p:sha(R/p) for p in sorted(set(base['sources'])|{'docs/NATIVE-FAMILIAR-OBSTACLE-PATH.md'})}
oldManifest=read(P/'evidence-manifest.json');assert all(sha(Path(p))==h for p,h in oldManifest['evidenceAndQA'].items())
portable=Path(base['portable']['path']);assert sha(portable)==base['portable']['sha256'] and portable.stat().st_size==base['portable']['bytes']
manifest=read(R/'assets/SOURCE-MANIFEST.json');bad=[]
for row in manifest['files']:
 p=R/row['output']
 if sha(p)!=row['sha256'] or p.stat().st_size!=row['bytes']:bad.append(row['output'])
assert len(manifest['files'])==712 and not bad
prior=read(R/'qa/familiar-path-control-10329/asset-integrity.json')
assets={'filesChecked':712,'mismatches':bad,'dataSha256':sha(R/'assets/data.json'),'manifestSha256':sha(R/'assets/SOURCE-MANIFEST.json'),'originalFilesRecheckedThisUnit':0}
assert assets['dataSha256']==prior['dataSha256'] and assets['manifestSha256']==prior['manifestSha256'];write(Q/'asset-integrity.json',assets)
browser={}
for mode in ['online','offline']:
 p=Q/f'{mode}-confirmed/report.json';v=read(p)
 assert len(v['rows'])==20 and not v['errors'] and not v['network'] and not v['originalParityPassed'] and not v['runtimeFixed']
 assert all(r['insideRockTicks']>0 and not r['runtimeFixed'] for r in v['rows'])
 browser[mode]={'cases':20,'returnIntoRockReproduced':20,'report':p.relative_to(R).as_posix(),'runtimeFixed':False,'errors':0,'unexpectedNetwork':0}
v=read(Q/'dashboard/browser-report.json');assert len(v['checks'])==23 and not v['errors']
for i in range(2):
 v=read(Q/f'client/state-{i}.json');assert v['version']=='1.03.29' and not v.get('fault') and (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
rules=counts('targeted-rules.log');dashboard=counts('dashboard-rules.log');assert rules['pass']==4672 and dashboard['pass']==22
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.29' and len(ledger['workUnits'])==509
assert ledger['workUnits'][-1]['id']=='advanced-familiar-obstacle-path-evidence-20261024' and not ledger['workUnits'][-1]['runtimeIntegrated']
ids=read(Q/'changed-task-ids.json');states=read(R/'migration/status.json')['entries'];assert all(states[k]['state']=='partial' for k in ids)
views=['online-confirmed/return-46.png','offline-confirmed/return-72.png','client/shot-1.png','dashboard/desktop.png','dashboard/chinese-detail.png','dashboard/mobile.png']
visual={'actuallyViewed':True,'screenshots':views,'notes':'Familiar at recorded first rock-center overlap, restored for visual inspection. Not natural real-time capture. Actual native sprites retained; dashboard English/Chinese/mobile checked.'}
assert all((Q/p).is_file() for p in views);write(Q/'visual-review.json',visual)
limits=[x.replace('Actual host CRT fmod and memmove','Actual host CRT fmod; memmove bound but NOT executed') for x in d['limits']]+c['limits']+[
 'Current Game return directly changes position and enters rocks:20 online and20 offline prepared cases. No runtime fix in this evidence unit.',
 'Original room grid-cost producer, larger rooms, continuous-world mapping and complete physical collision are NOT recovered.',
 'Additional Bandage0x614b10 shooting, Meat1000:7 consumers, special states, all remaining familiars/Boss/content systems stay in scope.',
 'No new runtime version/package; no full regression, normal RAF, natural completion or external Claude review this unit.',
 'Prior HTTP health1.03.5 failure remains unaccepted and was not rerun or bypassed.']
report={'at':datetime.now(timezone.utc).isoformat(),'status':'verified-bounded-evidence','version':'1.03.29','runtimeIntegrated':False,'runtimeFixed':False,'runtimeParityPassed':False,'newGameplayFix':False,
 'acceptedMilestonesAdded':0,'acceptedMilestones':0,'allReleaseChecksPassed':False,'fullBossParityAccepted':False,'fullFamiliarAIParityAccepted':False,
 'native':{'sequences':48,'ticks':2304,'gameInstructions':7854236,'crtInstructions':368513,'assertions':85392,'differences':0,'identicalIndependentCaptures':True,'captureSha256':c['sourceSha256'],'peSha256':d['peSha256'],'generatorSha256':d['generatorSha256'],'baseHarnessSha256':d['baseHarnessSha256'],'losQueries':191,'losTrue':80,'losFalse':111,'memmoveActuallyExecuted':False,'models':{str(B/n):sha(B/n) for n in ['path-model.mjs','control-model.mjs','compare-obstacle.mjs']},'sourceModules':{n:sha(R/n) for n in ['native-familiar-targeting.js','native-global-rng.js','native-motion.js']},'mutationChecks':mut,'importedByGame':False},
 'rea':{'evidenceId':rea['evidence_id'],'function':'0x7f0df0','path':str(B/'los-rea.json')},
 'tests':{'existingRelevantRules':rules,'dashboardRules':dashboard,'dashboardBrowserChecks':23,'browser':browser,'standardClientIterations':2,'fullRegressionRun':False,'normalRafRun':False,'naturalCompletion':False,'externalClaudeReview':False},
 'retainedFailures':['discovery-a: unregistered original helper0x7e8810; original helper chain then executed successfully.','First browser fixture used absent r field; corrected center-overlap check, no gameplay change.','Ledger finish read used Windows defaultGBK on UTF8; parsed correctly with explicitUTF8 and resumed without duplicate workUnit.','Raw capture memmove binding text narrowed by visited evidence; actual memmove coverage is zero.'],
 'assets':assets,'portable':dict(base['portable'],unchanged=True),'priorEvidenceArtifactsUnchanged':len(oldManifest['evidenceAndQA']),'gameJsUnchanged':True,'sources':sources,'changedBaselineSources':changed,'changedTaskIds':ids,'visualReview':visual,'limits':limits}
write(Q/'verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not(p.name.startswith('seal') and p.suffix=='.log')]
write(B/'evidence-manifest.json',{'version':'1.03.29','peSha256':d['peSha256'],'acceptedMilestonesAdded':0,'sourceFingerprints':sources,'evidenceAndQA':{str(p):sha(p) for p in sorted(files)},'limits':limits})
print(json.dumps({'sources':len(sources),'evidenceFiles':len(files),'nativeDifferences':0,'detectedMutations':5,'runtimeFixed':False,'browserGapsPerMode':20,'assetFilesUnchanged':712,'portableSha256':sha(portable),'acceptedMilestonesAdded':0}))
