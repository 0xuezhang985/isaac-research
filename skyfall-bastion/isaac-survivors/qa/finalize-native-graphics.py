"""Finalize current graphics evidence; never changes milestone acceptance."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-graphics-init'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
ctor=load(O/'probe-1/result.json');layer=load(O/'layer-config-1/result.json');alpha=load(O/'alpha-1/result.json');assert ctor['passed'] and layer['passed'] and alpha['passed']
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42064\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for file,count in [('browser-results.json',10),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/file);assert not r['errors'] and len(r['checks'])==count;browser[file]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states);assert not list((O/'standard-client').glob('errors-*.json'))
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed);assert originals==load(R/'qa/native-player-post-blood/originals.json');save(O/'originals.json',originals)
prior=load(R/'qa/v0.15.4/unit-files.json')['files'];runtime=[f for f in prior if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
rotation=load(R/'qa/native-player-resource-sequence/session-12336/recording.json');assert rotation['passed']
for path,value in rotation['previousEvidence'].items():assert sha(path)==value,path
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'));assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2'
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['workUnits'][-1]['id']=='native-graphics-init-and-layer-config'
sources=['qa/probe-native-graphics-init.py','qa/native-crown-layer-config.py','qa/native-alpha-lookup.py','qa/native-graphics-startup-bit.py','qa/rotate-native-resource-recording.py','qa/inspect-native-graphics.py','qa/record-native-graphics.py','qa/finalize-native-graphics.py']
for source in sources:ast.parse((R/source).read_text('utf8'),filename=source)
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Explicit original graphics construction, same-stack conditional layer configuration, isolated RGBA lookup functions; not complete startup, PNG/render pipeline or engine',
 version='0.15.4',ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42064,newRuleTests=14,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 constructorInstructions=ctor['instructions'],layerInstructions=sum(s['instructions'] for s in layer['stages']),alphaInstructionsPerBranch=[sum(s['instructions'] for s in c['stages']) for c in alpha['cases']],
 pixelsPerAlphaBranch=65536,alphaBranches=2,wholeStartupExecuted=False,fullPngCallerExecuted=False,liveNativeSession=12336,liveNativePid=22224,boundary='0x756893',nextResource=layer['request'],
 normalClock=load(O/'runtime-offline-results.json')['states']['realtime'],health=health,portable=portable,originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],oldEvidencePreserved=rotation['previousEvidence'],
 visualReview=['byte-gallery.png','gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=['Standalone static script did not initially include existing Capstone dependency path','QA module URL not exposed; browser-only local source route added without server changes'],
 limits=['Zero-input graphics constructor called on an explicit separate stack','Selected graphics profile 0x212 is conditional, not proven complete startup state','Bit4 OR was one isolated original instruction','Alpha transforms were called separately, not from full PNG caller','Alternate table formula remains unknown; exact PE lookup is verified','Relative resource mounts, pack priority, full Player.Init and input/clock/collision/weapon runtime remain incomplete'])
save(O/'verification-summary.json',summary)
paths=[R/p for p in sources+['test/native-graphics-init.test.mjs','docs/NATIVE-GRAPHICS-INIT.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]+[p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json']
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=summary['ruleFiles'],ruleTests=summary['ruleTests'],browserChecks=summary['totalBrowserChecks'],boundary=summary['boundary'],portable=portable,accepted=0)))
