from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, re

R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
E = Path(__file__).resolve().parent
Q = R / 'qa/unicorn-runtime-10345'
P = Path(r'F:\xuhuohua\isaac-re-unicorn-20261025')
A = Path(r'F:\xuhuohua\isaac-re-analysis')

def read(p): return json.loads(p.read_text(encoding='utf-8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def identity(p): return dict(path=str(p), bytes=p.stat().st_size, sha256=sha(p))
def save(p, data): p.write_bytes((json.dumps(data, ensure_ascii=False, indent=2) + '\n').encode('utf-8'))

at = datetime.now(timezone.utc).isoformat()
allowed = set('''AGENTS.md CHANGELOG.md content.js docs/GOAL-ITEMS-FIRST.md docs/NATIVE-MECHANICS-NEXT.md game.js index.html item-costume-runtime.js item-effects.js migration/catalog.json migration/status.json migration-progress.json native-stat-model.js native-temporary-item-effects.js package.json progress.md qa/migration-dashboard/current-coverage.json qa/migration-dashboard/current-coverage.md SKYFALL-DESCENT.html test/animation-timeline.test.mjs test/item-fixes-1035.test.mjs test/item-fixes-1036.test.mjs test/item-runtime-audit.test.mjs assets/data.json assets/SOURCE-MANIFEST.json docs/HANDOFF-2026-10-21.md'''.split())
old = read(P / 'final-verification.json')
baseline = read(E / 'baseline.json')
planned = set()
for row in old['files'] + baseline:
    p = Path(row['path'])
    assert not str(p).lower().startswith('d:\\codexmigration\\')
    assert p.is_file(), str(p)
    if sha(p) != row['sha256']:
        assert p.is_relative_to(R) and p.relative_to(R).as_posix() in allowed, str(p)
        planned.add(str(p))

manifest = read(R / 'assets/SOURCE-MANIFEST.json')
for row in manifest['files']:
    p = R / row['output']
    assert sha(p) == row['sha256'] and p.stat().st_size == row['bytes'], str(p)
assert len(manifest['files']) == 747
assert sha(R / 'assets/data.json') == manifest['data_sha256']

costume = read(E / 'costume-import.json')
sources = [A / 'native_target/isaac-ng.exe', R / 'scripts/probe-native-temporary-stats.py', P / 'probe-unicorn.py', P / 'native-unicorn.json', P / 'final-verification.json']
for name in ['config', 'anm2']:
    row = costume[name]; p = Path(row['path'])
    assert sha(p) == row['sha256']; sources.append(p)
for row in costume['files']:
    p = A / 'resource_work/all_assets_by_pack' / row['source']
    assert sha(p) == row['sha256']; sources.append(p)
assert sha(sources[0]) == '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
for result, script in [('native-stats.json', 'probe-runtime-stats.py'), ('expiry-requests-final.json', 'probe-expiry-requests.py')]:
    report = read(E / result)
    assert report['doubleRunEqual'] and report['scriptSHA256'] == sha(E / script)
save(E / 'native-provenance.json', dict(at=at, sources=[identity(p) for p in sources], evidence=[identity(E / p) for p in ['probe-runtime-stats.py', 'native-stats.json', 'probe-expiry-requests.py', 'expiry-requests-final.json', 'import-costume.py', 'costume-import.json']], scope='Prepared original-byte execution and original costume data; callbacks captured at entry. No fresh REA decompile, full engine recovery or 1:1 claim.', supersededDraft='expiry-requests.json retains the early argument-name draft; use expiry-requests-final.json.'))

tests = {}
for key, name, expected in [('full', 'full-final.log', 81101), ('targeted', 'targeted-second.log', 1027)]:
    text = (Q / name).read_text(encoding='utf-8')
    count = int(re.search(r'^# pass (\d+)$', text, re.M)[1])
    failed = int(re.search(r'^# fail (\d+)$', text, re.M)[1])
    assert count == expected and failed == 0
    tests[key] = dict(passed=count, failed=failed, log=f'qa/unicorn-runtime-10345/{name}')
browser = []
for p in sorted(Q.rglob('report.json')):
    report = read(p)
    assert report['version'] == '1.03.45' and not report['errors']
    if 'checks' in report:
        assert not report['network']
        assert report['offline'] == ('offline' in str(p.relative_to(Q)))
        browser.append(dict(report=p.relative_to(R).as_posix(), checks=len(report['checks']), offline=report['offline']))
    else:
        assert len(report['rows']) == 176
        tests['wiringSmoke'] = dict(rows=176, report=p.relative_to(R).as_posix(), scope=report['meaning'])
assert len(browser) == 16
tests['browserRegressions'] = browser
dashboard = read(Q / 'dashboard/browser-report.json')
assert len(dashboard['checks']) == 23 and not dashboard['errors']
tests['dashboard'] = dict(checks=23, report='qa/unicorn-runtime-10345/dashboard/browser-report.json')
natural = read(Q / 'natural-reviewed-run.json')
clock = read(Q / 'normal-clock-final.json')
assert not natural['errors'] and not natural['network'] and not natural['manualTime']
assert not natural['debugHooks'] and not natural['preparedInventory'] and not natural['forcedDamageOrWin'] and natural['defaultSpawning']
assert not clock['errors'] and not clock['manualTime'] and clock['wallSeconds'] >= 45
last = natural['samples'][-1]
rec = read(Q / 'verification-summary.json')
rec.update(verifiedAt=at, status='verified-partial-runtime', tests=tests, naturalCompletion=natural['naturalCompletion'], naturalRun=dict(report='qa/unicorn-runtime-10345/natural-reviewed-run.json', wallSeconds=natural['wallSeconds'], reason=natural['reason'], lastSample=last, defaultSpawning=True, manualTime=False, debugHooks=False, preparedInventory=False, forcedDamageOrWin=False), normalClock=dict(report='qa/unicorn-runtime-10345/normal-clock-final.json', wallSeconds=clock['wallSeconds'], lastSample=clock['samples'][-1], errors=0, originalNativeClockParity=False), standardClient=dict(iterations=2, directory='qa/unicorn-runtime-10345/standard', errors=0), nativeProvenance=str(E / 'native-provenance.json'), integrity=dict(previousSealFiles=len(old['files']), runtimeBaselineFiles=len(baseline), plannedChanges=sorted(planned), unexpectedChanges=[], assetsVerified=747, oldAssetContentsUnchanged=740, originalSourceIdentitiesVerified=len(sources)), screenshotsReviewed=['unicorn-http/active.png', 'unicorn-offline/hero-magdalene.png', 'unicorn-http/direction-Up.png', 'unicorn-offline/cleared.png', 'standard/shot-1.png', 'dashboard/chinese-detail.png', 'normal-clock-final.png', 'natural-reviewed-run.png'], remainingGates=['Original contact receiver with nonzero player EntityRef, source callbacks and 15-tick target cooldown not integrated; old approximation remains', 'Complete UseItem, special poses, colors, original outer clock/collision and all interactions unverified', 'Natural completion not achieved: normal-clock default run ended at 600-second observation limit', 'Existing health-version mismatch remains; service not restarted', 'External Claude review not performed; no consecutive milestone accepted'], allReleaseChecksPassed=False)
assert sha(R / 'SKYFALL-DESCENT.html') == rec['portable']['sha256']
save(Q / 'verification-summary.json', rec)
save(R / 'qa/v1.03.45/verification-summary.json', rec)

ledger = read(R / 'migration-progress.json')
assert len(ledger['workUnits']) == 536 and ledger['workUnits'][-1]['id'] == 'unicorn-runtime-10345'
assert ledger['acceptedMilestones'] == 0
ledger['workUnits'][-1].update(fullTests=81101, finalVerifiedAt=at, naturalCompletion=natural['naturalCompletion'], normalClockSeconds=clock['wallSeconds'])
ledger['updatedAt'] = at
save(R / 'migration-progress.json', ledger)
note = f'''\n\n## 1.03.45 最终验证 / {at}\n- 小独角兽77普通临时效果、原速度阶段、射击封锁及原服装已接入；90原属性组合与6清理请求双跑一致。1027专项、全库81101项通过。\n- 在线/断网独角兽各24、力量各18、体型各18、巴比伦各14、小号各13、萌死戳各16、睫毛膏各11、追踪主动各7；176条道具/饰品仅为接线冒烟，任务网页23项通过。截图已检查。\n- 正常RAF {clock['wallSeconds']}秒；默认刷怪、无预置/调试/强制胜利自然远征{natural['wallSeconds']}秒，第{last['floor']}层/{last['kills']}击杀，{natural['reason']}，自然通关={natural['naturalCompletion']}。不把观察时间上限当通关。\n- 本地独立包24730259字节，SHA-256 {rec['portable']['sha256']}；747素材指纹通过、旧740项未变，原来源和旧证据只读。不分发原素材。\n- 接触伤害仍是旧近似，原来源回调/15tick目标冷却、完整表现/时钟/碰撞、自然通关与外部审核仍开放；服务健康版本门禁未通过，accepted0/5，目标active。\n- 下一步：{ledger['nextWork']}\n'''
for rel in ['AGENTS.md', 'progress.md', 'docs/GOAL-ITEMS-FIRST.md', 'docs/NATIVE-MECHANICS-NEXT.md', 'docs/UNICORN-1.03.45.md']:
    p = R / rel
    assert '## 1.03.45 最终验证 /' not in p.read_text(encoding='utf-8')
    p.write_bytes(p.read_bytes() + note.encode('utf-8'))
print(json.dumps(dict(version=rec['version'], fullTests=81101, browserModes=len(browser), naturalCompletion=natural['naturalCompletion'], nextWork=ledger['nextWork']), ensure_ascii=False))
