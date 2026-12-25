from pathlib import Path
import json,hashlib,re,datetime
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');S=Path(r'F:\xuhuohua\isaac-re-strength-runtime-20261025');A=Path(r'F:\xuhuohua\isaac-re-analysis');Q=R/'qa/unicorn-native-10344'
def read(p):return json.loads(p.read_text(encoding='utf-8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,d):p.write_bytes((json.dumps(d,ensure_ascii=False,indent=2)+'\n').encode('utf-8'))
at=datetime.datetime.now(datetime.timezone.utc).isoformat();previous=read(S/'final-verification.json');allowed={str(R/x)for x in ['AGENTS.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','migration/status.json','migration-progress.json','progress.md','migration/catalog.json','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md']}
changed=[r['path']for r in previous['files']if not Path(r['path']).exists()or sha(Path(r['path']))!=r['sha256']];assert set(changed)<=allowed,changed
base=read(E/'baseline.json');runtime=[r for r in base if r['path']!=str(R/'migration-progress.json')];assert all(sha(Path(r['path']))==r['sha256']for r in runtime)
manifest=read(R/'assets/SOURCE-MANIFEST.json');assert all(sha(R/r['output'])==r['sha256']for r in manifest['files']);assert sha(R/'assets/data.json')==manifest['data_sha256']
identity=read(E/'source-identity.json');sources=[r for k in ['items','costumes']for r in identity[k]];assert all(sha(Path(r['path']))==r['sha256']for r in sources);assert sha(A/'native_target/isaac-ng.exe')==identity['targetSHA256']
summary=read(Q/'verification-summary.json')
for label,fn,n in [('targeted','targeted-final.log',1268),('full','full-final.log',80559)]:
 text=(Q/fn).read_text(encoding='utf-8');assert re.search(rf'^# tests {n}$',text,re.M)and re.search(rf'^# pass {n}$',text,re.M)and re.search(r'^# fail 0$',text,re.M)
 summary['tests'][label]={'tests':n,'passed':n,'failed':0,'log':f'qa/unicorn-native-10344/{fn}','concurrency':4}
for mode,n in [('dashboard',23),('dashboard-item',8)]:
 fn='browser-report.json'if mode=='dashboard'else 'report.json';rep=read(Q/mode/fn);assert len(rep['checks'])==n and not rep['errors'];summary['tests'][mode]={'checks':n,'report':f'qa/unicorn-native-10344/{mode}/{fn}'}
summary['verifiedAt']=at;summary['allReleaseChecksPassed']=False;summary['screenshotsReviewed']+=['dashboard-item/detail-zh.png','dashboard/mobile.png'];summary['integrity']={'previousSealFiles':len(previous['files']),'plannedChanges':changed,'unexpectedChanges':[],'unchangedRuntimeBaselineFiles':len(runtime),'assetsVerified':len(manifest['files']),'originalSourceIdentitiesVerified':len(sources)+1};summary['remainingGates']=['Runtime77 still legacy; this unit is evidence only','Full source-entity NPC receiver/callbacks and original clock/collision not closed','Original77 costume/visual consumer not integrated','Natural completion not rerun and not accepted','Existing health-version gate remains failed; not changed in this unit','External review not performed']
save(Q/'verification-summary.json',summary)
sites=read(E/'effect77-query-sites.json');paths={Path(x['path'])for x in previous['files']}|{Path(r['path'])for r in sources}|{A/'native_target/isaac-ng.exe',S/'final-verification.json'}|{A/'native_full/pseudocode'/r['file']for r in sites}
paths|={p for root in [E,Q]for p in root.rglob('*')if p.is_file()and '__pycache__'not in p.parts};paths|={R/'docs/NATIVE-UNICORN-LIFECYCLE.md'}
out=E/'final-verification.json';assert not out.exists();paths.discard(out)
files=[dict(path=str(p),bytes=p.stat().st_size,sha256=sha(p))for p in sorted(paths)]
save(out,dict(at=at,goalStatus='active',priority='items first; enemy/Boss work deferred',runtimeIntegrated=False,runtimeFixed=False,nativeComplete=False,acceptedMilestonesAdded=0,verification=summary,nextWork=summary['nextWork'],files=files))
print(json.dumps(dict(files=len(files),changed=changed,runtimeFilesUnchanged=len(runtime),assetsVerified=len(manifest['files']),version=summary['version'],fullTests=summary['tests']['full']['passed'],accepted=summary['acceptedMilestones']),ensure_ascii=False))
