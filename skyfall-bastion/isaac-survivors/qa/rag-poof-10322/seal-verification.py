"""Seal bounded 1.03.22 proof without upgrading whole-content acceptance."""
from pathlib import Path
from datetime import datetime, timezone
import json, hashlib, re

R = Path(__file__).resolve().parents[2]
Q = Path(__file__).resolve().parent
B = Path('F:/xuhuohua/isaac-re-rag-poof-20261024')
def read(p): return json.loads(p.read_bytes())
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,d): p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def rel(p): return p.relative_to(R).as_posix()
def tap(p):
    t=p.read_text(encoding='utf8')
    counts={k:int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$',t,re.M)[1]) for k in ['tests','pass','fail','skipped']}
    assert counts['tests']==counts['pass'] and not counts['fail'] and not counts['skipped'], (p,counts)
    return {'log':rel(p),**counts}

ledger=read(R/'migration-progress.json')
assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==497
assert ledger['workUnits'][-1]['id']=='rag-original-effects-20261024'
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
assert ledger['playableVersion']=='1.03.22'
full=tap(Q/('full-tests-after-records.log' if (Q/'full-tests-after-records.log').exists() else 'full-tests-final.log'))
target=tap(Q/'targeted.log'); dashboard_rules=tap(Q/'dashboard-tests.log')
assert full['pass']==57423 and target['pass']==3177 and dashboard_rules['pass']==22
dashboard=read(Q/'dashboard/browser-report.json')
assert len(dashboard['checks'])==23 and not dashboard['errors']
browser={}
for name,count in [('fx',5),('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
    browser[name]={}
    for mode in ['online','offline']:
        p=Q/f'{name}-{mode}/report.json';d=read(p)
        if name=='ragling': assert all(row['version']=='1.03.22' for row in d['rows']), p
        else: assert d['version']=='1.03.22', p
        assert len(d['rows'])==count and not d['errors'] and not d['network'], p
        browser[name][mode]={'cases':count,'report':rel(p),'errors':0,'unexpectedNetwork':0}
        if name=='fx': assert d['manualPreparedClock'] and not d['nativeWholeBossAccepted']
for mode in ['online','offline']:
    p=Q/f'follow-{mode}/report.json';d=read(p)
    assert len(d['moving']['familiars'])==10 and not d['errors'] and not d['network']
    browser[f'follow-{mode}']={'familiars':10,'report':rel(p)}
    p=Q/f'{mode}/report.json';d=read(p)
    assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network']
    assert d['nativeBehaviorAcceptance'] is False
    browser[f'broad-{mode}']={'familiars':30,'bosses':13,'nativeBehaviorAcceptance':False,'report':rel(p)}
items=read(Q/'browser/report.json');assert len(items['rows'])==172 and not items['errors']
browser['acquisition']={'cases':172,'report':rel(Q/'browser/report.json'),'scope':items['meaning']}
normal=read(Q/'normal-clock.json');assert not normal['manualTime'] and not normal['errors'] and normal['wallSeconds']>=40
follow=read(Q/'normal-follow.json')
assert len(follow['reports'])==2 and all(not d['manualTime'] and not d['errors'] and not d['network'] for d in follow['reports'])
offline=read(Q/'offline-smoke/report.json');assert len(offline['checks'])==9 and offline['version']=='1.03.22'
for i in range(2):
    d=read(Q/f'client/state-{i}.json');assert d['version']=='1.03.22' and not d.get('fault')
    assert (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf8')
stats=read(B/'stats-regression-3000.json')
assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
native=read(Q/'native-manifest.json')
for path,h in native['files'].items(): assert sha(Path(path))==h, path
assert sha(B/'capture-c.json')==sha(B/'capture-d.json')
raw=read(B/'capture-c.json');assert raw['generatorSha256']==sha(B/'probe-rag-fx.py')
assert len(raw['cases'])==108 and sum(len(c['rows']) for c in raw['cases'])==4692 and raw['updateInstructions']==5029452
assert raw['gameplayAdapters']==[]
for path,h in raw['dependencies'].items():
    assert not str(path).lower().startswith('d:\\codexmigration\\')
    assert sha(Path(path))==h, path
rea=read(B/'init-rea.json')['data']
assert rea['evidence_id']==native['reaEvidence'] and rea['subject']['digest']['sha256']==raw['peSha256']
assets=read(Q/'asset-integrity.json')
assert assets['filesChecked']==712 and not assets['mismatches'] and assets['originalLayerFramesCompared']==96
assert assets['priorManifestExactlyReconstructed'] and assets['priorDataExactlyReconstructed']
data=read(R/'assets/data.json');assert len(data['actors'])==495 and len(data['items'])==164
portable=R/'SKYFALL-DESCENT.html'
assert sha(portable)=='b89ee5c937e4a54399c914f470c902b14dbc35c651b76ca20f28eb5493441d10'
assert portable.stat().st_size==23333836
baseline=read(Q/'baseline.json')
paths=set(baseline['sources'])|set(['native-effect-motion.js','native-rag-effects.js','scripts/import-rag-effects.py',
    'test/native-rag-effects.test.mjs','test/game.test.mjs','test/animation-timeline.test.mjs',
    'docs/NATIVE-RAG-EFFECTS.md','docs/MIGRATION-STATUS.md','docs/NATIVE-MECHANICS-NEXT.md',
    'migration-progress.json','migration/catalog.json','migration/status.json','progress.md'])
sources={p:sha(R/p) for p in sorted(paths)}
report={
 'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.22','status':'verified-bounded-runtime','runtimeImported':True,
 'acceptedMilestonesAdded':0,'ledgerAtRelease':497,'allReleaseChecksPassed':False,'wholeBossVisualParityAccepted':False,
 'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'full':full,'targeted':target,'rawRepeatIdentical':True,'nativeJoinedCases':108,'nativeJoinedTicks':4692,
    'nativeJoinedInstructions':5029452,'nativeInstructionsIncludingPreparation':raw['instructions'],
    'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],'statsReport':str(B/'stats-regression-3000.json'),
    'browser':browser,'dashboardRules':dashboard_rules,'dashboardBrowserChecks':23,'normalRafSeconds':normal['wallSeconds'],
    'normalFamiliarRafCases':2,'offlineSmokeChecks':9,'standardClientIterations':2,'standardClientOutput':rel(Q/'client'),
    'httpSmoke':{'passed':False,'reason':'Existing PID22192 health version 1.03.5 does not match static game 1.03.22; no restart/bypass.',
        'log':rel(Q/'http-smoke.log')}},
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':495,'path':'assets/data.json','sha256':sha(R/'assets/data.json'),
    'addedTextures':4,'checkedFiles':712,'prior708Unchanged':True,'originalLayerFramesCompared':96,
    'originalBombPaddingRecords':4,'integrityReport':rel(Q/'asset-integrity.json')},
 'nativeEvidence':rel(Q/'native-manifest.json'),'reaEvidence':native['reaEvidence'],
 'screenshotsActuallyViewed':['fx-online/explosions.png','fx-offline/orphan-poof.png','fx-offline/poof-removed.png',
    'normal-clock.png','normal-follow-offline.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original paired explosions are visibly rendered at the Boss, not only present in logs.',
    'Original corpse poof persists after actor removal and disappears at the original animation end.',
    'Current Boss death appearance is not accepted as complete original parity; this proof covers the emitted effects only.'],
 'correctedVerificationErrors':['Initial runtime guard rejected original -0.00001f Init clock sentinel; narrowed fix and boundary counterexamples pass.',
    'Original four smoke layer off-sheet crops added with exact actor/animation/layer/coordinate/size conditions, not a broader tolerance.',
    'Initial two dashboard failures were stale version and ledger fingerprints; regenerated catalog after records.',
    'First draw-order assertion included later UI/minimap draw calls; corrected to actual world actor-pass ordering and reran both modes.',
    'Initial portable build referenced nonexistent .py path; correct existing .mjs builder succeeded.',
    'Sealer initially expected a top-level version in the older Ragling report; verified every row version using its actual schema.',
    'Early zero-warm-Sprite captures retained separately from formal constructor-default-projected captures.'],
 'limits':[
    'Separate real constructor and warm Init with explicit default scale/color projection, not a contiguous natural factory-to-world stack.',
    'Empty player trinket aggregate; only actual Rag spawner types and ordinary Effect1/15 subtypes are covered.',
    'Other explosion spawners, nonzero trinket63 and Effect15 subtype11/100 remain unimplemented by this module, not removed from scope.',
    'Mode 30Hz scheduler and existing render passes consume proven requests; original world order/collision/GPU depth/blending unverified.',
    'Original archive mount precedence and complete Remove audio/Lua/world cleanup remain open.',
    'Complete Boss damage/death/stages/audio, special familiars, native core pipeline and all remaining full-content scope remain open.',
    'Natural completion deferred; HTTP health gate failed; no external Claude review and no new accepted milestone.'],
 'sources':sources,'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]}
write(Q/'verification-summary.json',report)
write(R/'qa/v1.03.22/verification-summary.json',report)
evidence=[p for p in B.rglob('*') if p.is_file() and p.name!='evidence-manifest.json' and p.suffix in {'.py','.json','.asm','.log'}]
qa=[p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'} and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json',{'version':'1.03.22','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,
    'evidenceAndQA':{str(p):sha(p) for p in sorted(evidence+qa+[Path(__file__)])},
    'sourceFingerprints':sources,'limitations':report['limits']})
print(json.dumps({'version':'1.03.22','fullPassed':full['pass'],'targetedPassed':target['pass'],
    'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0}))
