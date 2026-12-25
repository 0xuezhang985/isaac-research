"""One-time closure after actual screenshot review; no milestone promotion."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-initial-defaults';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
assert not (O/'unit-files.json').exists(),'Already finalized'
s=read(O/'verification-summary.json');assert s['dashboardAuditPending'] and s['targetedTests']==28
rules=read(O/'full-rules-final-2.json');assert len(rules)==74 and sum(x['tests'] for x in rules)==41946 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'migration-dashboard.test' in x['file'])['tests']==22
assert next(x for x in rules if 'native-player-initial-defaults.test' in x['file'])['tests']==28
b=read(O/'browser/report.json');assert b['native']==dict(compared=7,boundaries=1,invalidInputs=3,mismatches=[]) and not b['errors'] and len(b['checks'])==10
d=read(O/'dashboard/browser-report.json');f=read(O/'dashboard/current-task-report.json')
assert len(d['checks'])==23 and not d['errors'] and d['authoritativeProgressMutated'] is False
assert len(f['checks'])==4 and not f['errors']
export=read(O/'dashboard/latest-export.json');assert len(export['tasks'])==61 and next(x for x in export['tasks'] if x['id']=='work:native-player-initial-defaults')['raw']['tests']==28
p=read(R/'migration-progress.json');catalog=read(R/'migration/catalog.json');status=read(R/'migration/status.json')
assert len(p['workUnits'])==61 and p['workUnits'][-1]['id']==s['unit'] and p['workUnits'][-1]['tests']==28
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert p['playableVersion']=='0.14.0' and catalog['progressAtBuild']==dict(workUnits=61,acceptedMilestones=0)
assert catalog['version']==status['version']=='0.1.0' and catalog['playableVersion']=='0.14.0'
assert status['entries']['plan:player-init']['state']=='partial' and status['entries']['plan:player-init']['checked']==[]
assert 'TearFlags身份已纠正' in status['entries']['plan:player-init']['note'][1]
assert '玩家初始化' in catalog['documents'][p['workUnits'][-1]['source']]
assert (R/'migration/rooms.json').read_bytes()==(B/'dashboard-rooms.json').read_bytes()
for x in read(O/'changed-files.json'):assert sha(R/x['file'])==x['afterSHA256']
for x in read(O/'source-identity.json'):assert sha(Path(x['path']))==x['sha256']
for x in read(O/'served-files.json'):
 assert sha(R/x['file'])==x['sha256']
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==x['sha256']
assert sha(R/'SKYFALL-DESCENT.html')==s['artifact']['sha256']
previous=read(R/'qa/native-player-inventory-init/unit-files.json')
ledgers={'migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md'}
allowed=ledgers|{'migration/catalog.json','migration/status.json','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md'}
assert all(sha(R/x['path'])==x['sha256'] for x in previous if x['path'] not in allowed)
for n in ledgers:assert sha(B/Path(n).name)==next(x['sha256'] for x in previous if x['path']==n)
for n in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:assert (R/n).read_bytes().startswith((B/Path(n).name).read_bytes())
old=read(B/'migration-progress.json');assert p['workUnits'][:-1]==old['workUnits']
for n in ['desktop.png','chinese-detail.png','mobile.png','current-task.png']:assert (O/'dashboard'/n).is_file()
s.update(dashboardAuditPending=False,finalRuleReport='full-rules-final-2.json',finalizedAt=datetime.now(timezone.utc).isoformat(),inputValidationCorrection='Three sparse-array counterexamples failed targeted run 2. Indexed uint32 validation passes targeted run 3 and Chromium; missing and sparse words never fall back to zero.',finalBrowserReport='browser/report.json',previousBrowserReport='browser-before-input-guard/report.json',dashboard=dict(version='0.1.0',workUnits=61,targetedTests=22,browserChecks=23,currentTaskChecks=4,browserErrors=0,actual60SecondSync=True,currentEvidenceAndLimitsVisible=True,latestFullFilteredExport=True,mobileNoOverflow=True,failedCurrentTaskRuns=[1],finalCurrentTaskRun=2,currentTaskCorrection='Switch language before opening modal; no forced click or page code change',screenshots=['dashboard/desktop.png','dashboard/chinese-detail.png','dashboard/mobile.png','dashboard/current-task.png']))
save(O/'verification-summary.json',s)
save(O/'dashboard-changes.json',[dict(path=n,beforeSHA256=sha(B/backup),afterSHA256=sha(R/n)) for n,backup in [('migration/catalog.json','dashboard-catalog.json'),('migration/status.json','dashboard-status.json'),('migration/rooms.json','dashboard-rooms.json')]])
e=read(R/'qa/native-player-initial-defaults-evidence.json')
files=['native-player-initial-defaults.js','scripts/verify-native-player-initial-defaults.py','test/native-player-initial-defaults.test.mjs','qa/player-initial-defaults-browser.mjs','qa/check-player-defaults-task.mjs','qa/run-player-initial-defaults.py','qa/record-player-initial-defaults.py','qa/finalize-player-initial-defaults.py','qa/probe-player-defaults.py','qa/native-player-initial-defaults-evidence.json','docs/NATIVE-PLAYER-INITIAL-DEFAULTS.md']+sorted(allowed)+['migration/rooms.json','qa/migration-dashboard/browser.mjs']+['scripts/'+n for n in e['dependencySha256']]
files+=[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save(O/'unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files])
print(json.dumps(dict(finalized=s['unit'],manifestFiles=len(files),sourceHashes=s['sourceHashesMatched'],rules=s['ruleTests'],dashboardChecks=27,workUnits=61,accepted=0)))
