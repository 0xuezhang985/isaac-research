from pathlib import Path
import datetime,hashlib,json,re
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');B=Path(__file__).resolve().parent
Q=R/'qa/heart-pickup-10332';F=R/'qa/heart-pickup-10332-final'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8-sig'))
write=lambda p,d:p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
baseline=read(B/'baseline.json');old=read(Path(baseline['priorSeal']))
for name,digest in old['artifacts'].items():
    p=Path(name);assert not str(p).lower().startswith('d:\\codexmigration\\');assert sha(p)==digest,('old evidence changed',p)
rules=(F/'full-rules-release.txt').read_text(encoding='utf-8-sig')
stats={key:int(re.search(r'ℹ '+key+r' (\d+)',rules)[1]) for key in ['tests','pass','fail','cancelled','skipped']}
assert stats['tests']==stats['pass'] and stats['fail']==stats['cancelled']==stats['skipped']==0
assert stats['tests']==65951
exits=read(F/'regression-exits.json');assert len(exits)==23
assert all(x['exitCode']==x['expectedExitCode'] for x in exits)
assert [x['name'] for x in exits if x['exitCode']!=0]==['http-smoke']
dashboard=json.loads((F/'dashboard-browser-release.txt').read_text(encoding='utf-8-sig').strip());assert dashboard=={'checks':23,'errors':[]}
natural=read(F/'natural-run.json');assert natural['manualTime'] is False and not natural['errors'] and not natural['network']
native=read(B/'runtime-comparison.json');assert native['differences']==0 and native['comparisons']==7566
assets=read(Q/'asset-integrity.json');assert assets['files']==717 and assets['differences']==[]
manifest=read(R/'assets/SOURCE-MANIFEST.json');A=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack')
for x in manifest['files']:
    assert sha(R/x['output'])==x['sha256'] and sha(A/x['source'])==x['sha256'],x['source']
