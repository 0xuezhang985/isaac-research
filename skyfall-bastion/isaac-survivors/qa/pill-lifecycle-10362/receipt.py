from pathlib import Path
import json,hashlib,re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-pill-lifecycle-10362'
read=lambda p:json.loads(p.read_bytes());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
ref=lambda p:p.relative_to(root).as_posix()
vr=root/'qa/v1.03.63/verification-summary.json';v=read(vr);pkg=root/'SKYFALL-DESCENT.html';fam=read(q/'family/verification.json')
assert sha(pkg)==v['portable']['sha256']==fam['portableSha256'] and pkg.stat().st_size==v['portable']['bytes']
assert set(fam['active'])=={94,96,98,131,271} and set(fam['blocked'])=={362,389,500}
gh=read(n/'ghidra-pill.json');assert gh['normalized_result']['succeeded']==8
pool=read(q/'native.json');use=read(q/'use.json')
assert sha(q/'native.json')==sha(n/'a.json')==sha(n/'b.json') and sha(q/'use.json')==sha(n/'use-a.json')==sha(n/'use-b.json')
assert (len(pool['runs']),len(pool['lookups']),len(use))==(96,56,160)
v['nativeEvidence']={'pe':pool['sha256'],'ghidraEvidenceId':gh['evidence_id'],'rawManifestSha256':sha(n/'SHA256SUMS.txt'),'runTableAndMutations':sha(q/'native.json'),'useRequestMatrix':sha(q/'use.json'),'limits':'Prepared offline base config, no mods; five resource dispatch branches, not entire UsePill or original engine.'}
rt=read(root/v['itemAudit']['runtime']);ab=read(root/v['itemAudit']['browser']);assert rt['version']==ab['version']==v['version'] and not ab['errors'] and len(ab['rows'])==195
v['itemAudit'].update(scope=rt['scope'],browserPickupRows=195,boundary=ab['meaning']);proof=read(q/'browser.json')
assert proof['networkOffline'] and proof['isolatedSingleHtml'] and not proof['errors'] and not proof['external'] and sorted(x['route']['effect'] for x in proof['rows'])==[2,3,5,6,7,9]
v['offlineIsolation']={'report':ref(q/'browser.json'),'pocketRoutes':6,'networkRequests':0,'errors':0}
v['family']={'report':ref(q/'family/verification.json'),'active':fam['active'],'blocked':fam['blocked']}
d=read(q/'dashboard.json');assert len(d['checks'])==4 and not d['errors'];v['scopeDashboard']={'report':ref(q/'dashboard.json'),'englishAndChinese':True,'boundary':d['served']}
v['normalClock']=read(q/'normal.json');assert not v['normalClock']['debug'] and not v['normalClock']['errors'];v['naturalWinVerified']=False
m=read(root/'assets/SOURCE-MANIFEST.json');src=root.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack'
assert m['data_sha256']==sha(root/'assets/data.json')
for row in m['files']:assert sha(src/row['source'])==row['sha256']==sha(root/row['output'])
now=read(root/'qa/originals-verification.json');prev=read(root/'qa/room-bombs-10359/originals.json');assert sorted(now['changed'])==sorted(prev['mismatchPaths'])
v['sourceCheck']={'assetRecordsChecked':len(m['files']),'allLocalOutputsMatchSelectedSource':True,'skyfallHistoricalBaseline':{'checked':now['checked'],'unchanged':now['unchanged'],'samePreviouslyDivergentPaths':len(now['changed']),'boundary':'Not proof of identical current bytes to previous run.'}}
log=(q/'regression.log').read_text('utf-8-sig');counts={k:int(re.search(r'^# '+k+r' (\d+)$',log,re.M)[1]) for k in ('tests','pass','fail','skipped','cancelled','todo')};assert counts['tests']==counts['pass'] and not any(counts[x] for x in ('fail','skipped','cancelled','todo'))
v['fullRegression']={**counts,'report':ref(q/'regression.log')};v['screenshotReview']=['offline-held.png','offline-used.png','dashboard-zh.png'];v['localhost']='No persistent listener verified; run npm start locally for the dedicated task webpage.'
vr.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode());print(v['portable'],counts)
