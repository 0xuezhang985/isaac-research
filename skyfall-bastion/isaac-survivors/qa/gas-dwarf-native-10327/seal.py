"""Seal source-only evidence. Never claim a new runtime release or full AI parity."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-gas-dwarf-20261024');A=Path('F:/xuhuohua/isaac-re-analysis')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def counts(name):
    text=(Q/name).read_text('utf-8-sig');d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
    assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped']);return dict(d,log=rel(Q/name))
full=counts('full-tests.log');dashboard=counts('dashboard-tests.log');assert full['pass']==63455 and dashboard['pass']==22
native=read(B/'verified-a.json');diff=read(B/'differential.json')
assert sha(B/'verified-a.json')==sha(B/'verified-b.json')==diff['nativeSha256']
assert diff['cases']==573 and diff['fieldAssertions']==4584 and diff['mismatches']==0 and not diff['runtimeIntegrated']
assert sha(B/'probe.py')==native['probeSha256']==diff['probeSha256'] and sha(B/'verify.mjs')==diff['verifierSha256']
assert sha(A/'native_target/isaac-ng.exe')==native['peSha256'] and sha(R/'scripts/verify-native-global-rng.py')==native['rngHarnessSha256']
rea=read(B/'rea-summary.json');assert sha(B/'gas-dwarf-rea.json')==rea['rawSha256'] and rea['subject']['digest']['sha256']==native['peSha256']
assert rea['procedure']['address']=='0x561a20'
for path,h in read(B/'source-references.json')['references'].items():assert sha(Path(path))==h
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assert sha(R/'scripts/native_stat_runner.py')==stats['runnerSha256'] and sha(R/'scripts/extract-native-item-stats.py')==stats['generatorSha256']
browser={}
for mode in ['online','offline']:
    p=Q/f'death-{mode}/report.json';d=read(p);assert len(d['rows'])==11 and not d['errors'] and not d['network'] and not d['fullBossParity']
    assert all(r['requests']==0 and r['hp']==r['before']['hp'] and r['targetHp']==10000 and r['rockIntact'] for r in d['rows'][:8])
    assert all(r['requests']==1 and r['targetHp']==9960 and not r['rockIntact'] for r in d['rows'][8:])
    assert any(c['kind']=='monstro' and c['animation']=='Death' for c in d['visual']['calls'])
    browser[mode]={'report':rel(p),'existingDeathRegressionCases':11,'newGasDwarfRuntimeCases':0,'errors':0,'unexpectedNetwork':0}
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'] and all(s['version']=='1.03.27' and not s['errors'] for s in normal['samples'])
d=read(Q/'offline-smoke/report.json');assert d['version']=='1.03.27' and len(d['checks'])==9
d=read(Q/'dashboard/browser-report.json');assert len(d['checks'])==23 and not d['errors']
for i in range(2):
    d=read(Q/f'client/state-{i}.json');assert d['version']=='1.03.27' and not d.get('fault') and (Q/f'client/shot-{i}.png').exists()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf-8')
base=read(B/'baseline.json');changed=[p for p,h in base['sources'].items() if sha(R/p)!=h]
assert set(changed)=={'migration-progress.json','migration/status.json','migration/catalog.json','progress.md'},changed
originalRelease=read(R/'qa/death-events-10327/verification-summary.json');portable=R/'SKYFALL-DESCENT.html'
assert sha(portable)==originalRelease['portable']['sha256'] and portable.stat().st_size==originalRelease['portable']['bytes']
manifest=read(R/'assets/SOURCE-MANIFEST.json')
for f in manifest['files']:
    assert sha(R/f['output'])==sha(A/'resource_work/all_assets_by_pack'/f['source'])==f['sha256']
assets={'filesChecked':len(manifest['files']),'originalFilesChecked':len(manifest['files']),'dataSha256':sha(R/'assets/data.json'),'manifestSha256':sha(R/'assets/SOURCE-MANIFEST.json'),'mismatches':[],'originalAssetsUnchanged':True}
assert assets['filesChecked']==712;write(Q/'asset-integrity.json',assets)
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.27' and len(ledger['workUnits'])==504
assert ledger['workUnits'][-1]['id']=='gas-dwarf-native-death-20261024' and not ledger['workUnits'][-1]['runtimeIntegrated']
states=read(R/'migration/status.json')['entries'];assert all(states[id]['state']=='partial' for id in read(Q/'changed-task-ids.json'))
paths=set(base['sources'])|{'docs/NATIVE-GAS-DWARF-DEATH.md'};sources={p:sha(R/p) for p in sorted(paths)}
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.27','status':'verified-bounded-source-only','newRelease':False,'runtimeIntegrated':False,'runtimeChanged':False,'newGameplayCases':0,'acceptedMilestonesAdded':0,'ledgerUnits':504,'allReleaseChecksPassed':False,'fullGasDwarfParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'native':{'cases':573,'groups':diff['groups'],'fieldAssertions':4584,'mismatches':0,'instructionsIncludingSeeds':native['nativeInstructionsIncludingSeeds'],'readGuardUniqueAddresses':native['readGuardUniqueAddresses'],'byteIdenticalRepeat':True,'boundaries':diff['boundaries'],'services':native['services'],'evidenceDirectory':str(B),'authoritativeCaptures':['verified-a.json','verified-b.json'],'rejectedCaptures':['native-a.json','native-b.json'],'differential':str(B/'differential.json'),'reaEvidence':rea['evidence_id'],'rawReaSha256':rea['rawSha256']},
 'tests':{'fullRules':full,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'browser':browser,'normalRafSeconds':normal['wallSeconds'],'offlineSmokeChecks':9,'standardClientIterations':2,'dashboardRules':dashboard,'dashboardBrowserChecks':23,'httpSmoke':{'passed':False,'reason':'Existing health1.03.5 vs unchanged static game1.03.27; no restart or bypass.','log':rel(Q/'http-smoke.log')}},
 'portable':dict(originalRelease['portable'],unchanged=True),'assets':assets,'changedTaskIds':read(Q/'changed-task-ids.json'),'sources':sources,'changedBaselineSources':changed,
 'screenshotsActuallyViewed':['death-offline/original-death-animation.png','normal-clock.png','client/shot-1.png','dashboard/chinese-detail.png'],
 'visualFindings':['Existing Monstro Death and continuous-room/HUD regression unchanged; NOT Gas Dwarf rendering acceptance.','Task page exposes this as bounded native evidence, not a gameplay release or completed AI.'],
 'correctedEvidenceErrors':['Too-short EntityRef instruction range stopped at whitelist; corrected from actual function-body metadata.','Initial raw captures omitted PI constant0xbaa708; those native-a/b and probe-v1 are retained but rejected. Formal probe adds explicit data-read guard and loaded constant.','Independent model initially placed Color fields at the wrong offsets; retained failed verifier/log. Formal full-struct comparison uses actual11-field layout and original padding.','Read guard initially missed the explicitly prepared friction field span; corrected only that field.'],
 'limits':native['limits']+['Raw flagsLo2 projectile consumer, native velocity/dead-flag production/order and state4/state8 cloud behavior remain unverified/unintegrated.','Legacy comments naming Projectile.Update addresses are not sufficient source identity; existing function-directory lookup gave no containing function for those two addresses. Trace actual factory/vtable next.','No original engine/source recovery or complete Boss/familiar acceptance. All original content remains in scope.']}
write(Q/'verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'peSha256':native['peSha256'],'status':report['status'],'evidenceAndQA':{str(p):sha(p) for p in sorted(files)},'sourceFingerprints':sources,'authoritativeNativeCaptureSha256':sha(B/'verified-a.json'),'rejectedNativeCaptureSha256':sha(B/'native-a.json'),'limits':report['limits']})
print(json.dumps({'version':'1.03.27','newRelease':False,'nativeCases':573,'fieldAssertions':4584,'runtimeChanged':False,'acceptedMilestonesAdded':0,'sourceHashes':len(sources),'portableSha256':sha(portable)}))
