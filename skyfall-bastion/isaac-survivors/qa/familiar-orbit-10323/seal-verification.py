"""Seal bounded orbit movement proof; never upgrade whole-familiar acceptance."""
from pathlib import Path
from datetime import datetime, timezone
import json, hashlib, re

R = Path(__file__).resolve().parents[2]
Q = Path(__file__).resolve().parent
B = Path('F:/xuhuohua/isaac-re-familiar-orbit-20261024')

def read(p): return json.loads(p.read_bytes())
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p, d): p.write_text(json.dumps(d, ensure_ascii=False, indent=2)+'\n', encoding='utf8')
def rel(p): return p.relative_to(R).as_posix()
def counts(p):
    text = p.read_text(encoding='utf8')
    result = {k: int(re.search(r'^(?:#|\u2139) '+k+r' (\d+)$', text, re.M)[1])
              for k in ['tests', 'pass', 'fail', 'cancelled', 'skipped']}
    assert result['tests'] == result['pass'] and not any(result[k] for k in ['fail', 'cancelled', 'skipped']), (p, result)
    return {'log': rel(p), **result}

ledger = read(R/'migration-progress.json')
assert ledger['acceptedMilestones'] == 0 and len(ledger['workUnits']) == 498
assert ledger['workUnits'][-1]['id'] == 'familiar-orbit-20261024'
assert ledger['workUnits'][-1]['status'] == 'verified-bounded-runtime'
assert ledger['playableVersion'] == '1.03.23'
full = counts(Q/('full-tests-after-records.log' if (Q/'full-tests-after-records.log').exists() else 'full-tests-fixed.log'))
target = counts(Q/'orbit-runtime-fixed.log')
legacy = counts(Q/'orbit-legacy-fixed.log')
reference = counts(Q/'orbit-reference-final.log')
dashboard_rules = counts(Q/'dashboard-tests-final.log')
assert [full['pass'], target['pass'], legacy['pass'], reference['pass'], dashboard_rules['pass']] == [57785, 564, 366, 359, 22]
dashboard = read(Q/'dashboard/browser-report.json')
assert len(dashboard['checks']) == 23 and not dashboard['errors']
browser = {}
for name, count in [('orbit',6), ('fx',5), ('family',8), ('factory',9), ('projectile',10),
                    ('flight',5), ('common',10), ('fate',35), ('dark',4), ('ragling',4)]:
    browser[name] = {}
    for mode in ['online', 'offline']:
        p = Q/f'{name}-{mode}/report.json'; d = read(p)
        if name == 'ragling': assert all(row['version'] == '1.03.23' for row in d['rows']), p
        else: assert d['version'] == '1.03.23', p
        assert len(d['rows']) == count and not d['errors'] and not d['network'], p
        browser[name][mode] = {'cases': count, 'report': rel(p), 'errors': 0, 'unexpectedNetwork': 0}
        if name == 'orbit': assert d['manualPreparedClock'] and not d['wholeFamiliarAcceptance']
        if name == 'fx': assert d['manualPreparedClock'] and not d['nativeWholeBossAccepted']
for mode in ['online', 'offline']:
    p = Q/f'follow-{mode}/report.json'; d = read(p)
    assert len(d['moving']['familiars']) == 10 and not d['errors'] and not d['network']
    browser[f'follow-{mode}'] = {'familiars': 10, 'report': rel(p)}
    p = Q/f'{mode}/report.json'; d = read(p)
    assert len(d['familiars']) == 30 and len(d['bosses']) == 13 and not d['errors'] and not d['network']
    assert d['nativeBehaviorAcceptance'] is False
    browser[f'broad-{mode}'] = {'familiars': 30, 'bosses': 13, 'nativeBehaviorAcceptance': False, 'report': rel(p)}
items = read(Q/'browser/report.json'); assert len(items['rows']) == 172 and not items['errors']
browser['acquisition'] = {'cases': 172, 'report': rel(Q/'browser/report.json'), 'scope': items['meaning']}
normal = read(Q/'normal-clock.json'); assert not normal['manualTime'] and not normal['errors'] and normal['wallSeconds'] >= 40
follow = read(Q/'normal-follow.json')
assert len(follow['reports']) == 2 and all(not d['manualTime'] and not d['errors'] and not d['network'] for d in follow['reports'])
offline = read(Q/'offline-smoke/report.json'); assert len(offline['checks']) == 9 and offline['version'] == '1.03.23'
for i in range(2):
    d = read(Q/f'client/state-{i}.json'); assert d['version'] == '1.03.23' and not d.get('fault')
    assert (Q/f'client/shot-{i}.png').is_file()
