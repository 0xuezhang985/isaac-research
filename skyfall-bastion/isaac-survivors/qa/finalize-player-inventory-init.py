"""Run once after actual review of native-regression and dashboard screenshots."""
from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-inventory-init'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
assert not (O/'unit-files.json').exists(),'Already finalized'
summary=read(O/'verification-summary.json');assert summary['dashboardAuditPending']
d=read(O/'dashboard/browser-report.json');assert len(d['checks'])==23 and not d['errors'] and d['authoritativeProgressMutated'] is False
export=read(O/'dashboard/export.json');assert len(export['tasks'])==60 and any(t['id']=='work:native-player-inventory-init' for t in export['tasks'])
target=(O/'dashboard-targeted.txt').read_text(encoding='utf8');assert 'tests 22' in target and 'fail 0' in target
finalRules=read(O/'full-rules-final.json');assert len(finalRules)==73 and sum(x['tests'] for x in finalRules)==41918 and not any(x['exitCode'] for x in finalRules)
lastTarget=(O/'targeted-3-comment-audit.txt').read_text(encoding='utf8');assert 'tests 40' in lastTarget and 'fail 0' in lastTarget
for name in ['desktop.png','chinese-detail.png','mobile.png']:assert (O/'dashboard'/name).is_file()
p=read(R/'migration-progress.json');c=read(R/'migration/catalog.json');status=read(R/'migration/status.json')
assert p['workUnits'][-1]['id']==summary['unit'] and len(p['workUnits'])==60 and p['acceptedMilestones']==p['deliveryPercent']==0
assert c['progressAtBuild']==dict(workUnits=60,acceptedMilestones=0) and c['playableVersion']=='0.14.0' and c['version']==status['version']=='0.1.0'
assert status['entries']['plan:inventory']['state']=='partial' and status['entries']['plan:inventory']['checked']==[]
assert '三组原生计数容器' in status['entries']['plan:inventory']['note'][1] and '背包计数' in c['documents'][p['workUnits'][-1]['source']]
for x in read(O/'changed-files.json'):assert sha(R/x['file'])==x['afterSHA256'],'Concurrent ledger change'
for x in read(O/'source-identity.json'):assert sha(Path(x['path']))==x['sha256']
for x in read(O/'served-files.json'):
 assert sha(R/x['file'])==x['sha256']
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==x['sha256']
assert sha(R/'SKYFALL-DESCENT.html')==summary['artifact']['sha256']
oldNative=read(R/'qa/native-player-shoot-gate/unit-files.json');ledgers={'migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md'}
assert all(sha(R/x['path'])==x['sha256'] for x in oldNative if x['path'] not in ledgers)
oldWeb=read(R/'qa/migration-dashboard/files.json');allowed={'migration/catalog.json','migration/status.json','qa/migration-dashboard/browser.mjs'}
assert all(sha(R/x['path'])==x['sha256'] for x in oldWeb if x['path'] not in allowed)
assert (R/'migration/rooms.json').read_bytes()==(O/'before/dashboard-rooms.json').read_bytes()
summary['limits'].append('Unwritten allocation capacity uses A5 fixture poison, not a native heap default')
summary.update(finalTargetedRun=3,finalRuleReport='full-rules-final.json',dashboardAuditPending=False,dashboard=dict(version='0.1.0',workUnits=60,targetedTests=22,browserChecks=23,browserErrors=0,actual60SecondSync=True,evidenceLinkAndLimitsVisible=True,fullFilteredExport=True,mobileNoOverflow=True,failedRuns=[1],finalRun=2,correction='Accepted-count DOM includes / 5; exact composite count now compared, no state changed',screenshots=['dashboard/desktop.png','dashboard/chinese-detail.png','dashboard/mobile.png']),finalizedAt=datetime.now(timezone.utc).isoformat())
save(O/'verification-summary.json',summary)
webChanges=[]
for name,before in [('migration/catalog.json','dashboard-catalog.json'),('migration/status.json','dashboard-status.json'),('qa/migration-dashboard/browser.mjs','dashboard-browser.mjs')]:webChanges.append(dict(path=name,beforeSHA256=sha(O/'before'/before),afterSHA256=sha(R/name)))
save(O/'dashboard-changes.json',webChanges)
e=read(R/'qa/native-player-inventory-init-evidence.json')
files=['native-player-inventory-init.js','scripts/verify-native-player-inventory-init.py','test/native-player-inventory-init.test.mjs','qa/player-inventory-init-browser.mjs','qa/run-player-inventory-init.py','qa/record-player-inventory-init.py','qa/finalize-player-inventory-init.py','qa/probe-player-inventory.py','qa/inspect-inventory-static.py','qa/native-player-inventory-init-evidence.json','docs/NATIVE-PLAYER-INVENTORY-INIT.md']+sorted(ledgers)+['scripts/'+n for n in e['dependencySha256']]
files+=[x['path'] for x in oldNative if '/' not in x['path'] and x['path'].endswith('.js')]
files+=sorted(allowed)+['migration/rooms.json','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md']
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save(O/'unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files])
print(json.dumps(dict(finalized=summary['unit'],manifestFiles=len(files),ruleTests=summary['ruleTests'],dashboardChecks=23,workUnits=60,newMilestonesAccepted=0)))
