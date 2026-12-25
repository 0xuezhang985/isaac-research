"""Record one isolated native unit; never accepts milestones or rebuilds the game."""
from pathlib import Path
import hashlib, json, urllib.request

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-movement-preparation'
def read(p):
    return json.loads(p.read_text(encoding='utf8'))
def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name, value):
    (O / name).write_text(json.dumps(value, ensure_ascii=False, indent=2) + '\n', encoding='utf8')

proof = read(R / 'qa/native-movement-preparation-evidence.json')
context = read(O / 'static-context.json')
rules = read(O / 'full-rules.json')
browser = read(O / 'browser/report.json')
assert proof['totalCases'] == 408 and proof['traceSteps'] == 19
assert all(r['exitCode'] == 0 for r in rules)
assert browser['native']['compared'] == 427 and not browser['native']['mismatches'] and not browser['errors']
assert proof['generatorSHA256'] == sha(R / 'scripts/verify-native-movement-preparation.py')
assert context['generatorSHA256'] == sha(R / 'scripts/extract-native-movement-context.py')
assert all('native-movement-preparation' not in (R / p).read_text(encoding='utf8') for p in ['game.js', 'main.js', 'scripts/build-portable.mjs'])
sources = {r['path']: r['sha256'] for r in proof['sourceFiles'] + context['sourceFiles']}
sources[r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'] = proof['peSHA256']
identity = [{'path': p, 'sha256': s, 'matches': sha(Path(p)) == s} for p, s in sources.items()]
assert all(r['matches'] for r in identity)
save('source-identity.json', identity)

served = []
for row in read(R / 'qa/v0.14.0/served-files.json'):
    file = row['file']
    local = sha(R / file)
    with urllib.request.urlopen('http://127.0.0.1:8162/' + file, timeout=10) as response:
        remote = hashlib.sha256(response.read()).hexdigest()
    served.append(dict(file=file, sha256=local, unchangedFrom0140=local == row['sha256'], httpMatches=remote == local))
assert all(r['unchangedFrom0140'] and r['httpMatches'] for r in served)
with urllib.request.urlopen('http://127.0.0.1:8162/native-movement-preparation.js', timeout=10) as response:
    assert hashlib.sha256(response.read()).hexdigest() == sha(R / 'native-movement-preparation.js')
save('served-files.json', served)
with urllib.request.urlopen('http://127.0.0.1:8162/health', timeout=10) as response:
    health = json.load(response)
originals = read(R / 'qa/originals-verification.json')
assert originals == read(R / 'qa/v0.14.0/verification-summary.json')['originals']
artifact = R / 'SKYFALL-DESCENT.html'
assert sha(artifact) == '5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
summary = dict(unit='native-movement-preparation', playableVersion='0.14.0', runtimeIntegrated=False,
               rawCases=408, traceCheckpoints=19, executedInstructions=proof['executedInstructions'],
               observedBranchDirections=proof['observedBranchDirections'], totalBranchDirections=proof['totalBranchDirections'],
               targetedNodeTests=411, ruleFiles=len(rules), ruleTests=sum(r['tests'] for r in rules),
               browserChecks=len(browser['checks']), chromiumNativeComparisons=427, nativeMismatches=0,
               standardClientIterations=2, normalRafManualTimeCalls=0, realtimeSeconds=browser['states']['realtime']['time'],
               sourcesMatched=len(identity), servedUnchangedFiles=len(served), serviceHealth=health, originals=originals,
               artifact=dict(path=str(artifact), bytes=artifact.stat().st_size, sha256=sha(artifact), rebuiltThisUnit=False),
               naturalRunsThisUnit=0, offlineAcceptanceThisUnit=False, externalClaudeReview=False, newMilestonesAccepted=0,
               screenshotReview=['browser/02-combat.png','browser/03-corridor.png','browser/04-chinese.png','browser/05-realtime.png','standard-client/shot-1.png'],
               scope='Raw prepared-state prefix only. OS/device/global mode callbacks supplied; no angle smoothing, full physics, world collision, scheduler or original-process trajectory. Not a new playable release.')
save('verification-summary.json', summary)

p = R / 'migration-progress.json'
data = read(p)
assert data['acceptedMilestones'] == 0 and all(m['status'] == 'pending' for m in data['milestones'])
assert not any(u['id'] == 'native-movement-preparation' for u in data['workUnits']), 'Unit already recorded; do not append twice'
before = (O / 'before-recording/migration-progress.json').read_bytes()
assert p.read_bytes() == before, 'Progress changed concurrently'
unit = dict(id='native-movement-preparation', status='verified-contiguous-prefix-not-runtime',
            source='docs/NATIVE-MOVEMENT-PREPARATION.md', verification='qa/native-movement-preparation/verification-summary.json',
            nativeCases=408, jointTraceCheckpoints=19, nativeMismatches=0, tests=411,
            browserNativeComparisons=427, browserChecks=11, runtimeIntegrated=False, acceptedMilestonesAdded=0)
next_work = '已核验0x779b6a..0x779f6a移动前置，408准备态与19跨步检查点；见docs/NATIVE-MOVEMENT-PREPARATION.md。尚未接入Game，当前可玩0.14.0及5角色29道具8怪3Boss不变。下一单位追踪0x779f6a..0x779fac朝向助手ABI，再组合普通/插值路径的+0x39c生产、速度/旧速度积分/碰撞；不重复本轮427检查点。五阶段pending。'
status = data['nativeEngineStatus'] + '; contiguous prepared movement prefix through direction selection verified separately; angle smoothing and normal/interpolated composition still incomplete'
b = before
for key, value in [('nextWork', next_work), ('nativeEngineStatus', status)]:
    old = json.dumps(data[key], ensure_ascii=False).encode('utf8')
    new = json.dumps(value, ensure_ascii=False).encode('utf8')
    assert b.count(old) == 1
    b = b.replace(old, new)
marker = b'\r\n  ],\r\n  "playableVersion"'
assert b.count(marker) == 1
encoded = '\r\n'.join('    ' + line for line in json.dumps(unit, ensure_ascii=False, indent=2).splitlines()).encode('utf8')
b = b.replace(marker, b',\r\n' + encoded + marker)
p.write_bytes(b)
assert read(p)['workUnits'][-1] == unit

entries = {
    'progress.md': '''\n## 2026-10-16 / 原生移动前置（独立取证，不发新版）

- 上一目标轮0.14.0为progress；本轮实际新增native-movement-preparation.js与原始指令差分，执行0x779b6a..0x779f6a并组合真实输入/效果/归一化助手。特殊状态、伙伴第二查询、Null63计数冲量、上一帧主轴偏置已确认；详细边界见docs/NATIVE-MOVEMENT-PREPARATION.md。
- 408准备态+19跨步检查点，111462原始指令，150/156分支方向；Node411与Chromium427逐位零差异。完整规则35558/41文件、11浏览器检查、标准客户端两轮、正常RAF八秒通过；实际检查战斗/走廊/中英文截图。没有把准备态轨迹当实机运动回放。
- REA当前原生provider未配置，沿用固定PE、既有反编译和Capstone/Unicorn，没有启动原EXE或安装工具。补充函数在native_retry，静态计数递减地址按真实跳转纠正为0x79a87e，保留朝向/生产者/外层时钟未知。
- Game、构建列表及0.14.0单HTML未改；SHA256 5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24。17旧服务文件字节不变，原件仍101未变+同一8历史差异。没有重复自然通关/离线验收，也不以旧结果作本轮新交付。
- 五阶段pending，无新代理/对话/公开部署/花费/外部Claude审核。下一单元：0x779f6a..0x779fac朝向助手与普通/插值的+0x39c生产和物理组合；当前可玩内容不增加。
''',
    'docs/NATIVE-MECHANICS-NEXT.md': '''\n## 2026-10-16 / 连续移动前置已隔离核验

- native-movement-preparation.js执行语义对应0x779b6a..0x779f6a；408独立案例+19跨步检查点，具体来源/适配点/缺口见NATIVE-MOVEMENT-PREPARATION.md，不重复此前夹取/轴向算术。
- 新确认：伙伴第二次查询不替换当前输入；Null63按住计数最低1、释放才再蓄冲量；+0x1888偏置取上一帧输入的主轴。不能把这些特殊分支当普通WASD。+0x1888递减0x79a87e仅静态确认，正值生产者/调度频率仍未知。
- 仍未模拟0x779f6a..0x779fac的0x499d60/0x6828b0朝向链。下一步先恢复其ABI及原始比对，然后组合+0x39c生产、旧速度积分、后置碰撞和正常/插值路径；不得因为函数相邻就声称已完整执行。
- 模块未导入Game/离线构建，可玩0.14.0和内容数量不变；35558规则/11浏览器检查通过，不作新节点交付。五阶段仍pending。
'''
}
for name, text in entries.items():
    file = R / name
    assert file.read_bytes() == (O / 'before-recording' / name).read_bytes(), 'Documentation changed concurrently'
    with file.open('ab') as handle:
        handle.write(text.encode('utf8'))

files = ['native-movement-preparation.js','scripts/verify-native-movement-preparation.py','scripts/extract-native-movement-context.py',
         'test/native-movement-preparation.test.mjs','qa/movement-preparation-browser.mjs','qa/record-movement-preparation.py',
         'qa/native-movement-preparation-evidence.json','qa/movement-prefix-rea-status.json','docs/NATIVE-MOVEMENT-PREPARATION.md',
         'migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
save('unit-files.json', [dict(path=f, bytes=(R / f).stat().st_size, sha256=sha(R / f)) for f in files])
print(json.dumps({'recorded': unit['id'], 'ruleTests': summary['ruleTests'], 'sourceHashes': len(identity), 'servedUnchanged': len(served), 'accepted': 0}))