assert not list((Q/'client').glob('errors-*.json'))
assert 'health version :: "1.03.5"' in (Q/'http-smoke.log').read_text(encoding='utf8')
stats = read(B/'stats-regression-3000.json')
assert stats['combos'] == 3000 and not stats['mismatches'] and stats['before'] == stats['after']
assert sha(R/'scripts/native_stat_runner.py') == stats['runnerSha256']
assert sha(R/'scripts/extract-native-item-stats.py') == stats['generatorSha256']
for path, h in stats['after'].items(): assert sha(Path(path)) == h, path
native = read(Q/'native-manifest.json')
for path, h in native['files'].items(): assert sha(Path(path)) == h, path
assert sha(B/'orbit-a.json') == sha(B/'orbit-b.json')
raw = read(B/'orbit-a.json'); assert raw['generatorSha256'] == sha(B/'probe-orbits.py')
assert [len(raw[k]) for k in ['layerCases','distances','registryCases','lifecycle','cases','paths']] == [207,15,101,4,231,6]
assert sum(len(c['rows']) for c in raw['paths']) == 540
assert raw['instructions'] == 397385 and raw['crtInstructions'] == 211597
for path, h in raw['dependencies'].items():
    assert not str(path).lower().startswith('d:\\codexmigration\\')
    assert sha(Path(path)) == h, path
