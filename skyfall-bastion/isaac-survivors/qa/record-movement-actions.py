"""One-time recorder; run only after final tests and actual screenshot review."""
from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, urllib.request

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-movement-actions'
B = O / 'before'
A = Path(r'F:\xuhuohua\isaac-re-analysis')
def read(path): return json.loads(path.read_text(encoding='utf8'))
def sha(path): return hashlib.sha256(path.read_bytes()).hexdigest()
def save(name, data): (O / name).write_text(json.dumps(data, ensure_ascii=False, indent=2) + '\n', encoding='utf8')

tracked = ['migration-progress.json', 'progress.md', 'docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:
    assert (R / name).read_bytes() == (B / name).read_bytes(), 'Concurrent edit/already recorded: ' + name
progress = read(R / 'migration-progress.json')
assert progress['acceptedMilestones'] == 0 and all(m['status'] == 'pending' for m in progress['milestones'])
assert not any(u['id'] == 'native-movement-actions' for u in progress['workUnits'])
proof = read(R / 'qa/native-movement-actions-evidence.json')
rules = read(O / 'full-rules.json')
browser = read(O / 'browser/report.json')
batch = read(O / 'run-results.json')
compat = read(O / 'evidence-identity-refresh.json')
motion_compat = read(O / 'motion-evidence-identity-refresh.json')
assert motion_compat['cases'] == 1716 and motion_compat['mismatches'] == 0 and motion_compat['allOtherEvidenceUnchanged']
assert sha(R / motion_compat['file']) == motion_compat['afterSHA256']
assert len(rules) == 45 and sum(x['tests'] for x in rules) == 37309 and not any(x['exitCode'] for x in rules)
assert len(browser['checks']) == 10 and browser['native']['compared'] == 371
assert not browser['native']['mismatches'] and not browser['errors']
assert browser['normalRafManualCalls'] == 0 and browser['states']['realtime']['time'] >= 8
assert batch['standard']['exitCode'] == batch['browser']['exitCode'] == 0 and batch['originals']['exitCode'] == 1
assert proof['totalCases'] == 371 and proof['executedInstructions'] == 3731639 and proof['codeBytes'] == 6523
assert proof['harnessSha256'] == compat['currentHarnessSHA256'] == sha(R / 'scripts/native_query_harness.py')
assert proof['generatorSha256'] == sha(R / 'scripts/verify-native-movement-actions.py')
for name, expected in proof['dependencySha256'].items(): assert sha(R / 'scripts' / name) == expected
assert compat['replayedCases'] == 11602 and len(compat['nativeComparisons']) == 6
assert all(all(x['checks'].values()) for x in compat['nativeComparisons'])
for row in compat['changes']:
    assert sha(R / row['file']) == row['afterSHA256'] and sha(B / row['file']) == row['beforeSHA256']

sources = [dict(path=str(A / 'native_target/isaac-ng.exe'), sha256=proof['peSha256'])] + proof['sourceFiles']
bindings = [('00866960.c', '"IsActionTriggered",FUN_0086fd10'), ('0086fd10.c', 'FUN_00a209e0')]
for filename, text in bindings:
    path = A / 'native_full/pseudocode' / filename
    assert text in path.read_text(encoding='utf8'), filename
    sources.append(dict(path=str(path), sha256=sha(path), staticBindingOnly=True))
identity = [dict(**row, matches=sha(Path(row['path'])) == row['sha256']) for row in sources]
assert len(identity) == 9 and all(x['matches'] for x in identity)
served = []
for row in read(R / 'qa/v0.14.0/served-files.json'):
    local = sha(R / row['file'])
    with urllib.request.urlopen('http://127.0.0.1:8162/' + row['file'], timeout=10) as response:
        remote = hashlib.sha256(response.read()).hexdigest()
    served.append(dict(file=row['file'], sha256=local, unchangedFrom0140=local == row['sha256'], httpMatches=remote == local))
assert len(served) == 17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js', 'main.js', 'scripts/build-portable.mjs']:
    assert 'native-movement-actions' not in (R / name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-movement-actions.js', timeout=10) as response:
    assert hashlib.sha256(response.read()).hexdigest() == sha(R / 'native-movement-actions.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health', timeout=10) as response: health = json.load(response)
originals = read(R / 'qa/originals-verification.json')
assert originals == read(R / 'qa/v0.14.0/verification-summary.json')['originals']
artifact = R / 'SKYFALL-DESCENT.html'
assert artifact.stat().st_size == 3854740 and sha(artifact) == '5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
branches = proof['conditionalBranches']
tail = [x for x in branches if x['function'] == 'movementTail']
directions = sum(bool(x[k]) for x in branches for k in ['taken', 'fallthrough'])
tail_directions = sum(bool(x[k]) for x in tail for k in ['taken', 'fallthrough'])
assert directions == 196 and len(branches) * 2 == 654 and tail_directions == 29 and len(tail) * 2 == 32

unit = dict(id='native-movement-actions', status='verified-prepared-action-tail-native-queries-and-no-growth-effect-insertion',
            source='docs/NATIVE-MOVEMENT-ACTIONS.md', verification='qa/native-movement-actions/verification-summary.json',
            nativeCases=371, nativeMismatches=0, tests=376, compatibilityReplayedCases=11602,
            browserChecks=10, browserNativeComparisons=371, runtimeIntegrated=False, acceptedMilestonesAdded=0)
next_work = '动作尾段0x77ae15..0x77afad已用371准备态核验：593真实库存、设备边沿显式适配、原生无增长效果写入、109饰品/倍率/循环计数；见docs/NATIVE-MOVEMENT-ACTIONS.md。下一单元0x77a460..0x77ae15效果动画请求与594状态/缓存/粒子及即时更新，不能跳过。前段连续链仍只到0x77a460，不把分离尾段当完整移动；真实设备/Lua、效果分配器、完整正常/插值/位置碰撞仍缺失。0.14.0及五阶段pending不变。'
status = progress['nativeEngineStatus'].replace(
    'remaining effect/action tail, full position/collision and normal/interpolated composition still incomplete',
    'isolated action tail with real item/trinket queries and no-growth effect insertion verified; intervening effect/animation/Jupiter segment, device input, full position/collision and normal/interpolated composition still incomplete')
assert status != progress['nativeEngineStatus']
data = (B / 'migration-progress.json').read_bytes()
for key, value in [('nextWork', next_work), ('nativeEngineStatus', status)]:
    old = json.dumps(progress[key], ensure_ascii=False).encode('utf8')
    assert data.count(old) == 1
    data = data.replace(old, json.dumps(value, ensure_ascii=False).encode('utf8'))
marker = b'\r\n  ],\r\n  "playableVersion"'
assert data.count(marker) == 1
encoded = '\r\n'.join('    ' + line for line in json.dumps(unit, ensure_ascii=False, indent=2).splitlines()).encode('utf8')
data = data.replace(marker, b',\r\n' + encoded + marker)
assert json.loads(data)['workUnits'][-1] == unit
entries = {
'progress.md': '''\n## 2026-10-16 / 双击动作尾段与原生效果生产（独立取证）

- 上一轮Null50为progress；本轮新增native-movement-actions.js和原始0x77ae15..0x77afad回放。593真实库存、双击次序/计数、0x930220无增长效果写入、109饰品真实倍率和循环状态均有数值与副作用证据；设备边沿是唯一显式调用适配。
- 371案例、3731639原始指令，376专项与37309规则/45文件通过；Chromium371逐项零差异、10交互、标准客户端两轮、正常RAF8秒与实际截图检查。尾段29/32方向，加载图196/654，不冒充全覆盖。
- 共享仿真器扩展使首轮六份旧证据指纹断言失败；重放11602旧案例，数值/指令/调用/分支/字节/常量完全不变后仅更新harnessSha256。第二轮暴露关联运动证据的上游哈希；再重放1716时钟/位移案例完全相同后仅更新来源指纹，两轮失败均保留，未放宽测试。补充新单元的PE/生成器/依赖/仿真器身份断言。
- 静态追到IsActionTriggered包装器和设备虚表，但设备/Lua本体未执行。效果按配置指针合并，不按type/id；full capacity增长明确未恢复；fixture冷却60与XML计数10不推导为原生默认值或秒数。
- 9来源、17旧HTTP文件一致；原件仍101未变+同一8历史差异。Game/构建/0.14.0未变，HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24；无新自然通关或断网交付验收。
- 下一单元0x77a460..0x77ae15动画/594状态缓存/粒子/即时更新；中间缺口未闭合，不宣称完整移动或1:1。5角色29效果8怪3Boss、五阶段pending不变，无节点交付/新代理/对话/公开部署/花费/外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md': '''\n## 2026-10-16 / 动作尾段隔离核验完成

- 0x77ae15..0x77afad的593双击状态、真实库存与109饰品倍率、原始0x930220无增长效果生产已核验；371案例，详情NATIVE-MOVEMENT-ACTIONS.md。唯一设备边沿适配不等于真实输入系统，未恢复效果向量分配器或完整Mars/Duct Tape机制。
- 连续前段仍止于0x77a460；下一单元中间0x77a460..0x77ae15：临时效果动画请求0x759f50、594状态与缓存/粒子/即时实体更新。必须保留状态和世界副作用，不能因不直接写速度而忽略，也不能把分离尾段拼称完整原始函数。
- 共享query harness旧消费者11602案例原始重放完全不变后刷新六份证据指纹；不要重复此兼容性工作冒充新机制。376专项、37309完整规则/45文件、Chromium371和10交互通过。
- Game/离线构建未接本模块；0.14.0、内容数量与五阶段pending不变。后续还需+1e8c/冷却生产者、真实设备/Lua、正常/插值与完整位置碰撞调用链。
'''
}
summary = dict(unit=unit['id'], recordedAt=datetime.now(timezone.utc).isoformat(), previousGoalTurn='progress',
               playableVersion='0.14.0', runtimeIntegrated=False, nativeCases=371, executedInstructions=3731639,
               codeBytes=6523, adapters=proof['adapters'], limits=proof['limits'], targetedNodeTests=376,
               ruleFiles=45, ruleTests=37309, browserChecks=10, chromiumComparisons=371, nativeMismatches=0,
               compatibilityReplayedCases=11602, transitiveMotionReplayedCases=1716, refreshedEvidenceFiles=7, observedTailBranchDirections=29,
               totalTailBranchDirections=32, observedLoadedBranchDirections=196, totalLoadedBranchDirections=654,
               standardClientIterations=2, realtimeSeconds=browser['states']['realtime']['time'], normalRafManualTimeCalls=0,
               sourceHashesMatched=9, servedUnchangedFiles=17, serviceHealth=health, originals=originals,
               artifact=dict(path=str(artifact), bytes=artifact.stat().st_size, sha256=sha(artifact), rebuiltThisUnit=False),
               naturalRunsThisUnit=0, offlineAcceptanceThisUnit=False, externalClaudeReview=False, newMilestonesAccepted=0,
               retainedFailures=['first-run/full-rules.json', 'first-run/rules-*.txt', 'second-run/full-rules.json', 'second-run/rules-native-time-scale.test.txt'],
               screenshotReview=['browser/01-combat.png', 'browser/02-corridor.png', 'browser/03-chinese.png', 'browser/04-realtime.png', 'standard-client/shot-1.png'])
for name in tracked:
    assert (R / name).read_bytes() == (B / name).read_bytes(), 'Concurrent edit: ' + name
(R / 'migration-progress.json').write_bytes(data)
for name, text in entries.items():
    with (R / name).open('ab') as handle: handle.write(text.encode('utf8'))
save('source-identity.json', identity)
save('served-files.json', served)
save('verification-summary.json', summary)
changed = [dict(file=name, beforeSHA256=sha(B / name), afterSHA256=sha(R / name))
           for name in tracked + ['scripts/native_query_harness.py']]
save('changed-files.json', changed + compat['changes'] + [motion_compat])
files = ['native-movement-actions.js', 'native-item-queries.js', 'native-inventory.js', 'native-trinkets.js',
         'scripts/native_query_harness.py', 'scripts/verify-native-movement-actions.py', 'scripts/verify-native-inventory.py',
         'scripts/verify-native-trinkets.py', 'test/native-movement-actions.test.mjs', 'qa/native-movement-actions-evidence.json',
         'qa/movement-actions-browser.mjs', 'qa/run-movement-actions.py', 'qa/record-movement-actions.py',
         'qa/replay-action-harness-compat.py', 'qa/replay-action-weapon-compat.py', 'qa/refresh-action-harness-evidence.py',
         'qa/refresh-action-motion-evidence.py', 'qa/native-motion-time-scale-evidence.json',
         'docs/NATIVE-MOVEMENT-ACTIONS.md'] + tracked + [x['file'] for x in compat['changes']]
files += [p.relative_to(R).as_posix() for p in sorted(O.rglob('*'))
          if p.is_file() and 'before' not in p.relative_to(O).parts and p.name != 'unit-files.json']
save('unit-files.json', [dict(path=f, bytes=(R / f).stat().st_size, sha256=sha(R / f)) for f in files])
print(json.dumps(dict(recorded=unit['id'], rules=37309, browserChecks=10, sourceHashes=9, accepted=0)))
