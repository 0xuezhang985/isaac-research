from pathlib import Path
import datetime,hashlib,json
B=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
Q=R/'qa/npc-death-dispatch-10332'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
assert not (B/'final-verification.json').exists()
before=read(B/'baseline.json');old=read(Path('F:/xuhuohua/isaac-re-heart-runtime-20261025/final-verification.json'))
allowed={'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'}
changed=[p for p,h in before['sources'].items() if sha(R/p)!=h];assert set(changed)==allowed,changed
for name,h in old['artifacts'].items():assert sha(Path(name))==h,name
for name,h in read(B/'source-manifest.json')['files'].items():assert sha(Path(name))==h,name
assert (B/'native-a.json').read_bytes()==(B/'native-b.json').read_bytes()
assert read(B/'native-a.json')['generatorSha256']==sha(B/'probe.py')
assert read(B/'differential.json')['differences']==0
portable=before['portable'];assert sha(R/portable['file'])==portable['sha256'] and (R/portable['file']).stat().st_size==portable['bytes']
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.32' and len(ledger['workUnits'])==517
status=read(R/'migration/status.json');assert all(status['entries'][k]['state']=='partial' for k in ['plan:npc-death','familiars:collectible:207@204'])
test=(Q/'final-targeted-tests.log').read_text(encoding='utf-8-sig');assert '# tests 775' in test and '# pass 775' in test and '# fail 0' in test
browser=read(Q/'dashboard/browser-report.json');assert len(browser['checks'])==23 and browser['errors']==[]
for i in [0,1]:
 state=read(Q/f'standard/state-{i}.json');assert state['version']=='1.03.32' and state['mode']=='playing'
assert not list((Q/'standard').glob('errors-*.json'))
summary=read(Q/'verification-summary.json');summary.update(dashboardRules=22,dashboardBrowserChecks=23,finalCombinedRules=775,priorEvidenceArtifactsUnchanged=len(old['artifacts']),readOnlyOriginalAssetFilesVerified=read(B/'original-assets-verification.json')['originalAndLocalFilesVerified'])
summary['screenshotsInspected']+=['dashboard/chinese-detail.png','dashboard/mobile.png']
(Q/'verification-summary.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
sources={p:sha(R/p) for p in before['sources']};sources['docs/NATIVE-NPC-DEATH-DISPATCH.md']=sha(R/'docs/NATIVE-NPC-DEATH-DISPATCH.md')
artifacts={str(p):sha(p) for root in [B,Q] for p in sorted(root.rglob('*')) if p.is_file() and p.name!='final-verification.json' and '__pycache__' not in p.parts}
result=dict(at=datetime.datetime.now(datetime.timezone.utc).isoformat(),version='1.03.32',status='verified-bounded-native-runtime-gap-reproduced',sources=sources,changedPriorSources=changed,artifacts=artifacts,portable=portable,acceptedMilestones=0,fullGoalComplete=False,runtimeFixed=False,fullOriginalEngineParity=False,readOnlyOriginalAssetFilesVerified=717,priorEvidenceArtifactsUnchanged=len(old['artifacts']),nativeComparisons=106852,nativeMismatches=0,recordedNativeInstructionsPerRun=2485953,targetedRules=753,dashboardRules=22,fullRegressionRunThisUnit=False,naturalCompletionRunThisUnit=False,allReleaseChecksPassed=False)
(B/'final-verification.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
print(json.dumps(dict(sources=len(sources),artifacts=len(artifacts),priorEvidenceUnchanged=len(old['artifacts']),assets=717,accepted=0,runtimeFixed=False,version='1.03.32')))
