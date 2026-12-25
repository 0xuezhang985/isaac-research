"""Evidence closure for a WIP native prefix, with no full-engine acceptance."""
from pathlib import Path
import datetime,hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-png'
def read(p):return json.loads(p.read_text('utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,j):p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8',newline='')
v=read(O/'probe-6/prefix-verification.json');d=read(O/'final-dashboard-0152/browser-report.json')
assert len(v['checks'])==49 and len(v['rejectedMutations'])==10 and not v['completePngDecode']
assert len(d['checks'])==23 and not d['errors'] and not d['authoritativeProgressMutated']
rules=(O/'dashboard-and-color-rules.txt').read_text('utf8')
assert 'tests 29' in rules and 'pass 29' in rules and 'fail 0' in rules
m=read(R/'migration-progress.json');assert m['playableVersion']=='0.15.2' and m['acceptedMilestones']==0 and len(m['workUnits'])==66
old=read(R/'qa/v0.15.2/verification-summary.json')
assert sha(R/'SKYFALL-DESCENT.html')==old['portable']['sha256']
current_core=[]
for row in read(R/'qa/v0.15.2/unit-files.json'):
    if row['path'] in ['game.js','render.js','content.js','index.html','server.mjs','package.json','SKYFALL-DESCENT.html']:
        assert sha(R/row['path'])==row['sha256'],row['path']
        current_core.append(row['path'])
assert {'game.js','render.js','content.js','index.html'}.issubset(current_core)
base=read(R/'qa/baseline.json');changed=[x['path'] for x in base if sha(R.parent/x['path'])!=x['sha256']]
assert changed==old['originals']['changed']
for row in read(R/'qa/v0.15.0/skyfall-reference.json'):assert sha(Path(row['path']))==row['sha256']
health=read_url=lambda name:urllib.request.urlopen('http://127.0.0.1:8162/'+name,timeout=20).read()
assert json.loads(health('health'))['version']=='0.15.2'
served=[]
for name in ['game.js','render.js','content.js','index.html','migration-progress.json','migration/status.json','migration/catalog.json','qa/native-animation-png/probe-6/prefix-verification.json']:
    raw=health(name);assert raw==(R/name).read_bytes(),name
    served.append(dict(path=name,bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()))
assert '条件ANM' in (R/'migration/status.json').read_text('utf8')
assert '图像准备前缀' in (R/'progress.md').read_text('utf8')
setjmp=read(O/'probe-6/setjmp-instructions.json')
assert setjmp['instructions'][0]['address']=='0x51016040' and not setjmp['longjmpVerified']
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='native PNG header/row preparation only; WIP',
    nativeSourceCases=1,independentChecks=49,auditCheckerNegativeCases=10,nativeMalformedPngCases=0,
    nativePngInstructions=v['nativeInstructions'],codeSpans=v['codeSpans'],constantSpans=v['constantSpans'],
    originalSourceFilesChecked=337,nativeReadCalls=30,nativeReadBytes=2741,nativePixelsProduced=0,
    actualSetjmpInstructionAddresses=len(setjmp['instructions']),originalRuntimeVersionKnown=False,longjmpVerified=False,
    ruleTests=29,dashboardBrowserChecks=23,browserErrors=0,
    screenshotsViewed=['final-dashboard-0152/desktop.png','final-dashboard-0152/chinese-detail.png','final-dashboard-0152/mobile.png'],
    gameVersion='0.15.2',runtimeFilesUnchanged=current_core,portable=old['portable'],
    originals=dict(checked=len(base),changed=changed),skyfallReferenceFilesUnchanged=4,servedFiles=served,
    activeNativeProbe=dict(session=51487,pid=18100,boundary='0xa230b0',pixelAllocationPending=True),
    nativeDecodeCompleted=False,fullPlayerInitCompleted=False,originalEngineRecovered=False,
    pngCompletedWorkUnitAdded=False,acceptedMilestonesAdded=0,
    naturalRunOrOfflineMilestoneAcceptancePerformedInThisUnit=False,externalClaudeReview=False)
write(O/'verification-summary.json',summary)
files=[p for p in (O/'probe-6').rglob('*') if p.is_file()]
files += [p for p in (O/'final-dashboard-0152').rglob('*') if p.is_file()]
for name in ['CHECKPOINT.md','verification-summary.json','dashboard-build.log','dashboard-and-color-rules.txt','dashboard-browser.log','probe-3/terminal-state.json','probe-3/resume-heap-1.json','probe-5/export-failure.txt']:
    files.append(O/name)
for name in ['docs/NATIVE-PNG-PREFIX.md','docs/NATIVE-MECHANICS-NEXT.md','progress.md','migration-progress.json','migration/status.json','migration/catalog.json',
             'qa/probe-animation-png.py','qa/png-gl-capability.py','qa/query-hidden-opengl.py','qa/verify-png-header-prefix.py','qa/record-png-prefix.py','qa/finalize-png-prefix.py']:
    files.append(R/name)
write(O/'unit-files.json',[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(files))])
print(json.dumps(dict(nativePrefixChecks=49,auditRejections=10,ruleTests=29,browserChecks=23,manifestFiles=len(set(files)),accepted=0,portableUnchanged=True)))
