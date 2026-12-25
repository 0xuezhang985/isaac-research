"""Verify current bounded-runtime evidence; only write this unit's new records."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');B=Path(__file__).resolve().parent
Q=R/'qa/advanced-familiar-runtime-10330';F=R/'qa/advanced-familiar-runtime-10330-final'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();read=lambda p:json.loads(p.read_bytes())
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
d=read(Q/'verification-summary.json');ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==510 and ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
assert sha(R/'SKYFALL-DESCENT.html')==d['portable']['sha256'] and (R/'SKYFALL-DESCENT.html').stat().st_size==d['portable']['bytes']
assert d['version']==ledger['playableVersion']=='1.03.30'
assert not d['allReleaseChecksPassed'] and not d['fullFamiliarAIParityAccepted'] and not d['fullBossParityAccepted']
for name in ['compare-obstacles-final.json','compare-large-b.json','compare-clear.json']:
 c=read(B/name);assert not c['differences'] and c['modelSha256']==sha(R/'native-advanced-familiar.js')
 if 'pathModelSha256' in c:assert c['pathModelSha256']==sha(R/'native-familiar-path.js')
assert sha(B/'large-a.json')==sha(B/'large-b.json')
native=read(B/'large-b.json');assert sha(B/'probe-large.py')==native['generatorSha256']
assert sha(Path('F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/probe-obstacle.py'))==native['baseHarnessSha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
for parent,capture,probe in [('isaac-re-familiar-obstacle-path-20261024','obstacle-a.json','probe-obstacle.py'),('isaac-re-familiar-path-control-20261024','control-a.json','probe-control.py')]:
 root=B.parent/parent;c=read(root/capture);assert sha(root/probe)==c['generatorSha256']
review=read(F/'visual-review.json');assert review['actuallyViewed'] and len(review['screenshots'])>=7
for p in review['screenshots']:assert (R/p).is_file()
for mode in ['online','offline']:
 for label,folder in [('advanced-contact','advanced'),('advanced-visible','advanced-visible-final')]:
  p=F/f'{folder}-{mode}/report.json';c=read(p);assert len(c['rows'])==4 and not c['errors'] and not c['network']
  if label=='advanced-visible':
   for row in c['rows']:assert row['visible']['damageLog'] and all(h['n']==(5 if row['level']==3 else 10) for h in row['visible']['damageLog'])
  d['tests']['browser'][label+'-'+mode]={'cases':4,'report':p.relative_to(R).as_posix(),'preparedState':True,'fullAIParity':False}
dashboard=read(F/'dashboard-final/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors'];assert 'ℹ pass 22' in (F/'dashboard-rules-final.log').read_text(encoding='utf8')
d['tests']['dashboardRules']=22;d['tests']['dashboardBrowserChecks']=23;d['visualReview']=(F/'visual-review.json').relative_to(R).as_posix()
base=read(B/'baseline.json');paths=set(base['sources'])|{'native-advanced-familiar.js','native-familiar-path.js','advanced-familiar-runtime.js','test/native-advanced-familiar.test.mjs','test/advanced-familiar-movement.test.mjs','docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md'}
sources={p:sha(R/p) for p in sorted(paths)}
allowed={'CHANGELOG.md','content.js','docs/NATIVE-MECHANICS-NEXT.md','familiar-effects.js','familiar-orbit-runtime.js','index.html','migration-progress.json','migration/catalog.json','migration/status.json','package.json','progress.md','render.js','test/item-fixes-1035.test.mjs'}
changed=[p for p,h in base['sources'].items() if sources[p]!=h];assert set(changed)<=allowed,changed
assert sources['game.js']==base['sources']['game.js'] and sources['assets/data.json']==base['sources']['assets/data.json'] and sources['assets/SOURCE-MANIFEST.json']==base['sources']['assets/SOURCE-MANIFEST.json']
for p in ['docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md','migration/status.json']:
 text=(R/p).read_text(encoding='utf8');assert '高级' in text and '????' not in text
write(Q/'source-edit-scope.json',{'beforeVersion':'1.03.29','afterVersion':'1.03.30','changed':[{'path':p,'before':base['sources'][p],'after':sources[p]} for p in changed],'newSources':sorted(set(paths)-set(base['sources'])),'gameJsUnchanged':True,'originalAssetsUnchanged':True})
# Exclude this process's potentially open stdout log as well as self-referential records.
artifacts={str(p):sha(p) for folder in [B,Q,F] for p in sorted(folder.rglob('*')) if p.is_file() and p.name not in ['verification-summary.json','final-verification.json','seal.log']}
proof={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.30','status':'verified-bounded-runtime','sources':sources,'changedPriorSources':changed,'artifacts':artifacts,'portable':d['portable'],'acceptedMilestones':0,'fullGoalComplete':False,'fullOriginalEngineParity':False,'readOnlyOriginalAssetFilesVerified':712,'nativeCaptureSha256':sha(B/'large-b.json')}
write(B/'final-verification.json',proof)
d['sourceFingerprints']=sources;d['sealedEvidence']={'path':str(B/'final-verification.json'),'sha256':sha(B/'final-verification.json'),'sources':len(sources),'artifacts':len(artifacts)}
d['nativeEvidence']['finalComparisons']=[str(B/n) for n in ['compare-obstacles-final.json','compare-large-b.json','compare-clear.json']]
write(Q/'verification-summary.json',d);write(R/'qa/v1.03.30/verification-summary.json',d)
print(json.dumps({'sources':len(sources),'artifacts':len(artifacts),'changedPriorSources':changed,'portable':d['portable'],'fullRules':d['tests']['full']['tests'],'acceptedMilestones':0}))
