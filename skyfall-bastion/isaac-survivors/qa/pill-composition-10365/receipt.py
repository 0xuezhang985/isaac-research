from pathlib import Path
import json,hashlib,re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-pill-composition-10364'
def read(p):return json.loads(p.read_bytes())
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def ref(p):return p.relative_to(root).as_posix()
vfile=root/'qa/v1.03.65/verification-summary.json';v=read(vfile);port=root/'SKYFALL-DESCENT.html'
p=read(q/'pipeline-full/verification.json');fam=read(q/'family/verification.json')
assert v['portable']['sha256']==sha(port)==p['standaloneSha256']==fam['portableSha256'] and v['portable']['bytes']==port.stat().st_size
assert (p['newBase'],p['blockedThisCohort'])==([10,33,49],[32])
for k,f in p['pairs'].items():assert f['sha256']==sha(n/(k+'-a.json'))==sha(n/(k+'-b.json'))
v['nativeEvidence']={'peSha256':p['peSha256'],'reaEvidenceId':p['rea'],'rawIndexSha256':sha(n/'SHA256SUMS.txt'),'pairs':p['pairs'],'endToEndReport':ref(q/'pipeline-full/verification.json'),'fullUsePillVerified':False}
for file in [q/'whole-pool.json',q/'pipeline-full/whole-pool.json']:
 d=read(file);assert [d[k] for k in ('ordinaryRoutes','admitted','rejected')]==[42,18,24] and not d['external'] and not d['errors'] and len(d['lockedAtDefault'])==8
v['defaultPoolBrowser']={k:d[k] for k in ('ordinaryRoutes','admitted','rejected','lockedAtDefault','external','errors')};v['defaultPoolBrowser']['report']=ref(file)
s=read(q/'browser.json');assert s['isolatedSingleHtml'] and s['networkOffline'] and not s['errors'] and not s['external']
v['newConsumerBrowser']=ref(q/'browser.json')
v['family']={'report':ref(q/'family/verification.json'),'active':fam['active'],'blocked':fam['blocked']}
c=read(q/'dashboard.json');assert len(c['checks'])==4 and not c['errors'];v['scopeDashboard']={'checks':c['checks'],'boundary':c['served'],'report':ref(q/'dashboard.json')}
runtime=read(root/v['itemAudit']['runtime']);b=read(root/v['itemAudit']['browser']);assert len(b['rows'])==195 and not b['errors'] and runtime['version']==v['version']==b['version']
v['itemAudit'].update(scope=runtime['scope'],browserPickupRows=len(b['rows']),boundary=b['meaning'])
v['normalClock']=read(q/'normal.json');assert not v['normalClock']['debug'] and not v['normalClock']['net'] and not v['normalClock']['errors']
standard=read(q/'standard-clean/state-0.json');assert standard['version']==v['version'] and not standard.get('fault') and standard['mode']=='playing'
v['standardClient']=ref(q/'standard-clean/state-0.json')
for name,log in [('fullRegression','regression.log'),('targeted','targeted.log')]:
 text=(q/log).read_text('utf-8-sig');kv={k:int(re.search(r'^# '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','skipped','cancelled','todo']};assert kv['tests']==kv['pass'] and kv['pass']>0 and not any(kv[k] for k in ('fail','skipped','cancelled','todo'));v[name]={**kv,'report':ref(q/log)}
manifest=read(root/'assets/SOURCE-MANIFEST.json');assert sha(root/'assets/data.json')==manifest['data_sha256']
src=root.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack'
for row in manifest['files']:assert sha(src/row['source'])==row['sha256']==sha(root/row['output'])
v['sourceCheck']={'originalAssetRecords':len(manifest['files']),'matchLocalSource':True,'newAssets':0,'dataSha256':manifest['data_sha256']}
progress=read(root/'migration-progress.json');assert (progress['acceptedMilestones'],progress['playableVersion'],progress['playableContent']['pillBaseEffects'])==(0,'1.03.65',18)
v['screenshotReview']=['offline-orbit.png','offline-small.png','dashboard-zh.png'];vfile.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').encode());print(v['portable'],v['fullRegression']['pass'],v['targeted']['pass'],v['sourceCheck']['originalAssetRecords'])
