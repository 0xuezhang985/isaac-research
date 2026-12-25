"""Verify local development receipts, without changing milestone acceptance."""
from pathlib import Path
import hashlib, json, re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-room-pickup-sources-10365'
def read(p): return json.loads(p.read_bytes())
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def ref(p): return p.relative_to(root).as_posix()
vfile=root/'qa/v1.03.66/verification-summary.json';v=read(vfile);port=root/'SKYFALL-DESCENT.html'
pipe=read(q/'pipeline/verification.json');fam=read(q/'family/verification.json')
assert v['portable']['sha256']==sha(port)==pipe['portableSha256']==fam['portableSha256'] and v['portable']['bytes']==port.stat().st_size
for line in (n/'SHA256SUMS.txt').read_text('utf8').splitlines():
 digest,name=line.split('  ',1);assert sha(n/name)==digest
for kind,data in pipe['pairs'].items():assert sha(n/(kind+'-a.json'))==sha(n/(kind+'-b.json'))==data['sha256']
assert sum(len(r['drops']) for r in read(q/'native.json'))==964
v['nativeEvidence']={'peSha256':pipe['pe'],'reaEvidenceId':pipe['rea'],'pairs':pipe['pairs'],'spawnPositionComparisons':964,'rawIndexSha256':sha(n/'SHA256SUMS.txt'),'report':ref(q/'pipeline/verification.json'),'fullSourceLifecycleVerified':False}
for f in [q/'whole-pool.json',q/'pipeline/whole-pool.json']:
 d=read(f);assert (d['ordinaryRoutes'],d['admitted'],d['rejected'],len(d['lockedAtDefault']))==(42,19,23,8) and not d['external'] and not d['errors']
v['defaultPoolBrowser']={k:d[k] for k in ('ordinaryRoutes','admitted','rejected','lockedAtDefault','external','errors')};v['defaultPoolBrowser']['report']=ref(f)
for f in [q/'browser.json',q/'pipeline/browser.json']:
 b=read(f);assert b['networkOffline'] and b['singleHtml'] and not b['errors'] and not b['external'];seen=[]
 for row in b['rows']:
  start,end=row['spawned'],row['collected'];assert start['hearts'] and any(h['collected'] for h in end['hearts']);assert end['hp']+end['soul']>start['hp']+start['soul'];seen.append((row['route']['kind'],row['route']['id']))
 assert sorted(seen)==sorted([('pill',21),('card',6),('card',7),('card',79),('collectible',196),('collectible',370)])
v['consumerBrowser']={'routes':pipe['sources'],'report':ref(f),'setup':b['setup']}
v['family']={'report':ref(q/'family/verification.json'),'active':fam['active'],'blocked':fam['blocked']}
runtime=read(root/v['itemAudit']['runtime']);b=read(root/v['itemAudit']['browser']);assert len(b['rows'])==195 and not b['errors'] and runtime['version']==v['version']==b['version']
v['itemAudit'].update(scope=runtime['scope'],browserPickupRows=len(b['rows']),boundary=b['meaning'])
d=read(q/'dashboard.json');assert len(d['checks'])==4 and {r[0] for r in d['checks']}=={'en','zh'} and not d['errors'];v['scopeDashboard']={'checks':d['checks'],'boundary':d['served'],'report':ref(q/'dashboard.json')}
d=read(q/'normal.json');assert not d['debug'] and not d['net'] and not d['errors'] and d['wallSeconds']>=40 and d['end']['time']>40;v['normalClock']=d
s=read(q/'standard/state-0.json');assert s['version']==v['version'] and s['mode']=='playing' and s['fault'] is None;v['standardClient']=ref(q/'standard/state-0.json')
for name,log in [('fullRegression','regression-final.log'),('sourceRules','targeted.log'),('staggeredContactRegression','targeted-final.log')]:
 body=(q/log).read_text('utf-8-sig');counts={k:int(re.search(r'^# '+k+r' (\d+)$',body,re.M)[1]) for k in ('tests','pass','fail','skipped','cancelled','todo')};assert counts['tests']==counts['pass'] and counts['pass']>0 and not any(counts[k] for k in ('fail','skipped','cancelled','todo'));v[name]={**counts,'report':ref(q/log)}
manifest=read(root/'assets/SOURCE-MANIFEST.json');assert sha(root/'assets/data.json')==manifest['data_sha256'];src=root.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack'
for row in manifest['files']:assert sha(src/row['source'])==row['sha256']==sha(root/row['output'])
assert len(manifest['files'])==824
v['sourceCheck']={'originalAssetRecords':len(manifest['files']),'matchLocalSource':True,'newAssets':0,'dataSha256':manifest['data_sha256']}
html=port.read_bytes();assert all(x not in html for x in [b'from run_pool import',b'isaac-re-room-pickup-sources-10365',b'geometry-a.json',b'room-a.json',b'undefined/room.py'])
v['privateToolsNotBundled']=True
progress=read(root/'migration-progress.json');assert (progress['acceptedMilestones'],progress['playableVersion'],progress['playableContent']['pillBaseEffects'])==(0,v['version'],19)
v['screenshotReview']=[ref(q/f) for f in ('spawn-79.png','spawn-370.png','normal.png','dashboard-zh.png','visual-check.jpg')]
vfile.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode());print('SHA256',sha(port),'passes',v['fullRegression']['pass'],'asset hashes',len(manifest['files']))
