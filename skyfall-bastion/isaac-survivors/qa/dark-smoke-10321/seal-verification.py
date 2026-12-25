"""Seal bounded 1.03.21 verification; never upgrade migration acceptance."""
from pathlib import Path
import json, hashlib, re
from datetime import datetime, timezone

R = Path(__file__).resolve().parents[2]
Q = Path(__file__).resolve().parent
B = Path('F:/xuhuohua/isaac-re-dark-smoke-runtime-20261024')
def read(p): return json.loads(p.read_text(encoding='utf8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p, data): p.write_text(json.dumps(data, ensure_ascii=False, indent=2)+'\n', encoding='utf8')
def tap(p):
    text = p.read_text(encoding='utf8')
    counts = {k:int(re.search(r'^# '+k+r' (\d+)$', text, re.M)[1]) for k in ['tests','pass','fail','skipped']}
    assert counts['fail']==0 and counts['skipped']==0 and counts['tests']==counts['pass'], (p, counts)
    return {'log':p.relative_to(R).as_posix(), **counts}

ledger = read(R/'migration-progress.json')
assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==496
assert ledger['workUnits'][-1]['id']=='dark-smoke-runtime-20261024'
assert ledger['workUnits'][-1]['status']=='verified-bounded-runtime'
assert ledger['playableVersion']=='1.03.21'
full = Q/('full-tests-after-records.log' if (Q/'full-tests-after-records.log').exists() else 'full-tests-final.log')
full_result = tap(full); targeted = tap(Q/'targeted-final.log')
assert full_result['pass']==57199 and targeted['pass']==2300
dash = Q/('dashboard-final-tests.log' if (Q/'dashboard-final-tests.log').exists() else 'dashboard-tests.log')
dashboard_rules = tap(dash)
dashboard = read(Q/'dashboard/browser-report.json')
assert len(dashboard['checks'])==23 and not dashboard['errors']
browser = {}
for name, count in [('family',8),('factory',9),('projectile',10),('flight',5),('common',10),('fate',35),('dark',4),('ragling',4)]:
    browser[name]={}
    for mode in ['online','offline']:
        p=Q/f'{name}-{mode}/report.json'; d=read(p)
        assert len(d['rows'])==count and not d['errors'] and not d['network'], p
        browser[name][mode]={'cases':count,'report':p.relative_to(R).as_posix(),'errors':0,'unexpectedNetwork':0}
for mode in ['online','offline']:
    d=read(Q/f'follow-{mode}/report.json')
    assert len(d['moving']['familiars'])==10 and not d['errors'] and not d['network']
    browser[f'follow-{mode}']={'familiars':10,'report':f'qa/dark-smoke-10321/follow-{mode}/report.json'}
    d=read(Q/f'{mode}/report.json')
    assert len(d['familiars'])==30 and len(d['bosses'])==13 and not d['errors'] and not d['network']
    assert d['nativeBehaviorAcceptance'] is False
    browser[f'broad-{mode}']={'familiars':30,'bosses':13,'nativeBehaviorAcceptance':False,'report':f'qa/dark-smoke-10321/{mode}/report.json'}
items=read(Q/'browser/report.json'); assert len(items['rows'])==172 and not items['errors']
browser['acquisition']={'cases':172,'report':'qa/dark-smoke-10321/browser/report.json','scope':items['meaning']}
normal=read(Q/'normal-clock.json'); assert not normal['manualTime'] and not normal['errors']
follow=read(Q/'normal-follow.json')
assert len(follow['reports'])==2 and all(not d['manualTime'] and not d['errors'] and not d['network'] for d in follow['reports'])
offline=read(Q/'offline-smoke/report.json'); assert len(offline['checks'])==9 and offline['version']=='1.03.21'
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf8')
stats=read(B/'stats-regression-3000.json'); assert stats['combos']==3000 and not stats['mismatches'] and stats['before']==stats['after']
native=read(Q/'native-manifest.json')
for path,digest in native['files'].items(): assert sha(Path(path))==digest, path
assert sha(B/'update-a.json')==sha(B/'update-b.json')
assets=read(Q/'asset-integrity.json')
assert assets['filesChecked']==708 and not assets['mismatches']
assert assets['priorManifestExactlyReconstructed'] and assets['priorDataExactlyReconstructed']
data=read(R/'assets/data.json'); assert len(data['actors'])==493 and len(data['items'])==164
portable=R/'SKYFALL-DESCENT.html'
assert sha(portable)=='6e417b943b4ab3e3b96cf6ce3ca048cbdf6654ecbfe52137db8b84a3d1839221'
baseline=read(Q/'baseline.json')
paths=set(baseline['sources'])|set(['native-dark-smoke.js','scripts/import-dark-smoke.py','test/native-dark-smoke.test.mjs',
    'test/animation-timeline.test.mjs','docs/NATIVE-DARK-SMOKE-RUNTIME.md','docs/MIGRATION-STATUS.md',
    'docs/NATIVE-MECHANICS-NEXT.md','migration-progress.json','migration/catalog.json','migration/status.json','progress.md'])
sources={p:sha(R/p) for p in sorted(paths)}
report={
 'at':datetime.now(timezone.utc).isoformat(),'version':'1.03.21','status':'verified-bounded-runtime','runtimeImported':True,
 'acceptedMilestonesAdded':0,'ledgerAtRelease':496,'allReleaseChecksPassed':False,'wholeBossVisualParityAccepted':False,
 'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False,
 'tests':{'full':full_result,'targeted':targeted,'rawRepeatIdentical':True,'nativeJoinedCases':54,'nativeJoinedTicks':771,
    'nativeJoinedInstructions':957639,'statsCombos':3000,'statsMismatches':0,'statsSeconds':stats['seconds'],
    'statsReport':str(B/'stats-regression-3000.json'),'browser':browser,'dashboardRules':dashboard_rules,
    'dashboardBrowserChecks':23,'normalRafSeconds':normal['wallSeconds'],'normalFamiliarRafCases':2,
    'offlineSmokeChecks':9,'standardClientIterations':2,'standardClientOutput':'qa/dark-smoke-10321/client/',
    'httpSmoke':{'passed':False,'reason':'Existing PID22192 health version 1.03.5 does not match static game 1.03.21; no restart/bypass.',
       'log':'qa/dark-smoke-10321/http-smoke.log'}},
 'portable':{'path':'SKYFALL-DESCENT.html','bytes':portable.stat().st_size,'sha256':sha(portable),'privateLocalOnly':True},
 'assets':{'items':164,'actors':493,'path':'assets/data.json','sha256':sha(R/'assets/data.json'),
    'addedTextures':1,'checkedFiles':708,'prior707Unchanged':True,'integrityReport':'qa/dark-smoke-10321/asset-integrity.json'},
 'nativeEvidence':'qa/dark-smoke-10321/native-manifest.json',
 'screenshotsActuallyViewed':['family-online/pillars.png','family-offline/covered.png','family-offline/pillars.png',
    'normal-clock.png','normal-follow-offline.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings':['Original smoke is drawn and disappears with the native animation; counts/color/coordinates are also asserted.',
    'Solid purple pillar alone is not proof of an error: original sheet/ANM contains it. Complete blending/depth parity remains unaccepted.'],
 'correctedVerificationErrors':['Exploratory native probe Sprite frame offset, helper and indentation fixed before official repeated captures.',
    'Portable concatenation name collision (f) fixed by local ndsF; build rerun.',
    'Two historical actor/track documentation expectations updated after importing four real original tracks; assertions retained.',
    'New pause regression called nonexistent Game.update; corrected to actual Game.step.',
    'Copied browser harness fixture URLs fixed to read immutable previous native fixtures; all affected suites rerun.',
    'Asset integrity filter first matched two packages with the same filename; use exact proven source path instead. All bytes match.'],
 'limits':['Warm prepared Init/Update fixtures with explicit resource/CRT/host boundaries, not natural original engine execution.',
    'Skyfall 30Hz scheduler, shared RNG stream and under-actor render pass are adaptations; full original world scheduling/Z-sort/blending unknown.',
    'Complete original archive mount precedence not proven; selected ANM/PNG identity is pinned, not fabricated.',
    'Original Remove audio/Lua/world cleanup and full RagMega-to-factory natural stack are not closed.',
    'Effect1000:1/15, Boss stages/audio/death, special familiars, native collision/input/clock and all remaining content remain open.',
    'Natural completion deferred; HTTP smoke version gate failed; no external Claude review and no new accepted milestone.'],
 'sources':sources,
 'changedBaselineSources':[p for p,h in baseline['sources'].items() if sha(R/p)!=h]
}
write(Q/'verification-summary.json',report);write(R/'qa/v1.03.21/verification-summary.json',report)
evidence_paths=[p for p in B.glob('*.py')]+[B/'update-a.json',B/'update-b.json',B/'stats-regression-3000.json']
qa_paths=[p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'}]
write(B/'evidence-manifest.json',{'version':'1.03.21','peSha256':native['peSha256'],'acceptedMilestonesAdded':0,
    'evidenceAndQA':{str(p):sha(p) for p in sorted(evidence_paths+qa_paths)},'sourceFingerprints':sources,
    'limitations':report['limits']})
print(json.dumps({'version':report['version'],'fullPassed':full_result['pass'],'targetedPassed':targeted['pass'],
    'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0}))
