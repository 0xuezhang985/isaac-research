from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,runpy,struct,sys
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent;A=Path('F:/xuhuohua/isaac-re-analysis');B=Path('F:/xuhuohua/isaac-re-projectile-death-20261024')
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,o):p.write_bytes((json.dumps(o,ensure_ascii=False,indent=2)+'\n').encode('utf-8'))
def rules(path,count):
 s=path.read_text(encoding='utf-8-sig');assert re.search(rf'\btests {count}\b',s);assert re.search(rf'\bpass {count}\b',s);assert re.search(r'\bfail 0\b',s)
 return {'tests':count,'pass':count,'fail':0,'log':str(path.relative_to(R))}
diff=read(B/'differential.json');native=read(B/'native-a.json')
assert (B/'native-a.json').read_bytes()==(B/'native-b.json').read_bytes()
assert diff['cases']==native['caseCount']==326 and diff['fieldAssertions']==2934 and diff['mismatches']==0
assert diff['nativeInstructionsIncludingSeeds']==native['nativeInstructionsIncludingSeeds']==2207929
assert sha(B/'native-a.json')==diff['nativeSha256'];assert sha(B/'probe.py')==native['probeSha256']==diff['probeSha256'];assert sha(B/'verify.mjs')==diff['verifierSha256']
assert sha(A/'native_target/isaac-ng.exe')==diff['peSha256']
for path,h in read(B/'source-references.json').items():assert sha(Path(path))==h,path
g=runpy.run_path(str(R/'scripts/verify-native-global-rng.py'));pe=g['BASE'].PE(A/'native_target/isaac-ng.exe')
initial=read(B/'initial-bytes.json');assert [int(x['target'],16) for x in initial['vtable']]==list(struct.unpack('<24I',pe.bytes_at(0xb64990,96)))
lineage=read(B/'raw-window-lineage.json');assert sha(B/'update-window.bin')==lineage['sha256'];assert (B/'update-window.bin').read_bytes()==pe.bytes_at(0x653070,0x65ad30-0x653070)
rea=read(B/'projectile-update-rea.json');rawrea=read(B/'update-window-rea.json');assert not rea['ok'] and not rawrea['ok'];assert rea['error']['code']=='invalid_request';assert rawrea['error']['code']=='capability_unavailable'
browser={}
for mode in ['online','offline']:
 v=read(Q/mode/'report.json');assert v['reproducedMissingConsumer'] and not v['originalParityPassed'] and not v['newGameplayFix'];assert not v['errors'] and not v['network'];assert len(v['rows'])==2
 for row in v['rows']:assert len(row['deaths'])==1 and row['hostileRemaining']==0 and not row['blasts']
 assert v['rows'][1]['before']['flags']==[1];browser[mode]=v
dashboard=read(Q/'dashboard-final/browser-report.json');assert len(dashboard['checks'])==23 and not dashboard['errors']
for i in range(2):assert (Q/f'client/shot-{i}.png').is_file();assert read(Q/f'client/state-{i}.json')
assert not list((Q/'client').glob('errors*.json'))
base=read(B/'baseline.json');changed=[p for p,h in base['sources'].items() if sha(R/p)!=h]
assert set(changed)=={'migration-progress.json','migration/status.json','migration/catalog.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md'},changed
portable=R/'SKYFALL-DESCENT.html';assert sha(portable)==base['portable']['sha256'] and portable.stat().st_size==base['portable']['bytes']
manifest=read(R/'assets/SOURCE-MANIFEST.json')
for f in manifest['files']:assert sha(R/f['output'])==sha(A/'resource_work/all_assets_by_pack'/f['source'])==f['sha256'],f['output']
assets=dict(filesChecked=len(manifest['files']),originalFilesChecked=len(manifest['files']),dataSha256=sha(R/'assets/data.json'),manifestSha256=sha(R/'assets/SOURCE-MANIFEST.json'),mismatches=[]);assert assets['filesChecked']==712;write(Q/'asset-integrity.json',assets)
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.27' and len(ledger['workUnits'])==505
assert ledger['workUnits'][-1]['id']=='projectile-death-native-20261024' and not ledger['workUnits'][-1]['runtimeIntegrated']
ids=read(Q/'changed-task-ids.json');states=read(R/'migration/status.json')['entries'];assert all(states[x]['state']=='partial' for x in ids)
sources={p:sha(R/p) for p in sorted(set(base['sources'])|{'docs/NATIVE-PROJECTILE-DEATH.md'})}
report=dict(at=datetime.now(timezone.utc).isoformat(),version='1.03.27',status='verified-bounded-source-only',newRelease=False,runtimeChanged=False,runtimeIntegrated=False,newGameplayFix=False,acceptedMilestonesAdded=0,ledgerUnits=505,allReleaseChecksPassed=False,
 native={k:diff[k] for k in ['cases','groups','boundaries','fieldAssertions','mismatches','nativeInstructionsIncludingSeeds','nativeSha256','probeSha256','verifierSha256','peSha256']},
 rea={'completeFunctionRecovered':False,'successfulEvidenceId':None,'peAttempt':'failed-no-procedure','rawAttempt':'Windows adapter does not support raw x86','failureSummary':str(B/'rea-failure-summary.json'),'instructionEvidence':'Original PE bytes executed under Unicorn, not successful REA Evidence'},
 tests={'projectileRules':rules(Q/'projectile-rules.log',8),'dashboardRules':rules(Q/'dashboard-tests-final.log',22),'dashboardBrowserChecks':23,'browser':browser,'standardClientIterations':2,'fullRulesRerun':False,'statsCombosRerun':False,'normalRafRerun':False,'naturalCompletion':False,'priorRuntimeRegressionReference':'qa/gas-dwarf-native-10327/verification-summary.json','priorResultsAreNotCurrentTurnResults':True},
 portable=dict(base['portable'],unchanged=True),assets=assets,changedTaskIds=ids,sources=sources,changedBaselineSources=changed,
 screenshotsActuallyViewed=['offline/missing-explosion.png','client/shot-1.png','dashboard/chinese-detail.png'],
 visualFindings=['Prepared explosive projectile disappears without blast, matching the reproduced missing consumer; not a fix.','Continuous-room rendering and HUD still load; no fidelity claim from this frame.','Dashboard labels source-only evidence and zero accepted milestones.'],
 limits=native['limits']+['Missing executable function registration and unsupported raw-x86 provider remain recorded; no installation or configuration edits.','Actual 1000:1 Init/factory, explosion damage return, full collision/input/clock pipeline and all original Boss/familiar content remain incomplete.','Existing health version mismatch remains unaccepted; no service restart or bypass; no new release.'])
write(Q/'verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',dict(status=report['status'],peSha256=diff['peSha256'],evidenceAndQA={str(p):sha(p) for p in sorted(files)},sourceFingerprints=sources,limits=report['limits']))
print(json.dumps(dict(version='1.03.27',nativeCases=326,fieldAssertions=2934,reproducedMissingConsumer=True,newGameplayFix=False,acceptedAdded=0,sourceHashes=len(sources),changed=changed,portableSha256=sha(portable))))
