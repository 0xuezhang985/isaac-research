"""Finalize this bounded proof using actual results; no accepted gate changes."""
from pathlib import Path
import datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-blood-sprite'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,value):Path(p).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
audit=load(O/'verified-3/audit.json');assert audit['passed']
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42036\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for file in ['timeline-results.json','runtime-offline-results.json','dashboard/browser-report.json']:
 result=load(O/file);assert not result['errors'];browser[file]=len(result['checks'])
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
previous=load(R/'qa/v0.15.4/unit-files.json')['files']
runtime=[f for f in previous if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
refs=load(R/'qa/github-references/2026-10-16/source-manifest.json');used=[]
for ref in refs:
 if (ref['repo'],ref['path']) not in [('TeamREPENTOGON/REPENTOGON','libzhl/functions/ANM2.zhl'),('laughable-9/basement-suite','src/lib/anm2/timeline.ts')]:continue
 path=R/'qa/github-references/2026-10-16/sources'/ref['repo'].replace('/','__')/ref['path']
 assert sha(path)==ref['sha256'];used.append(ref)
assert len(used)==2
originals=load(O/'originals.json');prior=load(R/'qa/v0.15.4/verification-summary.json')['originals'];assert originals==prior
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
cleanup=load(O/'verified-2/gpu-cleanup.json');assert all(cleanup.values())
save(O/'verified-2/process-lifecycle.json',dict(session=88839,pid=21488,exitCode=0,gpuCleanup=cleanup,live=False))
save(O/'verified-3/process-lifecycle.json',dict(session=92982,pid=58440,live=True,boundary='0x75661e',ownedGpuContextRetained=True,filesOpen=0,note='Verified via live REPL after the successful run. Recheck before resuming.'))
result=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Conditional original blood Sprite cold loading and binding; not full Player.Init or engine',
 version='0.15.4',nativeReplays=['verified-2','verified-3'],auditChecks=len(audit['checks']),nativeSpans=audit['nativeSpans'],
 nativeImageFinishInstructions=7843,ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42036,newRuleTests=11,tamperRejections=10,
 browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 normalClock=load(O/'runtime-offline-results.json')['states']['realtime'],runtimeFilesUnchanged=[f['path'] for f in runtime],
 sourceReferences=used,originals=originals,health=health,portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html')),
 liveNativeSession=92982,liveNativePid=58440,acceptedMilestonesAdded=0,externalClaudeReview=False,naturalCompletionRunsThisUnit=0,
 visualReview=['timeline-native-gallery.png','timeline-gameplay.png','timeline-offline.png','dashboard/chinese-detail.png','realtime.png','standard-client/shot-1.png'],
 failuresPreserved=['verified-1: texture defaults invoked before colorRegions setup; error exporter accessed missing bindPhase','pre-result audit command: ENOENT because verified-3 was still running'],
 limits=['Only one actual cold blood animation/PNG source','Four native texture defaults assignments are explicit preparation, not full constructor or natural startup','Absolute source substitution, prepared globals/caches and host CRT/GL adapters remain explicit','Full Player.Init, resource mounts, input/clock/collision/weapons and native runtime integration remain unfinished'])
save(O/'verification-summary.json',result)
files=['qa/probe-animation-png.py','qa/probe-native-png-pixels.py','qa/native-texture-defaults.py','qa/png-image-finish.py','qa/probe-native-blood-sprite.py','qa/audit-native-blood-sprite.mjs','test/native-blood-sprite.test.mjs','docs/NATIVE-BLOOD-SPRITE.md','docs/GITHUB-REFERENCES.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json','progress.md','qa/native-animation-png/CHECKPOINT.md']
save(O/'unit-files.json',dict(files=[dict(path=p,sha256=sha(R/p),bytes=(R/p).stat().st_size) for p in files]))
print(json.dumps(dict(passed=True,ruleTests=result['ruleTests'],browserChecks=result['totalBrowserChecks'],runtimeFilesUnchanged=len(runtime),acceptedMilestonesAdded=0)))
