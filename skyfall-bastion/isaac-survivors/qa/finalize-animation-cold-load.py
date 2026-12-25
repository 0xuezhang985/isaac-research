"""One-time closure after actual game/dashboard screenshot review."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-cold-load';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
assert not (O/'unit-files.json').exists(),'Already finalized'
s=read(O/'verification-summary.json');assert s['dashboardAuditPending'] and s['targetedTests']==21
rules=read(O/'full-rules.json');assert len(rules)==75 and sum(x['tests'] for x in rules)==41967 and not any(x['exitCode'] for x in rules)
assert 'tests 22' in (O/'dashboard-tests.txt').read_text(encoding='utf8') and 'fail 0' in (O/'dashboard-tests.txt').read_text(encoding='utf8')
b=read(O/'browser/report.json');assert b['native']==dict(compared=15,invalidInputs=7,sourceXmlMatched=True,xmlNodes=26,mismatches=[]) and not b['errors'] and len(b['checks'])==10
d=read(O/'dashboard/browser-report.json');focused=read(O/'dashboard/current-task-report.json')
assert len(d['checks'])==23 and not d['errors'] and d['authoritativeProgressMutated'] is False
assert len(focused['checks'])==4 and not focused['errors']
export=read(O/'dashboard/latest-export.json');assert len(export['tasks'])==62 and next(x for x in export['tasks'] if x['id']=='work:native-animation-cold-load')['raw']['tests']==21
p=read(R/'migration-progress.json');catalog=read(R/'migration/catalog.json');status=read(R/'migration/status.json')
assert len(p['workUnits'])==62 and p['workUnits'][-1]['id']==s['unit']
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert p['playableVersion']=='0.14.0' and catalog['progressAtBuild']==dict(workUnits=62,acceptedMilestones=0)
assert catalog['version']==status['version']=='0.1.0' and catalog['playableVersion']=='0.14.0'
assert status['entries']['plan:resource-loading']['state']=='partial' and status['entries']['plan:resource-loading']['checked']==[]
assert 'XML 语法树已验证' in status['entries']['plan:resource-loading']['note'][1]
assert '冷动画资源' in catalog['documents'][p['workUnits'][-1]['source']]
assert (R/'migration/rooms.json').read_bytes()==(B/'dashboard-rooms.json').read_bytes()
for x in read(O/'changed-files.json'):assert sha(R/x['file'])==x['afterSHA256']
identity=read(O/'source-identity.json');assert len(identity)==292
for x in identity:assert sha(Path(x['path']))==x['sha256'],x['path']
for x in read(O/'served-files.json'):
 assert sha(R/x['file'])==x['sha256']
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==x['sha256']
assert sha(R/'SKYFALL-DESCENT.html')==s['artifact']['sha256']
previous=read(R/'qa/native-player-initial-defaults/unit-files.json')
allowed={'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
changed={x['path'] for x in previous if sha(R/x['path'])!=x['sha256']};assert changed==allowed,changed
for name in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:assert (R/name).read_bytes().startswith((B/Path(name).name).read_bytes())
s.update(finalizedAt=datetime.now(timezone.utc).isoformat(),dashboardAuditPending=False,dashboardTests=22,dashboardBrowserChecks=23,focusedDashboardChecks=4,dashboardScreenshotsReviewed=['dashboard/desktop.png','dashboard/chinese-detail.png','dashboard/mobile.png','dashboard/current-task.png'],previousManifestFiles=352,previousUnchangedFiles=347,previousChangedFiles=sorted(changed))
save(O/'verification-summary.json',s)
paths=[R/n for n in ['native-resource-path.js','scripts/verify-native-animation-cold-load.py','test/native-animation-cold-load.test.mjs','qa/animation-cold-load-browser.mjs','qa/run-animation-cold-load.py','qa/record-animation-cold-load.py','qa/finalize-animation-cold-load.py','qa/check-cold-load-task.mjs','qa/probe-animation-cold-load.py','qa/probe-animation-cold-file.py','docs/NATIVE-ANIMATION-COLD-LOAD.md','qa/native-animation-cold-load-evidence.json','migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md','migration/catalog.json','migration/status.json','migration/rooms.json','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md']]
paths += [x for x in O.rglob('*') if x.is_file() and '__pycache__' not in x.parts and x.name!='unit-files.json']
files=[dict(path=x.relative_to(R).as_posix(),bytes=x.stat().st_size,sha256=sha(x)) for x in sorted(set(paths)) if x.exists()]
save(O/'unit-files.json',files)
for x in files:assert sha(R/x['path'])==x['sha256']
print(json.dumps(dict(finalized=s['unit'],files=len(files),sourceHashes=len(identity),workUnits=62,acceptedMilestones=0,playableVersion=p['playableVersion'],dashboardTests=22,dashboardBrowserChecks=23,focusedDashboardChecks=4)))
