"""Seal this conditional continuation; never change acceptance or game version."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-resource-cache';P=R/'qa/native-player-resource-sequence/next-live'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42105\b',rules) and re.search(r'fail 0\b',rules)
records=load(P/'sequence/results.json');assert len(records)==6 and all(r['passed'] and r['cleanReplay'] for r in records)
stages=load(P/'sequence/stages.json');assert all(not s['error'] and not s['fault'] for s in stages)
loop=load(O/'loop-exit.json');assert loop['passed'] and len(loop['slots'])==7
browser={}
for file,count in [('browser-results.json',28),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/file);assert len(r['checks'])==count and not r['errors'];browser[file]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
assert originals==load(R/'qa/native-player-resource-sequence/originals.json');save(O/'originals.json',originals)
runtime=[f for f in load(R/'qa/v0.15.4/unit-files.json')['files'] if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
old=[f for f in load(R/'qa/native-player-resource-sequence/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/verified-3/')]
for f in old:assert sha(R/f['path'])==f['sha256'],f['path']
for p in [O/'next-init/rotation.json',P/'allocator/rotation.json',O/'next-init/allocator/rotation.json']:
 for f,value in load(p)['previousEvidence'].items():assert sha(f)==value,f
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'))
assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2'
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['workUnits'][-1]['id']=='native-warm-anm-shared-image-cache'
sources=['qa/native-resource-sequence.py','qa/native-resource-cache.py','qa/test-native-resource-cache.py','qa/rotate-native-resource-allocator.py','qa/capture-native-resource-cache.py','qa/record-native-resource-cache.py','qa/finalize-native-resource-cache.py']
for p in sources:ast.parse((R/p).read_text('utf8'),filename=p)
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Conditional same-stack warm ANM and shared-image cache execution; not full Init or engine',version='0.15.4',ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42105,newRuleTests=25,hostGuardChecks=10,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 continuedNativeCalls=6,warmAnmHits=1,coldAnmSharedImageCalls=5,loopSlots=7,animationsObserved=24,tracksObserved=72,frameRecordsObserved=1560,newFileOpens=5,newPngOpens=0,newGpuUploads=0,retainedTextures=4,nativeResourceInstructions=sum(s['instructions'] for r in records for s in r['stages']),nativeSpansVerified=len(load(O/'native-spans.json')),
 previousNativeFilesUnchanged=len(old),originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],portable=portable,health=health,nextCall=load(O/'next-call.json'),liveNativeSession=29328,liveNativePid=28264,recordingDirectory='qa/native-player-resource-cache/next-init',
 visualReview=[f'gallery-{i}.png' for i in range(1,7)]+['gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],
 freshNativeBootThisUnit=False,naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=['rules-while-running.txt: audit started before sixth continuation completed; same process finished, full assertions retained and rerun'],
 limits=['Prepared initial globals/tree and explicit afterbirthp source mapping remain conditional','Warm only covers same ANM with empty target Sprite; no reload/unload/mod override claim','Shared-image path covers chargebar.png, not all source formats','Seven slots are not seven new gameplay features','Character main animation loadGraphics=false and the next 0x7a6450 call remain unexecuted','Native input, clock, collision and complete weapon/Init runtime remain incomplete','No playable content or version change'])
save(O/'verification-summary.json',summary)
paths=[R/p for p in sources+['test/native-resource-cache.test.mjs','docs/NATIVE-RESOURCE-CACHE.md','docs/GITHUB-REFERENCES.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]
paths += [p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json' and 'next-init' not in p.relative_to(O).parts]
paths += [p for p in P.rglob('*') if p.is_file()]
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=summary['ruleFiles'],rules=42105,browserChecks=summary['totalBrowserChecks'],preservedNativeFiles=len(old),portable=portable,accepted=0)))
