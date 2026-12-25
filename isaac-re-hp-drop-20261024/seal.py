from pathlib import Path
import datetime, hashlib, json

R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
B=Path(__file__).resolve().parent
V=Path('F:/xuhuohua/isaac-re-bandage-extra-fire-20261024')
Q=R/'qa/hp-drop-10331'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf8'))
write=lambda p,d:p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
old=read(V/'final-verification.json');changed=[];sources={}
for name,value in old['sources'].items():
 p=(R/name).resolve();assert p.is_relative_to(R.resolve())
 sources[name]=sha(p)
 if sources[name]!=value:changed.append(name)
allowed={'migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md'}
assert not set(changed)-allowed,changed
base=read(B/'baseline.json')
for source in base['sources']:
 p=Path(source['path'])
 if p.suffix=='.js' or p.name in ['package.json','index.html']:assert sha(p)==source['sha256']
for source in read(B/'static-source-map.json')['sources']:assert sha(Path(source['path']))==source['sha256']
assets=read(B/'original-assets-verification.json');assert not assets['mismatches']
assert sha(R/'SKYFALL-DESCENT.html')==old['portable']['sha256']
native=read(B/'native-a.json');diff=read(B/'differential-final.json')
assert sha(B/'native-a.json')==sha(B/'native-b.json') and diff['differences']==0
dash=read(Q/'dashboard/browser-report.json');assert len(dash['checks'])==23 and not dash['errors']
assert len(list((Q/'standard').glob('state-*.json')))==2 and not list((Q/'standard').glob('errors-*.json'))
summary=read(Q/'verification-summary.json');summary['tests']['dashboard']={'rules':22,'browserChecks':23,'errors':[]};summary['tests']['standardClient']={'iterations':2,'errors':[]}
summary['originalAssets']=assets;summary['previousSourceFingerprints']={'checked':len(sources),'changed':changed,'gameplayChanged':False}
summary['imagesReviewed']=['online/level4-monstro.png','offline/level4-gaper.png','dashboard/chinese-detail.png','standard/shot-1.png']
summary['allReleaseChecksPassed']=False;summary['httpHealthRecheckedThisUnit']=False
summary['retainedFailures']=['probe-initial.py / probe-a-failure.json: missing fixture exit initialization','probe-first-passing.py / probe-b.json: gate seed did not trigger; corrected and rerun native-a/b','differential.json used witnesses; superseded by differential-final.json executing six incorrect models']
summary['at']=datetime.datetime.now(datetime.timezone.utc).isoformat();write(Q/'verification-summary.json',summary)
for name in ['docs/NATIVE-HP-DROP-CHAIN.md','qa/hp-drop-10331/browser.mjs','qa/hp-drop-10331/verification-summary.json']:sources[name]=sha(R/name)
artifacts={}
for root in [B,Q]:
 for p in sorted(root.rglob('*')):
  if p.is_file() and p.name not in ['final-verification.json','seal.log']:artifacts[str(p)]=sha(p)
seal={'at':summary['at'],'version':'1.03.31','status':'verified-bounded-evidence-runtime-gap','sources':sources,'changedPriorSources':changed,'artifacts':artifacts,'portable':summary['portable'],'acceptedMilestones':0,'fullGoalComplete':False,'runtimeFixed':False,'fullOriginalEngineParity':False,'readOnlyOriginalAssetFilesVerified':assets['files'],'nativeCaptureSha256':sha(B/'native-a.json')}
assert not (B/'final-verification.json').exists();write(B/'final-verification.json',seal)
print(json.dumps({'sources':len(sources),'changed':changed,'artifacts':len(artifacts),'nativeCases':len(native['cases']),'assertions':diff['assertions'],'runtimeFixed':False,'version':'1.03.31','portableSha256':summary['portable']['sha256'],'accepted':0}))
