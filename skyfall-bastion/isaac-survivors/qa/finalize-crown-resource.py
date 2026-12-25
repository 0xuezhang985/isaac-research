"""Validate current evidence and record this unit without accepting a milestone."""
from pathlib import Path
import datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-post-blood'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,value):Path(p).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
proof=load(O/'verified-5/crown/result.json');assert proof['passed'] and proof['boundary']=='0x756761'
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42050\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for file,expected in [('browser-results.json',9),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 result=load(O/file);assert not result['errors'] and len(result['checks'])==expected;browser[file]=expected
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
assert originals==load(R/'qa/native-blood-sprite/originals.json');save(O/'originals.json',originals)
prior=load(R/'qa/v0.15.4/unit-files.json')['files']
runtime=[f for f in prior if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'))
assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2' and portable['bytes']==3886764
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
p=load(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['workUnits'][-1]['id']=='native-crown-resource-binding'
result=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Conditional second original ANM/PNG resource binding on preserved Player.Init stack, not a collectible implementation or full engine',
 version='0.15.4',nativeReplay='verified-5',boundary=proof['boundary'],nativeInstructions=sum(s['instructions'] for s in proof['stages']),
 nativeCodeSpans=len(proof['nativeSpans'])+len(proof['controlSpans']),ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42050,newRuleTests=14,
 browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,normalClock=load(O/'runtime-offline-results.json')['states']['realtime'],
 portable=portable,health=health,runtimeFilesUnchanged=[f['path'] for f in runtime],originals=originals,liveNativeSession=12336,liveNativePid=22224,
 nextStatic='qa/native-player-post-blood/verified-5/next-static.json',naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 visualReview=['native-crown-gallery.png','gameplay.png','offline.png','realtime.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],
 failuresPreserved=['verified-1/2: file-handler selection and absent XML value exporter','verified-3: original PNG tEXt boundary and GL argument observer; repaired trace not counted as clean replay','verified-4: incorrect assumed PNG software text','browser attempt 1: JSON field order','browser attempt 2: gallery anchors clipped original vertical offsets'],
 limits=['Initial world/globals/warm resources and texture defaults remain prepared','Explicit absolute ANM source substitution and host CRT/GL adapters; native mounts and pack priority unknown','No CrownOfLight collectible behavior added','Layer-only QA rendering, not full original root composition/clock','Complete Player.Init, normal native world frame and full input/clock/collision/weapon integration remain open'])
save(O/'verification-summary.json',result)
paths=['qa/native-resource-services.py','qa/native-shared-textures.py','qa/native-xml-evidence.py','qa/native-png-text.py','qa/native-crown-continuation.py','qa/probe-native-crown.py','qa/probe-native-blood-sprite.py','qa/test-native-resource-services.py','qa/record-crown-resource.py','qa/finalize-crown-resource.py','test/native-crown-resource.test.mjs','docs/NATIVE-CROWN-RESOURCE.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']
files=[R/f for f in paths]+[f for f in O.rglob('*') if f.is_file() and f.name!='unit-files.json']
save(O/'unit-files.json',dict(files=[dict(path=f.relative_to(R).as_posix(),bytes=f.stat().st_size,sha256=sha(f)) for f in sorted(set(files))]))
print(json.dumps(dict(ruleTests=result['ruleTests'],browserChecks=result['totalBrowserChecks'],nativeInstructions=result['nativeInstructions'],portable=portable,accepted=0)))
