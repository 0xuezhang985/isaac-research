"""Combine evidence only after the final regression, browser runs and original manifests pass."""
from pathlib import Path
import hashlib,json,re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-pocket-pools-10362'
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
rec=read(root/'qa/v1.03.62/verification-summary.json');g=root/'SKYFALL-DESCENT.html';h=sha(g)
assert h==rec['portable']['sha256'] and g.stat().st_size==rec['portable']['bytes']
fam=read(q/'family/verification.json');off=read(q/'family/rune-consumers/report.json');v=read(q/'verification.json')
assert fam['portableSha256']==h==off['sha256'] and fam['nativePocketInputs']==v['fixtureSHA']==sha(q/'numeric.json.gz')
assert fam['runeConsumerSHA256']==sha(q/'family/rune-consumers/report.json') and fam['active']==[94,96,98,131,271] and set(fam['blocked'])=={362,389,500}
assert [x['id'] for x in off['rows'] if x.get('end')]==v['runePlayableConsumers']==[32,37,39]
assert len(off['rows'])==len(v['allRuneIds'])==28 and off['isolated'] and not off['errors'] and not off['other']
b=(q/'rules-final.log').read_bytes();t=b.decode('utf-16') if b.startswith(b'\xff\xfe') else b.decode('utf-8-sig');nums={k:int(re.search(r'\b'+k+r' (\d+)\s*$',t,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped','todo']};assert nums['tests']==nums['pass']>0 and not any(nums[k] for k in ('fail','cancelled','skipped','todo'))
dash=read(q/'dashboard/browser-report.json');detail=read(q/'detail.json');assert not dash['errors'] and len(dash['checks'])==23 and len(detail['seen'])==4 and not detail['errors']
z=read(n/'ghidra-pools.json');assert len(z['normalized_result']['items'])==5 and all(r['status']=='ok' for r in z['normalized_result']['items'])
for line in (n/'SHA256SUMS.txt').read_text().splitlines():
 expected,name=line.split('  ',1);assert sha(n/name)==expected,name
for a in ('tag','tag-body','tag-runes'):assert sha(n/(a+'-a.json'))==sha(n/(a+'-b.json'))
p=read(root/'migration-progress.json');assert p['acceptedMilestones']==0 and p['workUnits'][-1]['id']=='native-pocket-pools-10362'
r={'workUnit':p['workUnits'][-1]['id'],'version':p['playableVersion'],'newPlayable':[],'nativeComplete':False,'acceptedMilestones':p['acceptedMilestones'],'portable':rec['portable'],'unchangedPlayBuild':True,'runtimeIntegrated':False,'ghidraEvidence':z['evidence_id'],'nativePE':v['pe'],'privateFileManifestSHA256':sha(n/'SHA256SUMS.txt'),'scopeReport':'verification.json','scopeSHA256':sha(q/'verification.json'),'familySHA256':sha(q/'family/verification.json'),'rules':nums,'dashboardChecks':len(dash['checks']),'bilingualDetails':len(detail['seen']),'offline':{'allOutcomes':28,'exercised':v['runePlayableConsumers'],'notCollectible':25,'packageSHA256':off['sha256']},'clock':'Not rerun: same package SHA as 1.03.62; previous normal play ended at its 18-minute observation limit, not a win.','screenshots':['rune-review.jpg','zh-review.jpg']}
(q/'receipt.json').write_text(json.dumps(r,indent=2)+'\n',encoding='utf-8');print(json.dumps(r['rules']),r['offline'],r['acceptedMilestones'])
