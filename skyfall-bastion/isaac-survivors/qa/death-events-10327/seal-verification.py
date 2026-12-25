"""Seal a bounded correction, never a full-game or milestone acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re
R=Path(__file__).resolve().parents[2];Q=Path(__file__).resolve().parent
B=Path('F:/xuhuohua/isaac-re-death-events-20261024');OLD=Path('F:/xuhuohua/isaac-re-boss-death-20261024')
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
rel=lambda p:p.relative_to(R).as_posix()
def write(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def counts(name,passed=True):
    s=(Q/name).read_text('utf-8-sig');out={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',s,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
    if passed:assert out['tests']==out['pass'] and not any(out[k] for k in ['fail','cancelled','skipped'])
    return dict(out,log=rel(Q/name))
full=counts('full-tests-final.log');target=counts('target-final.log');dashboardRules=counts('dashboard-tests-final.log')
assert full['pass']==63455 and target['pass']==53 and dashboardRules['pass']==22
before=counts('before-fix.log',False);assert before['pass']==6 and before['fail']==47
d=read(B/'differential.json');assert d['cases']==246 and d['frames']==3399 and d['fieldAssertions']==37095 and d['mismatches']==0
assert sha(B/'native-a.json')==sha(B/'native-b.json')==sha(OLD/'verified-a.json')==d['nativeEvidenceSha256']
assert sha(B/'probe.py')==d['probeSha256'] and sha(B/'verify.mjs')==d['verifierSha256']
native=read(B/'native-a.json');assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe'))==native['peSha256']
static=read(B/'static-verification.json');assert static['dispatchRows']==22 and static['status']=='verified-static-only'
assert sha(B/'gas-dwarf.asm')==static['gasDwarfAssemblySha256']
rea=read(OLD/'rea-summary.json');assert rea['subject']['digest']['sha256']==native['peSha256']
browser={}
for name,count in [('death',11),('king',7),('orbital-fire',8),('contact',8),('orbit',6),('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
    browser[name]={}
    for mode in ['online','offline']:
        p=Q/f'{name}-{mode}/report.json';v=read(p);assert len(v['rows'])==count and not v['errors'] and not v['network']
        if name=='death':
            assert not v['fullBossParity'] and v['preparedCombat']
            assert any(c['kind']=='monstro' and c['animation']=='Death' for c in v['visual']['calls'])
            assert all(r['requests']==0 and r['hp']==r['before']['hp'] and r['targetHp']==10000 and r['rockIntact'] for r in v['rows'][:8])
            assert all(r['requests']==1 and r['targetHp']==9960 and not r['rockIntact'] and r['hp']<r['before']['hp'] for r in v['rows'][8:])
        browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
for mode in ['online','offline']:
    p=Q/f'follow-{mode}/report.json';v=read(p);assert len(v['moving']['familiars'])==10 and not v['errors'] and not v['network'];browser['follow-'+mode]={'cases':10,'report':rel(p)}
    p=Q/f'{mode}/report.json';v=read(p);assert len(v['familiars'])==30 and len(v['bosses'])==13 and not v['errors'] and not v['network'] and not v['nativeBehaviorAcceptance'];browser['broad-'+mode]={'familiars':30,'bosses':13,'fullBehaviorAccepted':False,'report':rel(p)}
v=read(Q/'browser/report.json');assert len(v['rows'])==172 and not v['errors']
normal=read(Q/'normal-clock.json');assert normal['wallSeconds']>=40 and not normal['manualTime'] and not normal['errors'] and all(s['version']=='1.03.27' and not s['errors'] for s in normal['samples'])
for name in ['normal-follow','normal-king']:
    v=read(Q/(name+'.json'));assert len(v['reports'])==2 and all(not r['manualTime'] and not r['errors'] and not r['network'] for r in v['reports'])
v=read(Q/'offline-smoke/report.json');assert v['version']=='1.03.27' and len(v['checks'])==9
v=read(Q/'dashboard/browser-report.json');assert len(v['checks'])==23 and not v['errors']
for i in range(2):
    v=read(Q/f'client/state-{i}.json');assert v['version']=='1.03.27' and not v.get('fault') and (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text('utf-8')
stats=read(B/'stats-regression-3000.json');assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
for p,h in stats['after'].items():assert sha(Path(p))==h
assert sha(R/'scripts/native_stat_runner.py')==stats['runnerSha256'] and sha(R/'scripts/extract-native-item-stats.py')==stats['generatorSha256']
assets=read(Q/'asset-integrity.json');assert assets['filesChecked']==assets['originalFilesChecked']==712 and not assets['mismatches'] and assets['priorDataUnchanged'] and assets['priorManifestUnchanged']
assert sha(R/'assets/data.json')==assets['dataSha256'] and sha(R/'assets/SOURCE-MANIFEST.json')==assets['manifestSha256']
scope=read(Q/'game-edit-scope.json');b=(R/'game.js').read_bytes();assert sha(R/'game.js')==scope['after']
for pair in reversed(scope['pairs']):
    p=pair['offsetBefore'];a=pair['after'].encode();z=pair['before'].encode();assert b[p:p+len(a)]==a;b=b[:p]+z+b[p+len(a):]
baseline=read(B/'baseline.json');assert b==(B/'before/game.js').read_bytes() and hashlib.sha256(b).hexdigest()==scope['before']==baseline['sources']['game.js']
ledger=read(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and ledger['playableVersion']=='1.03.27' and len(ledger['workUnits'])==503
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
ids=read(Q/'changed-task-ids.json');assert len(ids)==23
states=read(R/'migration/status.json')['entries'];assert all(states[id]['state']=='partial' for id in ids)
paths=set(baseline['sources'])|{'docs/NATIVE-DEATH-EVENTS.md','test/exploders-229.test.mjs','test/deferred-explosion-230.test.mjs','scripts/add-exploders.mjs','scripts/deferred-explosion.mjs','scripts/add-axis-shooters.mjs','scripts/audit-enemy-candidates.mjs','scripts/audit-enemy-family-conflicts.mjs'}
sources={p:sha(R/p) for p in sorted(paths)};portable=R/'SKYFALL-DESCENT.html'
limits=native['limits']+[
    'Native captures repeat the prior bounded death windows; they are not newly recovered full AI or engine functions.',
    '22 direct-finish counterexamples only isolate unsupported shared marker inference. Eight source/runtime Boss cases use actual damage entry, including Rag Mega family queue/finalization.',
    'Gas Dwarf 0x561a20 has a separate conditional self-kill explosion and ordinary-death projectile. Static exception recorded; live producers are not implemented or accepted.',
    'Explicit existing Boom Fly/Tainted Boom Fly payloads remain. Their mode explosion/world adapter is not a newly verified native world collision or damage receiver.',
    'Original BloodGuide tracks, blood effect consumer, finalizer/audio/world cleanup, extra corpse duration/knockback/fade and reward ordering remain incomplete.',
    'All incomplete special familiars, Boss phases and full original content remain in scope. Broad browser wiring checks do not establish behavior parity.',
    'Historical Lil Haunt float+shooters overlap remains unchanged (one conflict); audit scripts run with isolated output paths and do not claim this AI corrected.',
    'Natural completion deferred by user; existing health version fails; no external Claude review; accepted0/5.'
]
report={'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.27','status':'verified-bounded-runtime','runtimeIntegrated':True,'acceptedMilestonesAdded':0,'ledgerAtRelease':503,'allReleaseChecksPassed':False,'fullBossParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'beforeFix':before,'targeted':target,'full':full,'nativeCases':246,'nativeSteps':3399,'nativeInstructionsPerCapture':d['nativeInstructionsPerCapture'],'nativeFieldAssertions':37095,'nativeMismatches':0,'nativeRepeatIdentical':True,'nativeEvidenceReusedNotNewFullFunction':True,'staticDispatchRows':22,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'browser':browser,'acquisitionCases':172,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRafCases':2,'normalKingRafCases':2,'offlineSmokeChecks':9,'dashboardRules':dashboardRules,'dashboardBrowserChecks':23,'standardClientIterations':2,'httpSmoke':{'passed':False,'reason':'Existing PID22192 health remains1.03.5; static game1.03.27. No restart or bypass.','log':rel(Q/'http-smoke.log')}},
 'portable':{'path':portable.name,'bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':495,'path':'assets/data.json','sha256':assets['dataSha256'],'addedTextures':0,'checkedFiles':712,'integrityReport':rel(Q/'asset-integrity.json')},
 'nativeEvidenceDirectory':str(B),'nativeDifferential':str(B/'differential.json'),'reaEvidence':rea['evidence_id'],'reaSource':{'path':str(OLD/'npc-update-rea.json'),'sha256':sha(OLD/'npc-update-rea.json')},'changedTaskIds':ids,
 'screenshotsActuallyViewed':['death-offline/original-death-animation.png','death-offline/boomFly.png','king-offline/target-command.png','normal-clock.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original Monstro Death sprite still drawn; nearby player/target/rock intact. Actors overlap by design in the prepared proximity fixture.','Positive Boom Fly fixture visibly loses health and destroys rock; no new texture or substitute FX introduced.','Common familiars, HUD/continuous room and language/task-page/standard-client regression inspected, not full native GPU parity.'],
 'correctedVerificationErrors':['Initial apply_patch delete/add same path was rejected without modifications; used baseline-checked writes.','Float ANM2 EventId needed integer-key normalization in task inventory; corrected 1 -> 23 partial IDs. No asset mutation.','Static function-directory address matching initially used a zero-padded string; corrected numeric parsing, preserved failed log.'],
 'limits':limits,'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.27/verification-summary.json',report)
evidence=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json']
qa=[p for p in Q.rglob('*') if p.is_file() and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'version':'1.03.27','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,'sourceFingerprints':sources,'evidenceAndQA':{str(p):sha(p) for p in sorted(evidence+qa)},'limitations':limits})
print(json.dumps({'version':'1.03.27','fullPassed':full['pass'],'targetedPassed':target['pass'],'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'portableSha256':sha(portable)}))
