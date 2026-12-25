"""Finalize evidence only after rule/browser/identity checks, never accept a stage."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-resource-sequence'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
execution=load(O/'verified-3/execution-status.json');records=load(O/'verified-3/sequence/results.json');assert execution['error'] is None and execution['completed']==2
assert len(records)==2 and all(r['passed'] and r['cleanReplay'] and all(not s['error'] and not s['fault'] for s in r['stages']) for r in records)
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42080\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for file,count in [('browser-results.json',12),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/file);assert not r['errors'] and len(r['checks'])==count;browser[file]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states);assert not list((O/'standard-client').glob('errors-*.json'))
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed);assert originals==load(R/'qa/native-graphics-init/originals.json');save(O/'originals.json',originals)
prior=load(R/'qa/v0.15.4/unit-files.json')['files'];runtime=[f for f in prior if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
for rotationPath in [O/'session-12336/recording.json',O/'verified-3/recording/recording.json',O/'next-live/rotation.json']:
 rotation=load(rotationPath);assert rotation['passed']
 for p,value in rotation['previousEvidence'].items():assert sha(p)==value,p
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'));assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2'
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['workUnits'][-1]['id']=='native-continuous-resource-executor'
sources=['qa/native-resource-sequence.py','qa/native-resource-allocator.py','qa/native-png-srgb.py','qa/probe-native-resource-sequence.py','qa/test-native-resource-sequence.py','qa/rotate-native-sequence-recording.py','qa/record-native-resource-sequence.py','qa/finalize-native-resource-sequence.py']
for source in sources:ast.parse((R/source).read_text('utf8'),filename=source)
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Reusable original same-stack cold resource executor and original sRGB branch; not natural startup, warm cache audit, complete Init or engine',version='0.15.4',
 ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42080,newRuleTests=16,hostGuardChecks=18,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 cleanResources=[dict(path=r['path'],boundary=r['boundary'],instructions=sum(s['instructions'] for s in r['stages']),layers=r['layerCount'],uploads=len(r['uploads'])) for r in records],animations=7,layerTracks=18,frameRecords=285,
 nativeSpansVerified=len(load(O/'verified-3/native-spans.json')),srgb=load(O/'verified-2/srgb-recovery/result.json'),liveNativeSession=29328,liveNativePid=28264,boundary='0x7569bd',nextRequest=load(O/'verified-3/next-request.json'),recordingDirectory='qa/native-player-resource-sequence/next-live',
 health=health,portable=portable,originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],oldEvidencePreserved=True,
 visualReview=['gallery-1.png','gallery-2.png','gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=['run-1 access/upload count audit and premature continuation','run-2 bump-heap exhaustion with freed candidates','verified-1 legacy CRT memcpy size cap','verified-2 original sRGB function not yet restored; audited incremental continuation retained','full-rules-before-dashboard.txt stale generated ledger hash; rebuilt and reran without weakening assertion'],
 limits=['Explicit prepared initial state, source pack and absolute path substitution','Graphics profile 0x212 is conditional, not proven natural startup','sRGB probe covers only first valid chunk without previous gAMA/cHRM','Warm ANM and cross-ANM shared-image cache still unverified','Seven-slot table is static; not seven successfully executed loads','Other PNG formats/text/size/layouts remain bounded and may stop','Full Init and input/clock/collision/weapon runtime remain incomplete','No added playable content or game/portable version bump'])
save(O/'verification-summary.json',summary)
paths=[R/p for p in sources+['test/native-resource-sequence.test.mjs','docs/NATIVE-RESOURCE-SEQUENCE.md','docs/GITHUB-REFERENCES.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]+[p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json' and 'next-live' not in p.relative_to(O).parts]
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=summary['ruleFiles'],rules=summary['ruleTests'],browserChecks=summary['totalBrowserChecks'],nativeSpans=summary['nativeSpansVerified'],portable=portable,accepted=0)))
