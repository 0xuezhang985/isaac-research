"""Verify and seal conditional controller/main-animation evidence."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-controller-init';N=R/'qa/native-player-resource-cache/next-init'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42123\b',rules) and re.search(r'fail 0\b',rules)
browser={}
for p,count in [('browser-results.json',11),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/p);assert len(r['checks'])==count and not r['errors'];browser[p]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
for file in ['result.json','player-anm/result.json','main-bind/result.json','cache-guard-checkpoint.json']:assert load(O/file)['passed']
stages=load(N/'sequence/stages.json');assert stages and all(not s['error'] and not s['fault'] for s in stages)
assert load(O/'next-main-init/rotation.json')['boundary']=='0x756b60'
for p in [O/'next-main-init/rotation.json',O/'next-main-init/allocator/rotation.json',O/'next-main-init/controller-log/rotation.json']:
 for file,digest in load(p)['previousEvidence'].items():assert sha(file)==digest,file
old=[f for f in load(R/'qa/native-player-resource-sequence/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/verified-3/')]
old += [f for f in load(R/'qa/native-player-resource-cache/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/next-live/')]
for f in old:assert sha(R/f['path'])==f['sha256'],f['path']
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
assert originals==load(R/'qa/native-player-resource-cache/originals.json');save(O/'originals.json',originals)
runtime=[f for f in load(R/'qa/v0.15.4/unit-files.json')['files'] if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'))
assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2'
assert sha(O/'isolated/SKYFALL-DESCENT.html')==portable['sha256']
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['workUnits'][-1]['id']=='native-player-controller-and-main-animation'
source=Path(load(O/'player-anm/input.json')['source']);tree=ET.parse(source).getroot()
missing=[s.attrib['Path'] for s in tree.findall('./Content/Spritesheets/Spritesheet') if not (source.parent/s.attrib['Path'].replace('\\','/')).is_file()]
sources=['qa/native-controller-init.py','qa/native-player-anm-reference.py','qa/native-player-main-bind.py','qa/native-xml-evidence.py','qa/native-resource-cache.py','qa/native-resource-sequence.py','qa/test-native-controller-init.py','qa/test-native-xml-pools.py','qa/test-native-resource-source-shape.py','qa/capture-native-controller-init.py','qa/seal-native-controller-init.py','qa/record-native-controller-init.py','qa/finalize-native-controller-init.py']
for p in sources:ast.parse((R/p).read_text('utf8'),filename=p)
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Conditional original controller, full player ANM parser and main Load(false) return; not natural startup or full Init',version='0.15.4',ruleFiles=len(list((R/'test').glob('*.test.mjs'))),ruleTests=42123,newRuleTests=18,hostGuardChecks=42,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,
 sourceAnmBytes=source.stat().st_size,sourceAnmSha256=sha(source),nativeXmlOverflowPools=8,animations=39,layers=15,layerTracks=585,sourceEmptyTracks=534,rawKeys=478,expandedRecords=670,runtimeBoundarySamples=1340,originalSetControllerReturned='0x756a8b',originalMainLoadReturned='0x756b60',loadGraphics=False,explicitAbsolutePathSubstitution=True,oldPreparedCacheReferences=5,newParsedCacheReferences=1,newPngLoads=0,newGpuUploads=0,retainedTextures=4,nativeInstructions=sum(s['instructions'] for s in stages),nativeSpansVerified=len(load(O/'native-spans.json')),previousClosedProofFilesUnchanged=len(old),
 originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],portable=portable,health=health,liveNativeSession=29328,liveNativePid=28264,recordingDirectory='qa/native-player-controller-init/next-main-init',
 visualReview=['player-layer-gallery.png','gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],freshNativeBootThisUnit=False,naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=['player-anm/failure-initial-inline-pool.json: resolved exporter ownership coverage; original parser had already succeeded','rules-initial-frame-count-failure.txt: raw key count was incorrectly used for expanded records; source-derived formula and all-track differential now pass'],
 limits=['Original native mounts and other prepared-cache references remain unproven; only the file argument is explicitly replaced','Parser ran on a separate dependency stack before returning to the actual Init call','Main Sprite metadata ready does not mean images loaded: all 15 image pointers are null','Browser gallery uses existing demo sheets and omits root composition; not native player PNG/render verification','Null/event counts and binding pointers verified, not complete event/null/root semantics','Complete Player.Init, manager return, native normal frame and input/clock/collision/weapon integration remain incomplete','No playable-content/version change or new accepted milestone'],missingPngsInSelectedSourcePack=missing)
save(O/'verification-summary.json',summary)
paths=[R/p for p in sources+['test/native-controller-init.test.mjs','test/native-player-anm-reference.test.mjs','docs/NATIVE-PLAYER-MAIN-ANIMATION.md','docs/GITHUB-REFERENCES.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]
paths += [p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json' and 'next-main-init' not in p.relative_to(O).parts]
paths += [p for p in N.rglob('*') if p.is_file()]
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=summary['ruleFiles'],rules=42123,browserChecks=summary['totalBrowserChecks'],preservedNativeFiles=len(old),portable=portable,accepted=0)))
