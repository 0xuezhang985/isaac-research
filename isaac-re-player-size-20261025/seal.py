from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,re
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/player-size-10343'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
log=(Q/'full-release-record.log').read_text(encoding='utf-8-sig')
counts={k:int(re.findall(r'^# '+k+r' (\d+)$',log,re.M)[-1]) for k in ['tests','pass','fail']}
assert counts==dict(tests=80158,**{'pass':80158},fail=0)
d=read(Q/'dashboard-verified/browser-report.json');assert len(d['checks'])==23 and not d['errors']
allowed={'AGENTS.md','CHANGELOG.md','SKYFALL-DESCENT.html','content.js','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','game.js','hud.js','index.html','item-costume-runtime.js','item-effects.js','migration-progress.json','migration/catalog.json','migration/status.json','package.json','progress.md','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md','render.js','test/item-coverage-235.test.mjs','test/item-pool-gaps-198.test.mjs','test/item-reachability-224.test.mjs','test/item-runtime-audit.test.mjs','test/literal-asset-audit-177.test.mjs','test/migration-frontier-255.test.mjs','test/migration-status-151.test.mjs'}
changed=[]
for x in read(E/'baseline.json')['files']:
 p=Path(x['path'])
 if sha(p)!=x['sha256']:
  assert x['category']=='workspace-snapshot' and p.relative_to(R).as_posix() in allowed,x
  changed.append(dict(path=str(p),before=x['sha256'],after=sha(p)))
for x in read(R/'assets/SOURCE-MANIFEST.json')['files']:assert sha(R/x['output'])==x['sha256']
for x in read(E/'source-fingerprints.json'):assert sha(Path(x['path']))==x['sha256']
for x in read(E/'player-config-evidence.json')['rows']:assert sha(Path(x['path']))==x['sha256']
for x in read(R/'migration/catalog.json')['sources'].values():assert sha(Path(x['path']))==x['sha256']
v=read(Q/'verification-summary.json');assert sha(R/'SKYFALL-DESCENT.html')==v['portable']['sha256']
v['tests']['full']=dict(tests=80158,passed=80158,failed=0,log='qa/player-size-10343/full-release-record.log',concurrency=4,reporter='tap')
v['tests']['dashboard']['finalCatalogRetest']='qa/player-size-10343/dashboard-verified/browser-report.json'
v['integrity']['finalPlannedWorkspaceChanges']=changed
v['visualInspection'].append('dashboard-verified/chinese-detail.png')
v['verifiedAt']=datetime.now(timezone.utc).isoformat()
write(Q/'verification-summary.json',v);write(R/'qa/v1.03.43/verification-summary.json',v)
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0 and p['playableVersion']=='1.03.43'
files=[];seen=set()
def add(path,category):
 if not path.is_file() or str(path) in seen:return
 seen.add(str(path));files.append(dict(path=str(path),category=category,bytes=path.stat().st_size,sha256=sha(path)))
for path in sorted(E.rglob('*')):
 if path.name!='final-verification.json':add(path,'immutable-evidence')
for folder in [Q,R/'qa/v1.03.43']:
 for path in sorted(folder.rglob('*')):add(path,'qa')
for pattern in ['*.js','*.mjs','*.html','*.css']:
 for path in sorted(R.glob(pattern)):add(path,'workspace-snapshot')
for path in sorted((R/'test').glob('*.mjs')):add(path,'workspace-snapshot')
for name in ['package.json','AGENTS.md','CHANGELOG.md','progress.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','docs/PLAYER-SIZE-1.03.43.md','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md']:
 add(R/name,'workspace-snapshot')
dest=E/'final-verification.json';assert not dest.exists()
write(dest,dict(at=v['verifiedAt'],goalStatus='active',priority='items and item familiars first; enemy/Boss-specific work deferred',runtimeIntegrated=True,nativeComplete=False,acceptedMilestonesAdded=0,verification=v,nextWork=p['nextWork'],files=files))
print(json.dumps(dict(version=v['version'],sealedFiles=len(files),nativeComplete=False,acceptedMilestones=0,portable=v['portable'],next='Strength card actual runtime integration; do not repeat size-only proof')))
