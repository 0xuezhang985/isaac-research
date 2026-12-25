"""Create a new immutable evidence seal, without modifying any previous unit."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,difflib
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/familiar-color-10341'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
target=E/'final-verification.json';assert not target.exists()
v=read(Q/'verification-summary.json');p=read(R/'migration-progress.json')
assert v['version']==p['playableVersion']=='1.03.41';assert v['acceptedMilestones']==p['acceptedMilestones']==0
assert v['runtimeChecksPassed'] and v['tests']['full']['failed']==0 and v['tests']['targeted']['failed']==0
assert not v['nativeComplete'] and not v['allReleaseChecksPassed'];assert v['goalStatus']=='active' and v['priority']=='items-first'
assert v['tests']['dashboard']['finalCatalogRetest']=='passed';assert sha(R/'SKYFALL-DESCENT.html')==v['portable']['sha256']
for row in read(E/'baseline.json')['files']:
 if row['category']in ['immutable-evidence','qa']:assert sha(Path(row['path']))==row['sha256'],row['path']
for row in read(E/'source-fingerprints.json'):assert sha(Path(row['path']))==row['sha256'],row['path']
changes=[];diff=[]
for old in (E/'baseline').rglob('*'):
 if not old.is_file():continue
 name=old.relative_to(E/'baseline');new=R/name
 if new.is_file() and sha(old)!=sha(new):
  a,b=old.read_bytes(),new.read_bytes();changes.append({'file':str(name),'beforeSha256':sha(old),'afterSha256':sha(new),'beforeCRLF':a.count(b'\r\n'),'afterCRLF':b.count(b'\r\n')});diff.extend(difflib.unified_diff(a.decode('utf-8-sig').splitlines(True),b.decode('utf-8-sig').splitlines(True),fromfile='baseline/'+str(name),tofile=str(name)))
(E/'changes.diff').write_text(''.join(diff),encoding='utf-8');write(E/'changed-files.json',changes)
files={}
def add(f,category):
 if f.is_file():files[str(f)]={'path':str(f),'category':category,'bytes':f.stat().st_size,'sha256':sha(f)}
for f in E.rglob('*'):
 if '__pycache__' not in f.parts and f!=target:add(f,'immutable-evidence')
for folder in [Q,R/'qa/v1.03.41']:
 for f in folder.rglob('*'):add(f,'qa')
for pattern in ['*.js','*.mjs','test/*.mjs']:
 for f in R.glob(pattern):add(f,'workspace-snapshot')
for name in ['index.html','style.css','package.json','SKYFALL-DESCENT.html','CHANGELOG.md','progress.md','migration-progress.json','assets/data.json','assets/SOURCE-MANIFEST.json','migration/status.json','migration/catalog.json','migration/rooms.json','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md','docs/FAMILIAR-COLOR-1.03.41.md','docs/MIGRATION-MILESTONES.md']:
 add(R/name,'workspace-snapshot')
write(target,{'at':datetime.now(timezone.utc).isoformat(),'goalStatus':'active','priority':'items-first','runtimeIntegrated':True,'acceptedMilestonesAdded':0,'naturalCompletion':v['naturalCompletion'],'verification':str(Q/'verification-summary.json'),'files':sorted(files.values(),key=lambda r:r['path'])})
for row in read(target)['files']:assert sha(Path(row['path']))==row['sha256']
print(json.dumps({'sealedFiles':len(files),'failures':0,'sealSha256':sha(target)}))
