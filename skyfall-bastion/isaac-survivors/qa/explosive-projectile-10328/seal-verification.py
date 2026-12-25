"""Seal this bounded runtime correction, never full-game or milestone acceptance."""
from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-explosive-projectile-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):
    p.parent.mkdir(parents=True,exist_ok=True)
    p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def counts(name,passing=True):
    text=(Q/name).read_text('utf-8-sig')
    d={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',text,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
    if passing:assert d['tests']==d['pass'] and not any(d[k] for k in ['fail','cancelled','skipped'])
    return dict(d,log=rel(Q/name))
full=counts('full-tests-final.log');target=counts('target-final.log');dashboard=counts('dashboard-rules-rebuilt.log')
assert full['pass']==63744 and target['pass']==289 and dashboard['pass']==22
before=counts('before.log',False);assert before['pass']==197 and before['fail']==6
native=read(B/'differential.json');assert native['mismatches']==0 and native['fieldAssertions']==7090
assert sha(B/'blast-a.json')==sha(B/'blast-b.json')==native['blastSha256']
assert sha(B/'fx-a.json')==sha(B/'fx-b.json')==native['fxSha256']
assert sha(B/'verify-runtime.mjs')==native['verifierSha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
for p,h in native['models'].items():assert sha(R/p)==h
browser={}
for name,count in [('explosion',6),('death',11),('king',7),('orbital-fire',8),('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
    browser[name]={}
    for mode in ['online','offline']:
        p=Q/f'{name}-{mode}/report.json';v=read(p)
        assert len(v['rows'])==count and not v['errors'] and not v['network']
        if name=='explosion':
            assert not v['fullOriginalPipelineAccepted'] and v['preparedCombat']
            assert v['rows'][0]['shots'][0]['flags']==[1] and v['rows'][1]['effects'][0]['kind']=='bombExplosion'
            assert v['rows'][2]['effects']==[] and v['rows'][4]['hp']==5
            assert v['wall']=={'clear':False,'hp':100,'rocks':1}
        browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
for mode in ['online','offline']:
    p=Q/f'follow-{mode}/report.json';v=read(p);assert len(v['moving']['familiars'])==10 and not v['errors'] and not v['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
    p=Q/f'{mode}/report.json';v=read(p);assert len(v['familiars'])==30 and len(v['bosses'])==13 and not v['errors'] and not v['network'] and not v['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'fullBehaviorAccepted':False,'report':rel(p)}
    p=Q/f'color-{mode}/report.json';v=read(p);assert not v['errors'] and not v['network'] and v['pixels']['frameErrors']==0
    assert v['pixels']['original']=={'opaque':384,'red':360,'green':0} and v['pixels']['gasColor']=={'opaque':384,'red':0,'green':360}
    browser['color-'+mode]={'report':rel(p),'visibleNativeColorize':True,'gpuParity':False}
v=read(Q/'browser/report.json');assert len(v['rows'])==172 and not v['errors']
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'] and all(s['version']=='1.03.28' and not s['errors'] for s in normal['samples'])
for name in ['normal-follow','normal-king']:
    v=read(Q/(name+'.json'));assert len(v['reports'])==2 and all(not r['manualTime'] and not r['errors'] and not r['network'] for r in v['reports'])
v=read(Q/'offline-smoke/report.json');assert v['version']=='1.03.28' and len(v['checks'])==9
v=read(Q/'dashboard/browser-report.json');assert len(v['checks'])==23 and not v['errors']
for i in range(2):
    v=read(Q/f'client/state-{i}.json');assert v['version']=='1.03.28' and not v.get('fault') and (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf-8')
exits=read(Q/'browser-suite-exits.json');assert len(exits)==43 and all(r['exitCode']==r['expectedExitCode'] for r in exits)
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
scope=read(Q/'game-edit-scope.json');b=(R/'game.js').read_bytes();assert sha(R/'game.js')==scope['after']
for pair in reversed(scope['pairs']):
    p=pair['offsetBefore'];a=pair['after'].encode();z=pair['before'].encode();assert b[p:p+len(a)]==a;b=b[:p]+z+b[p+len(a):]
baseline=read(B/'baseline.json');assert b==(B/'before/game.js').read_bytes() and hashlib.sha256(b).hexdigest()==baseline['sources']['game.js']
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.28' and len(ledger['workUnits'])==506
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
ids=read(Q/'changed-task-ids.json');states=read(R/'migration/status.json')['entries'];assert all(states[id]['state']=='partial' for id in ids)
paths=set(baseline['sources'])|{'native-projectile-death.js','projectile-explosion-runtime.js','docs/EXPLOSIVE-PROJECTILE-1.03.28.md','test/explosive-projectile.test.mjs'}
sources={p:sha(R/p) for p in sorted(paths)};portable=R/'SKYFALL-DESCENT.html'
viewed=read(Q/'visual-review.json');assert len(viewed['screenshots'])>=7 and viewed['actuallyViewed']
limits=native['limits']+[
 'Full original projectile Update, owner +0x3bc producer, startup c79100 tear-mask and natural factory/blast return chain remain open.',
 'LOS, current collision sizes/states and damage receivers are mode bridges; native knockback/special receivers are not recovered.',
 'Gas Dwarf full AI, state4/8 poison clouds, proximity self-death40 and complete Die callbacks remain unfinished.',
 'Initial parameter MT and death FX draws are connected; complete projectile Init/factory/global RNG scheduling is not recovered.',
 'All remaining special familiars/Boss phases/deaths/audio and full content remain in scope; no full behavior acceptance.',
 'HTTP health process version1.03.5 gate remains failed; no restart or bypass. Natural clear deferred by user; no external Claude review.']
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.28','status':'verified-bounded-runtime','runtimeIntegrated':True,'newGameplayFix':True,
 'acceptedMilestonesAdded':0,'ledgerAtRelease':506,'allReleaseChecksPassed':False,'fullBossParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'beforeFix':before,'targeted':target,'full':full,'dashboardRules':dashboard,'dashboardBrowserChecks':23,'browser':browser,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRuns':2,'normalKingRuns':2,'offlineSmokeChecks':9,'itemPickups':172,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds']},
 'native':native,'rea':{'newProviderResult':False,'reusedEvidenceIds':['ev_de4d6ad46163a1048801d948d559f46ae047dd1e8051a8c433bf75b88e4b116b','ev_5e71c6985cfcb1413bca4a0866e3a1c0085fa1105bc3268ead27d1518b6e283d'],'instructionEvidence':'Fixed original PE instructions under Unicorn, not new REA provider output'},
 'assets':dict(assets,items=164,actors=495),'portable':{'path':str(portable),'bytes':portable.stat().st_size,'sha256':sha(portable)},
 'changedTaskIds':ids,'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sources[p]!=h],'visualReview':viewed,'limits':limits}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.28/verification-summary.json',report)
files=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']+[p for p in Q.rglob('*') if p.is_file() and not (p.name.startswith('seal') and p.suffix=='.log')]
write(B/'evidence-manifest.json',{'version':'1.03.28','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,'sourceFingerprints':sources,'evidenceAndQA':{str(p):sha(p) for p in sorted(files)},'limits':limits})
print(json.dumps({'version':'1.03.28','fullPassed':full['pass'],'targetedPassed':target['pass'],'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'portableSha256':sha(portable)}))
