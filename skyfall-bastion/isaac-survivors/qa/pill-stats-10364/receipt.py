"""Reconcile a local dev build from independent numeric, browser and source evidence."""
from pathlib import Path
import json,hashlib,re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-pill-stats-10363'
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
ref=lambda p:p.relative_to(root).as_posix()
vr=root/'qa/v1.03.64/verification-summary.json';v=read(vr);g=root/'SKYFALL-DESCENT.html';fam=read(q/'family/verification.json')
assert sha(g)==fam['portableSha256']==v['portable']['sha256'] and g.stat().st_size==v['portable']['bytes']
assert set(fam['active'])=={94,96,98,131,271} and set(fam['blocked'])=={362,389,500}
native={}
for source,derived,size in [('counts','counts',60),('stats','native',425),('catalog','catalog',374)]:
 a=n/(source+'-a.json');state=read(a);assert len(state if isinstance(state,list) else state['rows'])==size
 assert sha(a)==sha(n/(source+'-b.json'))==sha(q/(derived+'.json'))
 native[derived]={'path':ref(q/(derived+'.json')),'sha256':sha(a),'cases':size}
gh=read(n/'ghidra.json');names={x['address'] for x in gh['normalized_result']['items'] if x['status']=='ok'}
assert {'0x7c4180','0x7abd30','0x7abd90'}<=names and gh['subject']['digest']['sha256']==read(q/'native.json')['sha']
v['nativeEvidence']={'pairs':native,'peSha256':gh['subject']['digest']['sha256'],'rawManifestSha256':sha(n/'SHA256SUMS.txt'),'reaEvidenceId':gh['evidence_id'],'relevantGhidraEntries':['0x7c4180','0x7abd30','0x7abd90'],'excludedMisaddress':'0x432810 is not the vector accessor; 0x42c810 is executed by the native stat replay.','fullUsePillVerified':False}
rt=read(root/v['itemAudit']['runtime']);ib=read(root/v['itemAudit']['browser']);assert rt['version']==ib['version']==v['version'] and not ib['errors'] and len(ib['rows'])==195
v['itemAudit'].update(scope=rt['scope'],browserPickupRows=195,boundary=ib['meaning'])
for name,ids in [('browser',list(range(11,19))+[47,48]),('previous-pockets',[2,3,5,6,7,9])]:
 t=read(q/(name+'.json'));assert t['isolatedSingleHtml'] and t['networkOffline'] and not t['external'] and not t['errors'] and sorted(row['route']['effect'] for row in t['rows'])==ids
v['offlineIsolation']={'report':ref(q/'browser.json'),'previousConsumersAndRejection':ref(q/'previous-pockets.json'),'newPillsUsed':10,'previousPillsUsed':5,'negativeControls':1,'networkRequests':0,'browserErrors':0}
v['family']={'report':ref(q/'family/verification.json'),'active':fam['active'],'blocked':fam['blocked']}
d=read(q/'dashboard.json');assert len(d['checks'])==4 and not d['errors'];v['scopeDashboard']={'report':ref(q/'dashboard.json'),'checks':d['checks'],'boundary':d['served']}
v['normalClock']=read(q/'normal.json');assert not v['normalClock']['debug'] and not v['normalClock']['errors'] and not v['normalClock']['net'];v['naturalWinVerified']=False
def counts(filename):
 s=(q/filename).read_text('utf-8-sig');d={k:int(re.search(r'^# '+k+r' (\d+)$',s,re.M)[1]) for k in ('tests','pass','fail','skipped','cancelled','todo')};assert d['tests']==d['pass'] and d['pass']>0 and not any(d[k] for k in ('fail','skipped','cancelled','todo'));return {**d,'report':ref(q/filename)}
v['fullRegression']=counts('regression.log');v['targeted']=counts('targeted.log')
m=read(root/'assets/SOURCE-MANIFEST.json');src=root.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack';assert sha(root/'assets/data.json')==m['data_sha256']
for row in m['files']:assert sha(src/row['source'])==row['sha256']==sha(root/row['output'])
v['sourceCheck']={'assetRecords':len(m['files']),'allMatchTheirLocalSources':True,'dataSHA256':m['data_sha256'],'newAssets':0}
progress=read(root/'migration-progress.json');assert progress['acceptedMilestones']==0 and progress['playableVersion']==v['version'] and progress['playableContent']['pillBaseEffects']==15
v['screenshotReview']=['offline-held.png','offline-used.png','dashboard-zh.png'];vr.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode())
print(v['portable'],v['fullRegression']['pass'],v['targeted']['pass'],v['sourceCheck']['assetRecords'])
