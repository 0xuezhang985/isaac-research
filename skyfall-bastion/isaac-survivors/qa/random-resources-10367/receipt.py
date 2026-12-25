"""Recheck the frozen local development build, not a milestone decision."""
from pathlib import Path
import hashlib,json,re
q=Path(__file__).resolve().parent;root=q.parent.parent;n=root.parent.parent/'isaac-re-random-resources-10366'
def read(p):return json.loads(p.read_bytes())
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def rel(p):return p.relative_to(root).as_posix()
vpath=root/'qa/v1.03.67/verification-summary.json';v=read(vpath);port=root/'SKYFALL-DESCENT.html'
pipe=read(q/'pipeline-final/verification.json');family=read(q/'family/verification.json')
assert sha(port)==pipe['portableSha256']==family['portableSha256']==v['portable']['sha256'] and v['portable']['bytes']==port.stat().st_size
for line in (n/'SHA256SUMS.txt').read_text().splitlines():
 h,filename=line.split('  ',1);assert sha(n/filename)==h
for k,h in pipe['pairs'].items():assert h==sha(n/(k+'-a.json'))==sha(n/(k+'-b.json'))
assert pipe['selectorCases']==4080 and pipe['profiles']==9 and pipe['joinedSourceCases']==8 and len(pipe['offlineRoutes'])==4
v['nativeEvidence']={**pipe,'privateIndexSha256':sha(n/'SHA256SUMS.txt'),'report':rel(q/'pipeline-final/verification.json'),'sourceComparisons':102}
rb=read(q/'browser.json');assert rb['singleHtml'] and rb['offline'] and not rb['errors'] and not rb['external']
by={r['route']['label']:r for r in rb['rows']};assert by['blended']['before']['paint']['blits']>0 and by['blended']['before']['paint']['key']=='pickupBlendedHeart'
assert [by['blended']['after'][k] for k in ('hp','soul')]==[6,1] and by['live-bomb']['after']['effects'] and by['gold-key']['after']['golden'] and by['eternal']['after']['eternal']==1
v['consumerBrowser']={'report':rel(q/'browser.json'),'routes':pipe['offlineRoutes'],'paint':by['blended']['before']['paint'],'setup':rb['fixture']}
v['normalClock']=read(q/'normal.json');assert not v['normalClock']['debug'] and v['normalClock']['wallSeconds']>=40 and not v['normalClock']['errors'] and not v['normalClock']['net']
dash=read(q/'dashboard.json');assert set(map(tuple,dash['checks']))=={(lang,id) for lang in ['en','zh'] for id in ['pockets:9@9','passives:collectible:31@30']} and not dash['errors'];v['dashboard']={'report':rel(q/'dashboard.json'),'checks':dash['checks'],'boundary':dash['served']}
standard=read(q/'standard/state-0.json');assert standard['mode']=='playing' and standard['fault'] is None and standard['version']==v['version'];v['standardClient']=rel(q/'standard/state-0.json')
b=read(root/v['itemAudit']['browser']);runtime=read(root/v['itemAudit']['runtime']);assert b['version']==runtime['version']==v['version'] and len(b['rows'])==195 and not b['errors']
v['itemAudit'].update(browserRows=195,boundary=b['meaning'],scope=runtime['scope']);v['family']={k:family[k] for k in ['active','blocked','originalCases','joinedProfiles','selectorCases']}
fr=read(q/'family/frontier.json');lil=next(r for r in fr['rows'] if r['id']==362);assert 'consumer:10.10' not in lil['missing'] and 'charged-key-consumer-and-unlock-state' in lil['missing'] and not lil['inGame']
d=read(q/'assets.json');man=read(root/'assets/SOURCE-MANIFEST.json');src=root.parent.parent/'isaac-re-analysis/resource_work/all_assets_by_pack'
for r in man['files']:assert sha(src/r['source'])==sha(root/r['output'])==r['sha256']
assert d['sha256']==sha(src/d['source']) and sha(root/'assets/data.json')==man['data_sha256']==d['dataSha256'] and d['layers']==6
v['sourceCheck']=d;v['screenshots']=[rel(q/p) for p in ['visual-resources-idle.jpg','dashboard-en.png','dashboard-zh.png','normal.png']]
txt=(q/'regression-final.log').read_text('utf-8-sig');counts={k:int(re.search(r'^# '+k+r' (\d+)$',txt,re.M)[1]) for k in ['tests','pass','fail','skipped','cancelled','todo']}
assert counts['tests']==counts['pass']>0 and not any(counts[k] for k in ['fail','skipped','cancelled','todo']);v['fullRegression']={**counts,'report':rel(q/'regression-final.log')}
assert read(root/'migration-progress.json')['acceptedMilestones']==0 and read(root/'migration-progress.json')['playableVersion']==v['version']
assert all(w not in port.read_bytes() for w in (b'isaac-re-random-resources-10366',b'prepared_selector',b'verified-a.json',b'joined-a.json'))
vpath.write_bytes((json.dumps(v,indent=2,ensure_ascii=False)+'\n').encode());print(v['portable'],counts['pass'],v['normalClock']['wallSeconds'])
