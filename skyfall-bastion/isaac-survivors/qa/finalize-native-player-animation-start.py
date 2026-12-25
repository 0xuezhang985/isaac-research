"""Seal bounded original first-frame/costume evidence and its explicit limits."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-animation-start';N=R/'qa/native-player-controller-init/next-main-init'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42135\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for p,count in [('browser-results.json',9),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/p);assert len(r['checks'])==count and not r['errors'];browser[p]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
for p in ['result.json','costume-prefix/result.json','skin-source/result.json']:assert load(O/p)['passed']
for p in ['status.json','costume-prefix/status.json']:assert load(O/p)['phase']=='complete'
stages=load(N/'sequence/stages.json');assert len(stages)==7 and all(not s['error'] and not s['fault'] for s in stages)
assert load(O/'next-skin-init/rotation.json')['boundary']=='0x756c7c'
for p in [O/'next-skin-init/rotation.json',O/'next-skin-init/allocator/rotation.json',O/'next-skin-init/controller-log/rotation.json']:
 for file,digest in load(p)['previousEvidence'].items():assert sha(file)==digest,file
old=[f for f in load(R/'qa/native-player-resource-sequence/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/verified-3/')]
old += [f for f in load(R/'qa/native-player-resource-cache/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/next-live/')]
old += [f for f in load(R/'qa/native-player-controller-init/unit-files.json')['files'] if (f['path'].startswith('qa/native-player-controller-init/') and not f['path'].startswith('qa/native-player-controller-init/next-main-init/')) or f['path'].startswith('qa/native-player-resource-cache/next-init/')]
old={f['path']:f for f in old}
for f in old.values():assert sha(R/f['path'])==f['sha256'],f['path']
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
assert originals==load(R/'qa/native-player-controller-init/originals.json');save(O/'originals.json',originals)
runtime=[f for f in load(R/'qa/v0.15.4/unit-files.json')['files'] if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'))
assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2'
assert sha(O/'isolated/SKYFALL-DESCENT.html')==portable['sha256']
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['workUnits'][-1]['id']=='native-player-first-frame-costume-prefix'
live=load(O/'live-final.json');assert live['boundary']=='0x756c7c' and live['skinString']=='' and live['playerBytesMatch'] and not live['nextCallExecuted'] and live['openFiles']==0
source=load(O/'skin-source/result.json');assert source['configLoaderExecuted'] is False and source['mountPriorityVerified'] is False
for f in source['sourceFiles']+source['sourceCandidates']:assert sha(f['path'])==f['sha256']
assert len({p['sha256'] for p in source['sourceCandidates'][0]['existingPngCandidates']})==2
sources=['qa/native-player-animation-start.py','qa/native-player-costume-prefix.py','qa/seal-native-player-animation-start.py','qa/capture-native-player-skin-source.py','qa/record-native-player-animation-start.py','qa/finalize-native-player-animation-start.py']
for p in sources:ast.parse((R/p).read_text('utf8'),filename=p)
assert (R/'qa/native-player-costume-prefix.py').read_bytes()==(O/'costume-prefix/native-player-costume-prefix-recovered.py').read_bytes()
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Conditional same-stack initial body/overlay and empty costume prefix; static-only skin config producer',version='0.15.4',ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42135,newRuleTests=12,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 originalStart='0x756b60',originalBoundary='0x756c7c',nativeStages=len(stages),nativeInstructions=sum(s['instructions'] for s in stages),bodyAnimation='WalkDown',overlayAnimation='HeadDown',frames=[0,0],playing=[False,False],trackCacheBytes=200,costumeVectorCapacity=32,costumeVectorSize=0,costumeSlotsReset=15,newPngLoads=0,newGpuUploads=0,retainedTextures=4,
 staticSkinInstructionsVerified=source['nativeInstructions'],staticSourceCandidates=source['sourceCandidates'],skinConfigLoaderExecuted=False,nativeMountPriorityVerified=False,nextSkinCallExecuted=False,previousClosedProofFilesUnchanged=len(old),originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],portable=portable,health=health,liveNative=live,
 visualReview=['animation-start-gallery.png','gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],freshNativeBootThisUnit=False,naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=['costume-prefix/failure-initial-allocation-head.json: engine payload was mistaken for owned block; original code already reached final boundary; audit-only recovery, no VM restart'],
 limits=['Prior absolute ANM path substitution, prepared startup globals and old incomplete cache remain explicit',
 'Body/head ends and metadata projection verified, not all null payloads, root composition, events or animation clock',
 'Positive finite x86 UCRT dependency verified only within this trace',
 'Costume storage is capacity only; no costume instances or skin images initialized',
 'Skin producer/consumer is static evidence; full XML loader and table installation have not run',
 'Two matching PNG packs differ; native resource selection not inferred from presence',
 'Browser preview uses existing demo renderer/sheets, not original native final GPU output',
 'Complete Player.Init, manager return, normal native frame and input/clock/collision/weapon integration remain incomplete',
 'No gameplay version/content increment or milestone acceptance'])
save(O/'verification-summary.json',summary)
paths=[R/p for p in sources+['test/native-player-animation-start.test.mjs','docs/NATIVE-PLAYER-ANIMATION-START.md','docs/GITHUB-REFERENCES.md','docs/NATIVE-MECHANICS-NEXT.md','progress.md','qa/native-animation-png/CHECKPOINT.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]
paths += [p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json' and 'next-skin-init' not in p.relative_to(O).parts]
paths += [p for p in N.rglob('*') if p.is_file()]
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=summary['ruleFiles'],rules=42135,browserChecks=summary['totalBrowserChecks'],preservedNativeFiles=len(old),portable=portable,accepted=0)))
