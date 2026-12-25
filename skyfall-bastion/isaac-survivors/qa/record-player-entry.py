"""One-time evidence append; no playable release or milestone acceptance."""
from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, urllib.request

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-player-entry'
B = O / 'before'

def read(p): return json.loads(p.read_text(encoding='utf8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name, value):
    (O/name).write_text(json.dumps(value, ensure_ascii=False, indent=2)+'\n', encoding='utf8')

tracked = ['migration-progress.json', 'progress.md', 'docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:
    assert (R/name).read_bytes() == (B/Path(name).name).read_bytes(), 'Concurrent edit/already recorded: '+name
p = read(R/'migration-progress.json')
e = read(R/'qa/native-player-entry-evidence.json')
rules = read(O/'full-rules.json')
browser = read(O/'browser/report.json')
batch = read(O/'run-results.json')
previous = read(R/'qa/native-world-step/unit-files.json')
assert p['acceptedMilestones'] == p['deliveryPercent'] == p['lastDeliveredPercent'] == 0
assert len(p['milestones']) == 5 and all(x['status'] == 'pending' for x in p['milestones'])
assert not any(x['id'] == 'native-player-entry' for x in p['workUnits'])
assert len(rules) == 67 and sum(x['tests'] for x in rules) == 41711 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-construction.test' in x['file'])['tests'] == 45
assert browser['native'] == dict(compared=24, boundaries=2, mismatches=[])
assert len(browser['checks']) == 10 and not browser['errors']
assert browser['normalRafManualCalls'] == 0 and browser['states']['realtime']['time'] >= 8
assert browser['states']['realtime']['kills'] == 3
assert batch['browser']['exitCode'] == batch['standard']['exitCode'] == 0 and batch['originals']['exitCode'] == 1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases', 'constructorInstructions', 'executedInstructions']] == [26, 8857208, 9612222]
phases = {phase: sum(c['native']['phase'] == phase for c in e['cases']) for phase in {c['native']['phase'] for c in e['cases']}}
assert phases == {'returned': 21, 'player-init': 3, 'cold-animation-load': 1, 'cold-image-constructor': 1}
complete = [c for c in e['cases'] if c['native']['projection'] is not None]
assert len(complete) == 24
for c in e['cases']:
    n = c['native']
    assert n['rngUnchanged'] and n['redzonesUnchanged'] and n['sharedDefinitionsUnchanged']
    if c['input']['entry'] == 'manager':
        x = n['continuation']
        assert n['phase'] == 'player-init' and n['boundary'] == '0x755470'
        assert x['managerIsGameMember'] and x['actualAllocationBytes'] == 0x2f04
        assert x['returnAddress'] == '0x9b9035' and x['arguments'] == [1, 0, 0, c['input']['seed']]
    elif c['input']['resources'] != 'warm':
        assert n['projection'] is None and n['boundary'] in ['0x40ed50', '0xa69950']
assert e['gameplayAdapters'] == [] and e['generatorSha256'] == sha(R/'scripts/verify-native-player-entry.py')
for name, value in e['dependencySha256'].items(): assert sha(R/'scripts'/name) == value
assert len(previous) == 156 and all(sha(R/x['path']) == x['sha256'] for x in previous)
sources = read(R/'qa/native-world-step/source-identity.json') + e['sourceFiles'] + read(O/'next-static.json')['sources']
sources = {x['path']: dict(path=x['path'], sha256=x['sha256']) for x in sources}
identity = [dict(**x, matches=sha(Path(x['path'])) == x['sha256']) for x in sources.values()]
assert all(x['matches'] for x in identity)
served = []
for x in read(R/'qa/v0.14.0/served-files.json'):
    local = sha(R/x['file'])
    with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'], timeout=10) as response:
        remote = hashlib.sha256(response.read()).hexdigest()
    served.append(dict(file=x['file'], sha256=local, unchangedFrom0140=local == x['sha256'], httpMatches=remote == local))
assert len(served) == 17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js', 'main.js', 'scripts/build-portable.mjs']:
    assert 'native-player-construction' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-construction.js', timeout=10) as response:
    assert hashlib.sha256(response.read()).hexdigest() == sha(R/'native-player-construction.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health', timeout=10) as response:
    health = json.load(response)
originals = read(R/'qa/originals-verification.json')
assert originals == read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact = R/'SKYFALL-DESCENT.html'
assert artifact.stat().st_size == 3854740 and sha(artifact) == '5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
# All five were actually opened with view_image before this recorder was written.
shots = ['browser/01-combat.png', 'browser/02-corridor.png', 'browser/03-chinese.png', 'browser/04-realtime.png', 'standard-client/shot-1.png']
assert all((O/name).is_file() for name in shots)
unit = dict(id='native-player-entry', status='verified-bounded-full-player-construction-and-actual-init-entry', source='docs/NATIVE-PLAYER-ENTRY.md', verification='qa/native-player-entry/verification-summary.json', nativeCases=26, fullConstructors=24, directReturns=21, managerInitStops=3, coldStops=2, nativeProjectionCases=24, normalFrameReturns=0, nativeMismatches=0, tests=45, browserChecks=10, browserNativeComparisons=24, runtimeIntegrated=False, acceptedMilestonesAdded=0)
next_work = '旧世界夹具玩家并非完整构造对象，直接继续Update会把缺失字段当有效状态。本轮原0x753da0完整构造24次，含3条0x9b8f40真实new→构造→Game+0x1baa8数组追加→Player.Init 0x755470；保持实际返回地址0x9b9035和参数(1,0,0,seed)，Init尚未执行。下一单元先核物品配置表长度、非零种子与构造出的RNG向量+1774/+1778/+177c，恢复0x4b39b0真实扩容；不得把物品表清零或预填容量绕过。完成Init/管理器返回/世界登记后才接0x4186c0→0x782af0正常帧。结构投影不是所有已写字节移植，初始世界/空管理器容量2/暖资源仍夹具，完整输入时钟碰撞武器、冷资源与自然启动未知。Game未接，0.14.0和五阶段pending不变。见docs/NATIVE-PLAYER-ENTRY.md。'
status = p['nativeEngineStatus'] + ' Actual Player constructor now completes in 24 bounded cases, including three original new/constructor/list-append paths using Game+0x1baa8 and stopping at real Player.Init 0x755470. Two cold-resource paths remain true stops. Independent structural projections match 24 cases; not all written Player bytes are implemented. The old world player was a thin query/damage fixture, not a constructed/initialized actor. Warm ANM2 metadata/decoded-image objects and initial empty manager/capacity remain prepared. Player.Init, manager return, normal world frame, natural startup and full input/clock/collision/weapon runtime integration remain incomplete.'
data = (B/'migration-progress.json').read_bytes()
for key, value in [('nextWork', next_work), ('nativeEngineStatus', status)]:
    old = json.dumps(p[key], ensure_ascii=False).encode('utf8')
    assert data.count(old) == 1
    data = data.replace(old, json.dumps(value, ensure_ascii=False).encode('utf8'))
marker = b'\r\n  ],\r\n  "playableVersion"'
assert data.count(marker) == 1
entry = '\r\n'.join('    '+x for x in json.dumps(unit, ensure_ascii=False, indent=2).splitlines()).encode('utf8')
data = data.replace(marker, b',\r\n'+entry+marker)
updated = json.loads(data)
assert updated['workUnits'] == p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']} == {k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
entries = {
    'progress.md': '''
## 2026-10-16 / 玩家真实构造与管理器 Init 调用入口

- 审计确认旧世界玩家仅为伤害/查询薄夹具，未完整构造。先恢复真实前置链：六函数5053字节，26原生例中21次直接构造返回、3次原new→构造→Game玩家数组追加→Init真停止、2次冷资源真停止。原对象大小0x2f00，含分配头0x2f04，不按旧0x4000槽大小猜测。
- 24个完整构造的独立结构投影零差异；18个Sprite、59字符串、引用树/拥有者向量/主动槽/队列与暖绑定已核。仅结构投影，不是所有已写字节移植；4501未写字节、保护区、共享定义、完整MT与构造返回栈均验证。Init、管理器整体返回和正常世界帧均未完成，不增加角色覆盖。
- 管理器最初为独立夹具，静态核对原调用者0x6f7750后改用真实Game+0x1baa8；正式run5和完整规则重跑通过，保留早期原型，不把它们替代最终证据。26例共9612222指令，构造/管理器阶段8857208；未出现原生执行失败。
- 45专项、41711规则/67文件、Chromium24投影+2冷边界拒绝及10交互、正常RAF8秒3击杀、标准客户端两轮、五张截图实际查看。上轮156文件、17服务文件/离线SHA和原件101未变+同一8历史差异核对通过。截图仅现有试玩回归，不是原生玩家渲染。
- 下一步保留真实管理器调用栈进入0x755470，核物品表/非零种子/RNG向量并恢复0x4b39b0扩容，不清表或预填绕过。完成Init/后续管理器和世界登记后才接正常Player.Update。暖元数据/图像对象、初始世界和空管理器容量仍夹具；Game/离线未接，0.14.0、五阶段pending不变，未自然通关/断网重验/交付。见docs/NATIVE-PLAYER-ENTRY.md。
''',
    'docs/NATIVE-MECHANICS-NEXT.md': '''
## 2026-10-16 / 玩家构造已返回，下一步从真实管理器栈恢复 Init

- 旧世界薄玩家不是完整构造/初始化状态，先补真实前置条件。原0x753da0已完成24次，3次由0x9b8f40实际分配0x2f00、构造并追加Game+0x1baa8玩家数组，再停0x755470；返回地址0x9b9035，参数(1,0,0,seed)。另2条冷资源分别停0x40ed50/0xa69950，不伪造加载成功。
- 下一具体单元保持真实Init现场，核当前物品配置表长度和非零种子、RNG向量+1774/+1778/+177c，实际恢复0x4b39b0扩容与后续调用。不得置零物品表、预填向量容量或把构造后的active=0对象直接用于Update。next-static仅静态定位，Init/管理器整函数尚未执行完成。
- 之后完成管理器尾段/世界登记再回到正常0x4186c0→0x782af0，保留原玩家列表，不用跳过玩家来接受正常帧。当前24个结构投影不是完整对象所有字段移植；初始世界、管理器空列表/容量2、暖ANM2元数据/PNG对象与设备成功仍为夹具，冷资源/自然启动和完整输入时钟碰撞武器仍未知。
- 45专项、41711规则/67文件、Chromium24+2/10交互、正常RAF8秒、标准客户端两轮及五张已看截图通过。原型管理器位置已按真实调用者修正并全量重验；不计角色数、不接Game/离线、不验收节点，0.14.0/五阶段pending不变。详见NATIVE-PLAYER-ENTRY.md。
'''
}
summary = dict(unit=unit['id'], recordedAt=datetime.now(timezone.utc).isoformat(), previousGoalTurn='progress', playableVersion='0.14.0', runtimeIntegrated=False, totalCases=26, phases=phases, fullConstructors=24, normalFrameReturns=0, playerInitCompletions=0, managerFunctionReturns=0, executedInstructions=e['executedInstructions'], constructorInstructions=e['constructorInstructions'], newCodeBytes=5053, gameplayAdapters=[], loadedCodeRanges=len(e['snippets']), observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']), totalBranchDirections=2*len(e['branches']), targetedNodeTests=45, ruleFiles=67, ruleTests=41711, browserChecks=10, chromiumComparisons=24, chromiumColdRejections=2, nativeMismatches=0, standardClientIterations=2, realtimeSeconds=browser['states']['realtime']['time'], realtimeKills=browser['states']['realtime']['kills'], normalRafManualTimeCalls=0, sourceHashesMatched=len(identity), servedUnchangedFiles=17, serviceHealth=health, serviceHealthVersionStale=True, originals=originals, artifact=dict(path=str(artifact), bytes=artifact.stat().st_size, sha256=sha(artifact), rebuiltThisUnit=False), naturalRunsThisUnit=0, offlineAcceptanceThisUnit=False, externalClaudeReview=False, newMilestonesAccepted=0, nativeFailedRuns=[], targetedFailedRuns=[], finalNativeRun=5, prototypeRefinement='Detached manager fixture moved to actual Game+0x1baa8 after static caller verification; full native and rule/browser regression rerun.', screenshotReview=shots, screenshotScope='Existing playable regression only, not native Player rendering', limits=['Structural projection is not all initialized Player fields', 'Initial world and empty manager/capacity remain prepared', 'Warm ANM2 metadata and decoded image object fixtures are not complete parser/decoder/rendering', 'Player.Init and original manager return not completed; no normal native frame', 'No Game integration or recovered input/clock/collision/weapon pipeline'], previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:
    assert (R/name).read_bytes() == (B/Path(name).name).read_bytes(), 'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name, text in entries.items():
    with (R/name).open('ab') as f: f.write(text.replace('\n','\r\n').encode('utf8'))
save('source-identity.json', identity)
save('served-files.json', served)
save('verification-summary.json', summary)
save('changed-files.json', [dict(file=name, beforeSHA256=sha(B/Path(name).name), afterSHA256=sha(R/name)) for name in tracked])
files = ['native-player-construction.js', 'scripts/verify-native-player-entry.py', 'test/native-player-construction.test.mjs', 'qa/player-entry-browser.mjs', 'qa/run-player-entry.py', 'qa/record-player-entry.py', 'qa/native-player-entry-evidence.json', 'docs/NATIVE-PLAYER-ENTRY.md'] + tracked + ['scripts/'+name for name in e['dependencySha256']] + [x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name != 'unit-files.json']
assert len(files) == len(set(files))
save('unit-files.json', [dict(path=name, bytes=(R/name).stat().st_size, sha256=sha(R/name)) for name in files])
print(json.dumps(dict(recorded=unit['id'], tests=41711, sourceHashes=len(identity), manifestFiles=len(files), accepted=0)))
