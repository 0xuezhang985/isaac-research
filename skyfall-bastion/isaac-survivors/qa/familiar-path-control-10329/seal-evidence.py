"""Seal native evidence and explicit runtime failures; never accept a milestone."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,runpy
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-familiar-path-control-20261024')
A=Path('F:/xuhuohua/isaac-re-analysis')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def counts(name):
 text=(Q/name).read_text('utf-8-sig');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped'])
 return dict(d,log=name)
baseline=read(B/'baseline.json');d=read(B/'control-a.json');comp=read(B/'comparison-a.json')
assert d['caseCount']==84 and d['ticks']==5376 and d['instructions']==4187512 and d['crtInstructions']==597473
assert comp['assertions']==123900 and comp['differences']==0 and read(B/'comparison-b.json')['differences']==0
assert sha(B/'control-a.json')==sha(B/'control-b.json')==comp['sourceSha256']
assert sha(B/'probe-control.py')==sha(B/'probe-control-formal-source.py')==d['generatorSha256']
assert sha(B/'control-model.mjs')==comp['modelSha256']
assert sha(A/'native_target/isaac-ng.exe')==d['peSha256']
assert sha(Path(d['crt']['path']))==d['crt']['sha256']
for p,h in d['dependencies'].items():assert sha(Path(p))==h
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
for s in d['snippets']:
 lo=int(s['start'],16);assert hashlib.sha256(pe.bytes_at(lo,int(s['endExclusive'],16)-lo)).hexdigest()==s['sha256']
rea=read(B/'path-rea.json');assert rea['subject']['digest']['sha256']==d['peSha256'] and rea['normalized_result']['procedure']['address']=='0x7e33c0'
allowed={'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
changed=[p for p,h in baseline['sources'].items() if sha(R/p)!=h];assert set(changed)==allowed,changed
sources={p:sha(R/p) for p in sorted(set(baseline['sources'])|{'docs/NATIVE-ADVANCED-FAMILIAR-PATH.md'})}
portable=Path(baseline['portable']['path']);assert sha(portable)==baseline['portable']['sha256'] and portable.stat().st_size==baseline['portable']['bytes']
manifest=read(R/'assets/SOURCE-MANIFEST.json');mismatches=[]
for row in manifest['files']:
 p=R/row['output']
 if sha(p)!=row['sha256'] or p.stat().st_size!=row['bytes']:mismatches.append(row['output'])
assert len(manifest['files'])==712 and not mismatches
prior=read(R/'qa/meat-bandage-10329/asset-integrity.json')
assets={'filesChecked':712,'mismatches':mismatches,'dataSha256':sha(R/'assets/data.json'),'manifestSha256':sha(R/'assets/SOURCE-MANIFEST.json'),'originalFilesRecheckedThisUnit':0,'originalIdentityReference':'qa/meat-bandage-10329/asset-integrity.json'}
assert assets['dataSha256']==prior['dataSha256'] and assets['manifestSha256']==prior['manifestSha256']
write(Q/'asset-integrity.json',assets)
browser={}
for mode in ['online','offline']:
 p=Q/f'legacy-{mode}/report.json';v=read(p)
 assert len(v['rows'])==32 and not v['errors'] and not v['network'] and not v['originalParityPassed'] and not v['runtimeFixed']
 assert all(r['mismatchedTicks']>0 and not r['comparisonPassed'] for r in v['rows'])
 browser[mode]={'cases':32,'gapsReproduced':32,'report':p.relative_to(R).as_posix(),'runtimeParityPassed':False,'errors':0,'unexpectedNetwork':0}
v=read(Q/'dashboard/browser-report.json');assert len(v['checks'])==23 and not v['errors']
for i in range(2):
 v=read(Q/f'client/state-{i}.json');assert v['version']=='1.03.29' and not v.get('fault') and (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
target=counts('targeted-rules.log');dashboard=counts('dashboard-rules.log');assert target['pass']==4672 and dashboard['pass']==22
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.29' and len(ledger['workUnits'])==508
assert ledger['workUnits'][-1]['id']=='advanced-familiar-clear-path-evidence-20261024' and not ledger['workUnits'][-1]['runtimeIntegrated']
ids=read(Q/'changed-task-ids.json');states=read(R/'migration/status.json')['entries'];assert all(states[k]['state']=='partial' for k in ids)
views=['legacy-online/familiar-46.png','legacy-offline/familiar-72.png','client/shot-1.png','dashboard/desktop.png','dashboard/chinese-detail.png','dashboard/mobile.png']
visual={'actuallyViewed':True,'screenshots':views,'notes':'Actual rendered familiars, stationary target and room visible; static screenshots do not prove movement parity. English/Chinese dashboard and mobile layout checked. No graphical replacement added.'}
assert all((Q/p).is_file() for p in views);write(Q/'visual-review.json',visual)
limits=d['limits']+comp['limits']+[
 'Game movement remains legacy constant170/exponential return; 32 online and32 offline prepared scenarios fail native movement parity.',
 'Additional Bandage0x614b10 firing and Meat effect1000:7 consumers are not recovered or connected.',
 'No runtime change/version bump/new portable release. No full regression, normal RAF, natural completion or external Claude review in this evidence-only unit.',
 'Known old HTTP health1.03.5 failure is not bypassed or accepted; not rerun as a new result.',
 'All other special familiars, Boss phases/attacks/deaths/audio and the complete original content scope remain unfinished.']
report={'at':datetime.now(timezone.utc).isoformat(),'status':'verified-bounded-evidence','version':'1.03.29','runtimeIntegrated':False,'runtimeParityPassed':False,'newGameplayFix':False,
 'acceptedMilestonesAdded':0,'acceptedMilestones':0,'allReleaseChecksPassed':False,'fullBossParityAccepted':False,'fullFamiliarAIParityAccepted':False,
 'native':{'sequences':84,'ticks':5376,'gameInstructions':4187512,'crtInstructions':597473,'assertions':123900,'differences':0,'identicalIndependentCaptures':True,'captureSha256':sha(B/'control-a.json'),'peSha256':d['peSha256'],'generatorSha256':d['generatorSha256'],'comparisonFiles':[str(B/'comparison-a.json'),str(B/'comparison-b.json')],'models':{n:sha(R/n) for n in ['native-familiar-targeting.js','native-global-rng.js','native-motion.js']},'newModel':{'path':str(B/'control-model.mjs'),'sha256':sha(B/'control-model.mjs'),'importedByGame':False}},
 'rea':{'evidenceId':rea['evidence_id'],'function':'0x7e33c0','path':str(B/'path-rea.json'),'fullPathfindingVerified':False},
 'tests':{'existingRelevantRules':target,'dashboardRules':dashboard,'dashboardBrowserChecks':23,'browser':browser,'standardClientIterations':2,'fullRegressionRun':False,'normalRafRun':False,'naturalCompletion':False,'externalClaudeReview':False},
 'assets':assets,'portable':dict(baseline['portable'],unchanged=True),'gameJsUnchanged':True,'sources':sources,'changedBaselineSources':changed,'changedTaskIds':ids,'visualReview':visual,'limits':limits}
write(Q/'verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not(p.name.startswith('seal') and p.suffix=='.log')]
write(B/'evidence-manifest.json',{'version':'1.03.29','peSha256':d['peSha256'],'acceptedMilestonesAdded':0,'sourceFingerprints':sources,'evidenceAndQA':{str(p):sha(p) for p in sorted(files)},'limits':limits})
print(json.dumps({'sources':len(sources),'evidenceFiles':len(files),'nativeDifferences':0,'runtimeFixed':False,'browserGapsPerMode':32,'assetFilesUnchanged':712,'portableSha256':sha(portable),'acceptedMilestonesAdded':0}))