assert sha(R/'assets/data.json')==manifest['data_sha256']
data=read(R/'assets/data.json');portable=R/'SKYFALL-DESCENT.html'
portable_info={'file':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'networkDependencies':0,'localOnly':True}
browser={}
for name in ['online-visible','offline-visible','ai-final-online','ai-final-offline','broad-online','broad-offline','death-online','death-offline','family-online','family-offline','bandage-online','bandage-offline','advanced-visible-final-online','advanced-visible-final-offline','fx-online','fx-offline']:
    p=F/name/'report.json';d=read(p);assert d.get('errors')==[] and d.get('network')==[],name
    browser[name]={'report':str(p.relative_to(R)).replace('\\','/'),'sha256':sha(p),'preparedState':True,'manualClock':True}
    if name in ['online-visible','offline-visible']:browser[name]['cases']=len(d['rows'])+len(d['blackCases'])+1
    elif name.startswith('ai-final'):browser[name]['cases']=len(d['rows'])+1
    elif name.startswith('broad'):browser[name].update(familiars=len(d['familiars']),bosses=len(d['bosses']),fullBehaviorParity=False)
    else:browser[name]['cases']=len(d['rows'])
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==516 and ledger['playableVersion']=='1.03.32'
summary={'at':now,'version':'1.03.32','status':'verified-bounded-runtime','runtimeIntegrated':True,'newGameplayFix':True,'runtimeFixed':True,'nativeCoreParityPassed':True,'fullFamiliarAIParityAccepted':False,'fullBossParityAccepted':False,'fullWorldRuntimeParityPassed':False,'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'ledgerAtRelease':516,'externalClaudeReview':False,'naturalCompletion':natural['naturalCompletion'],'naturalAttempt':{'report':str((F/'natural-run.json').relative_to(R)).replace('\\','/'),'reason':natural['reason'],'wallSeconds':natural['wallSeconds'],'lastFloor':natural['last']['floor'],'lastGameTime':natural['last']['time'],'manualTime':False,'debugHooks':False,'preparedInventory':False},'tests':{'full':{**stats,'log':str((F/'full-rules-release.txt').relative_to(R)).replace('\\','/')},'targeted':125,'nativeCore':native,'browser':browser,'dashboard':dashboard,'standardClientIterations':2,'browserProcesses':exits},'assets':{'items':len(data['items']),'actors':len(data['actors']),'originalFiles':717,'oldFilesUnchanged':712,'newOriginalWavs':5},'portable':portable_info,'knownFailedGates':[{'gate':'HTTP health version','log':str((F/'http-smoke.log').relative_to(R)).replace('\\','/'),'serviceRestarted':False}],'limits':['Ordinary red/soul/black resources only; special hearts/players and enabled achievement save are not accepted.','30Hz/world contact/App frame/650 audibility/WebAudio mixer/session seed are explicit mode adapters, not original-engine parity.','Bandage HP_DROP NPC death caller/source/queue and 1000:7 consumer remain open.','All familiar/Boss state machines and original content remain in scope; smoke checks do not accept full behavior.','No external review or milestone acceptance.']}
wiring=read(F/'browser/report.json');assert len(wiring['rows'])==172 and wiring['errors']==[]
summary['tests']['itemWiring']={'cases':len(wiring['rows']),'report':'qa/heart-pickup-10332-final/browser/report.json','meaning':wiring['meaning']}
clock=read(F/'normal-clock.json');assert not clock['errors'] and not clock['manualTime']
summary['tests']['normalClock']={'wallSeconds':clock['wallSeconds'],'samples':clock['samples'],'report':'qa/heart-pickup-10332-final/normal-clock.json'}
summary['tests']['normalFamiliarReports']=['qa/heart-pickup-10332-final/normal-king.json','qa/heart-pickup-10332-final/normal-advanced.json']
summary['visualReviewed']=['qa/heart-pickup-10332-final/offline-visible/black-2-collect.png','qa/heart-pickup-10332-final/broad-online/familiar-207.png','qa/heart-pickup-10332-final/dashboard/desktop.png']
summary['milestoneDelivery']=False
write(Q/'verification-summary.json',summary);write(R/'qa/v1.03.32/verification-summary.json',summary)
assert ledger['workUnits'][-1]['fullRules']==stats['pass']
assert ledger['workUnits'][-1]['naturalCompletion']==natural['naturalCompletion']
extra=['native-heart-pickup.js','heart-pickup-runtime.js','native-pickup-sound.js','docs/HEART-PICKUP-1.03.32.md','test/heart-pickup-runtime.test.mjs','test/native-pickup-sound.test.mjs','test/item-fixes-1035.test.mjs']
sources={name:sha(R/name) for name in sorted(set(baseline['sources'])|set(extra))}
changed={name:{'before':digest,'after':sources[name]} for name,digest in baseline['sources'].items() if sources[name]!=digest}
write(Q/'source-identity.json',{'at':now,'sources':sources,'changedPriorSources':changed,'portable':portable_info})
artifacts={str(p):sha(p) for directory in [B,Q,F,R/'qa/v1.03.32'] for p in sorted(directory.rglob('*')) if p.is_file() and p.name!='final-verification.json'}
seal={'at':now,'version':'1.03.32','status':'verified-bounded-runtime','sources':sources,'changedPriorSources':changed,'artifacts':artifacts,'portable':portable_info,'acceptedMilestones':0,'fullGoalComplete':False,'runtimeFixed':True,'fullOriginalEngineParity':False,'readOnlyOriginalAssetFilesVerified':717,'priorEvidenceArtifactsUnchanged':len(old['artifacts']),'nativeCoreComparisons':7566,'nativeMismatches':0,'fullRules':stats,'naturalCompletion':natural['naturalCompletion'],'allReleaseChecksPassed':False}
assert not (B/'final-verification.json').exists();write(B/'final-verification.json',seal)
print(json.dumps({'sources':len(sources),'artifacts':len(artifacts),'changedPriorSources':list(changed),'portable':portable_info,'fullRules':stats,'naturalReason':natural['reason'],'accepted':0},ensure_ascii=False))
