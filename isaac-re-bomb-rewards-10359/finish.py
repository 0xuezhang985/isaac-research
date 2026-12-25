from pathlib import Path
import json,hashlib
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=R/'qa/reward-bomb-hazards';N=Path(__file__).resolve().parent
j=lambda p:json.loads(p.read_bytes())
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
assert sha(N/'reference-a.json')==sha(N/'reference-b.json') and sha(N/'joins-a.json')==sha(N/'joins-b.json')
whole=(Q/'regression-final.log').read_text(encoding='utf-8-sig');assert all(s in whole for s in ['tests 87401','pass 87401','fail 0','skipped 0','cancelled 0'])
web=j(Q/'dashboard/browser-report.json');details=j(Q/'detail-checks.json');assert not web['errors'] and not details['errors'] and len(web['checks'])==23 and len(details['seen'])==3
f=j(Q/'family-final/verification.json');o=j(Q/'family-final/offline.json');assert not o['network'] and not o['errors'] and [r['id'] for r in o['rows']]==[94,96,98]
release=j(R/'qa/v1.03.58/verification-summary.json');p=R/'SKYFALL-DESCENT.html';assert f['portableSha256']==release['portable']['sha256']==sha(p)
a=j(N/'rea-bombs.json');assert a['normalized_result']['succeeded']==3 and 'ghidra' in json.dumps(a).lower()
d={'workUnit':'reward-bomb-hazards','playableVersion':f['version'],'originalEvidenceId':a['evidence_id'],'nativeRepeatSha256':{'windows':sha(N/'reference-a.json'),'producerPaths':sha(N/'joins-a.json')},'modelReport':'verification.json','familyReport':'family-final/verification.json','fullRegression':{'pass':87401,'fail':0,'skipped':0,'log':'regression-final.log'},'browser':{'registerChecks':23,'itemLinks':len(details['seen']),'offlineRewardItems':[r['id'] for r in o['rows']],'errors':[],'networkRequestsFromOfflineGame':[],'screenshotsInspected':['project-register.png','dashboard/desktop.png','family-verified/reward-94.png']},'portable':{'bytes':p.stat().st_size,'sha256':sha(p),'changed':False},'newPlayableItems':0,'naturalWinTestedThisUnit':False,'accepted':j(R/'migration-progress.json')['acceptedMilestones']}
assert d['accepted']==0
with (Q/'summary.json').open('x',encoding='utf8') as fp:json.dump(d,fp,ensure_ascii=False,indent=2);fp.write('\n')
s='\n最终复核：87,401 项规则全过，任务页 23 项与 3 个详情证据链接通过；断网包中 94/96/98 均实际发奖。试玩包 SHA-256 未变，本单元未进行自然通关，不提升节点。汇总：qa/reward-bomb-hazards/summary.json。\n'
for p in [R/'progress.md',R/'docs/REWARD-BOMB-HAZARDS.md']:
 with p.open('ab') as fp:fp.write(s.encode('utf8'))
print('verified',d['portable'],d['accepted'])