assert sha(Path(raw['crt']['path'])) == raw['crt']['sha256']
assert sha(Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')) == raw['peSha256']
rea = read(B/'orbit-position-rea.json')['data']
assert rea['evidence_id'] == native['reaEvidence'] and rea['subject']['digest']['sha256'] == raw['peSha256']
assets = read(Q/'asset-integrity.json')
assert assets['filesChecked'] == assets['originalFilesChecked'] == 712 and not assets['mismatches']
assert assets['priorDataUnchanged'] and assets['priorManifestUnchanged'] and assets['addedTextures'] == 0
assert sha(R/'assets/data.json') == assets['dataSha256']
assert sha(R/'assets/SOURCE-MANIFEST.json') == assets['manifestSha256']
data = read(R/'assets/data.json'); assert len(data['actors']) == 495 and len(data['items']) == 164
portable = R/'SKYFALL-DESCENT.html'
assert sha(portable) == 'be49dbf6e8d7b014cc839ec326c7eceeaac7815d780c3d5aa7d8b58531b7726d'
assert portable.stat().st_size == 23338889
baseline = read(Q/'baseline.json')
paths = set(baseline['sources']) | set(['native-familiar-orbit.js','familiar-orbit-runtime.js',
    'test/native-familiar-orbit.test.mjs','test/orbit-familiars-239.test.mjs','docs/NATIVE-FAMILIAR-ORBIT.md'])
sources = {p: sha(R/p) for p in sorted(paths)}
report = {
 'at': datetime.now(timezone.utc).isoformat(), 'version': '1.03.23', 'status': 'verified-bounded-runtime', 'runtimeImported': True,
 'acceptedMilestonesAdded': 0, 'ledgerAtRelease': 498, 'allReleaseChecksPassed': False, 'wholeFamiliarParityAccepted': False,
 'naturalCompletion': False, 'naturalCompletionDeferredByUser': True, 'externalClaudeReview': False,
 'tests': {'full': full, 'targeted': target, 'legacyOrbitUpdated': legacy, 'nativeReference': reference,
    'rawRepeatIdentical': True, 'nativeLayerCases': 207, 'nativeDistanceCases': 15, 'nativeRegistryCases': 101,
    'nativeLifecycleSequences': 4, 'nativeCoordinateCases': 231, 'nativeMotionSequences': 6, 'nativeMotionTicks': 540,
    'nativeInstructionsIncludingCRT': raw['instructions'], 'crtInstructions': raw['crtInstructions'],
    'statsCombos': 3000, 'statsMismatches': 0, 'statsSeconds': stats['seconds'], 'statsReport': str(B/'stats-regression-3000.json'),
    'browser': browser, 'dashboardRules': dashboard_rules, 'dashboardBrowserChecks': 23, 'normalRafSeconds': normal['wallSeconds'],
    'normalFamiliarRafCases': 2, 'offlineSmokeChecks': 9, 'standardClientIterations': 2, 'standardClientOutput': rel(Q/'client'),
    'httpSmoke': {'passed': False, 'reason': 'Existing PID22192 health version 1.03.5 differs from static game 1.03.23; no restart/bypass.',
        'log': rel(Q/'http-smoke.log')}},
 'portable': {'path': 'SKYFALL-DESCENT.html', 'bytes': portable.stat().st_size, 'sha256': sha(portable), 'privateLocalOnly': True},
 'assets': {'items': 164, 'actors': 495, 'path': 'assets/data.json', 'sha256': sha(R/'assets/data.json'),
    'addedTextures': 0, 'checkedFiles': 712, 'prior712Unchanged': True, 'integrityReport': rel(Q/'asset-integrity.json')},
 'nativeEvidence': rel(Q/'native-manifest.json'), 'reaEvidence': native['reaEvidence'],
 'screenshotsActuallyViewed': ['orbit-online/mixed-four.png','orbit-offline/level-two.png','orbit-offline/removed-respaced.png',
    'normal-clock.png','normal-follow-offline.png','dashboard/chinese-detail.png','client/shot-1.png'],
 'visualFindings': ['Halo, Meat and Bandages visibly share the close original-informed orbital geometry.',
    'Level-two sprites and remaining-member spacing are visible in the offline game.',
    'Geometry rendering is checked, not full native visual depth, collision or whole-familiar behavior.'],
 'correctedVerificationErrors': [
    'Initial CRT system-state query was unsupported; explicit state-index 0 preparation and actual __setusermatherr(0) added, math still executes original CRT.',
    'Initial assumed BigFan/variant60 multipliers failed 61 comparisons; original constants 1/3 and 3 corrected them.',
    'Initial game.js byte patch assumed CRLF and stopped before write; exact existing LF patch then wired the consumer.',
    'Initial catalogue IDs did not match stable IDs; actual record-suffixed IDs used and partial statuses verified.',
    'Initial offline smoke used a relative output path; rerun with absolute path passed and recorded all nine checks.',
    'Forced TAP full-test run stalled with increasing parent CPU; scoped test tree terminated with diagnosis retained. Cause unknown; not counted as pass.',
    'Standard full test found the old circular-radius expectation; replaced with native ellipse invariant plus actual movement, not looser tolerance. Full regression then passed.',
    'Initial sealer checked the replay wrapper against runnerSha256; actual report field names native_stat_runner.py. Corrected that pointer and independently checked the generator hash.'],
 'limits': [
    'Only ordinary orbit movement for variants33/44/45/69/70 is wired; contact damage, blocking, hit intervals and level-two shooting remain legacy/unverified.',
    'Prepared entity query/RTTI/vector allocation/inventory endpoints are not a restored natural registry/factory/world stack.',
    '11 original orbit layers were sampled; this does not implement all corresponding familiars.',
    'Variant43 targeting/rejoining, RC Remote, special owners and variant35/126 animation remain open.',
    'Host 32-bit UCRT math with explicit app/global state index 0 is not a loaded-module capture from the natural original process.',
    '30Hz control, parity0, 0.8 unit conversion and acquisition order are explicit mode bridges; original global scheduling/collision/render depth unverified.',
    'init-layer-selection.asm is an exploratory unaligned disassembly; formal Init proof uses the raw capture snippet at 0x60e713..0x60e7d5.',
    'All other items, characters, familiars, enemies, Boss stages/damage/death/audio and rooms remain in full scope.',
    'Natural completion deferred; HTTP health gate failed; no external Claude review and no new accepted milestone.'],
 'sources': sources, 'changedBaselineSources': [p for p,h in baseline['sources'].items() if sha(R/p) != h]}
write(Q/'verification-summary.json', report)
write(R/'qa/v1.03.23/verification-summary.json', report)
evidence = [p for p in B.rglob('*') if p.is_file() and p.name != 'evidence-manifest.json' and p.suffix in {'.py','.json','.asm','.log'}]
qa = [p for p in Q.rglob('*') if p.is_file() and p.suffix in {'.json','.mjs','.py','.png','.log'} and not p.name.startswith('seal-')]
write(B/'evidence-manifest.json', {'version': '1.03.23', 'peSha256': native['peSha256'], 'acceptedMilestonesAdded': 0,
    'evidenceAndQA': {str(p): sha(p) for p in sorted(set(evidence+qa+[Path(__file__)]))},
    'sourceFingerprints': sources, 'limitations': report['limits']})
print(json.dumps({'version':'1.03.23','fullPassed':full['pass'],'targetedPassed':target['pass'],
    'sources':len(sources),'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0}))
