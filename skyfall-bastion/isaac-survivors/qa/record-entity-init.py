"""One-time evidence recorder; screenshots were actually reviewed before recording."""
from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, urllib.request

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-entity-init'
B = O / 'before'

def read(p): return json.loads(p.read_text(encoding='utf8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n, v): (O/n).write_text(json.dumps(v, ensure_ascii=False, indent=2)+'\n', encoding='utf8')

tracked = ['migration-progress.json', 'progress.md', 'docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:
    assert (R/n).read_bytes() == (B/Path(n).name).read_bytes(), 'Concurrent edit or already recorded: '+n
p = read(R/'migration-progress.json')
e = read(R/'qa/native-entity-init-evidence.json')
rules = read(O/'full-rules.json')
browser = read(O/'browser/report.json')
batch = read(O/'run-results.json')
assert p['acceptedMilestones'] == p['deliveryPercent'] == p['lastDeliveredPercent'] == 0
assert all(m['status'] == 'pending' for m in p['milestones'])
assert not any(w['id'] == 'native-entity-init' for w in p['workUnits'])
assert len(rules) == 56 and sum(x['tests'] for x in rules) == 40647 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-entity-init.test' in x['file'])['tests'] == 208
assert browser['native']['compared'] == 199 and not browser['native']['mismatches']
assert len(browser['checks']) == 10 and not browser['errors']
assert browser['normalRafManualCalls'] == 0 and browser['states']['realtime']['time'] >= 8
assert batch['browser']['exitCode'] == batch['standard']['exitCode'] == 0 and batch['originals']['exitCode'] == 1
counts = ['totalCases', 'executedInstructions', 'initInstructions', 'initCrtInstructions', 'preparationInstructions', 'seedInstructions', 'inheritedAudioInstructions', 'inheritedPoolInstructions']
assert [e[k] for k in counts] == [199, 1641858, 401256, 263980, 1221860, 6235, 813, 1967]
assert e['gameplayAdapters'] == [] and len(e['osImports']) == 4
assert e['generatorSha256'] == sha(R/'scripts/verify-native-entity-init.py')
for n, h in e['dependencySha256'].items(): assert sha(R/'scripts'/n) == h
joined = [x for x in e['cases'] if x['input']['entry'] == 'joined']
assert len(joined) == 4
assert sum(x['input']['factorySetup']['entry'] == 'death' for x in joined) == 1
assert next(x for x in joined if x['input']['factorySetup']['entry'] == 'death')['native']['result']['globalRngUnchanged'] is True
previous = read(R/'qa/native-entity-pool/unit-files.json')
assert len(previous) == 111 and all(sha(R/x['path']) == x['sha256'] for x in previous)
sources = {x['path']: x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe', sha256=e['peSha256']), dict(path=e['crtPath'], sha256=e['crtSha256'])] + e['sourceFiles'] + read(O/'next-static.json')['sources']}
identity = [dict(**x, matches=sha(Path(x['path'])) == x['sha256']) for x in sources.values()]
assert len(identity) == 30 and all(x['matches'] for x in identity)
served = []
for x in read(R/'qa/v0.14.0/served-files.json'):
    local = sha(R/x['file'])
    with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'], timeout=10) as response:
        remote = hashlib.sha256(response.read()).hexdigest()
    served.append(dict(file=x['file'], sha256=local, unchangedFrom0140=local == x['sha256'], httpMatches=remote == local))
assert len(served) == 17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js', 'main.js', 'scripts/build-portable.mjs']:
    assert 'native-entity-init' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-entity-init.js', timeout=10) as response:
    assert hashlib.sha256(response.read()).hexdigest() == sha(R/'native-entity-init.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health', timeout=10) as response: health = json.load(response)
originals = read(R/'qa/originals-verification.json')
assert originals == read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact = R/'SKYFALL-DESCENT.html'
assert artifact.stat().st_size == 3854740 and sha(artifact) == '5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'

unit = dict(id='native-entity-init', status='verified-prepared-common-init-config-shape-and-reference-ownership-prefix', source='docs/NATIVE-ENTITY-INIT.md', verification='qa/native-entity-init/verification-summary.json', nativeCases=199, sharedMemoryFactoryContinuations=4, sharedMemoryDeathContinuations=1, nativeMismatches=0, tests=208, browserChecks=10, browserNativeComparisons=199, runtimeIntegrated=False, acceptedMilestonesAdded=0)
next_work = '实体公共Init、配置回退/就绪门、尺寸碰撞顶点及Effect前缀引用所有权已核验，199例、4条工厂同栈续接（含1条特殊死亡链），见docs/NATIVE-ENTITY-INIT.md；真实动画绑定0x40bd50前停止。下一单元旧绑定释放0x40e2b0、资源缓存0x40db90/0x40e110、名称与动画选择/播放，再回Effect.Init变体分发；复用服装动画助手但不可当ANM2加载完成。冷资源、非空引用/Lua/payload析构和形状扩容仍明确停止；世界登记0x418500、即时Update、中间RNG及完整死亡/输入时钟移动碰撞武器未闭合。未接Game，0.14.0和五阶段pending不变，不重复已闭合公共重置刷进度。'
old = 'complete factory Init/config/ownership/world registration and later emissions, audio loading/device and death visual/world-removal lifecycle'
new = 'prepared common Base.Init, config fallback/preloaded gate, shape vertices and Effect reference ownership prefix now verified through actual animation binding entry, including four same-stack factory continuations; complete resource/animation loading, non-null owner/Lua/payload release, geometry growth, Effect variant Init/world registration and later emissions, audio loading/device and death visual/world-removal lifecycle'
assert p['nativeEngineStatus'].count(old) == 1
data = (B/'migration-progress.json').read_bytes()
for key, value in [('nextWork', next_work), ('nativeEngineStatus', p['nativeEngineStatus'].replace(old, new))]:
    previous_value = json.dumps(p[key], ensure_ascii=False).encode('utf8')
    assert data.count(previous_value) == 1
    data = data.replace(previous_value, json.dumps(value, ensure_ascii=False).encode('utf8'))
marker = b'\r\n  ],\r\n  "playableVersion"'
assert data.count(marker) == 1
entry = '\r\n'.join('    '+line for line in json.dumps(unit, ensure_ascii=False, indent=2).splitlines()).encode('utf8')
data = data.replace(marker, b',\r\n'+entry+marker)
assert json.loads(data)['workUnits'][-1] == unit
entries = {
    'progress.md': '''\n## 2026-10-16 / 实体公共初始化、配置、形状及引用所有权

- 上轮实体池工厂为progress。本轮native-entity-init.js执行真实0x6a93a0公共Init、0x6a98b0配置回退/就绪门、0x6ac2a0形状及0x60c800引用计数链；Effect.Init前缀清理临时向量后停在真实0x40bd50动画绑定，不假装完整构造。
- 199原始案例、304字整对象及语义指针/形状/堆锁事件逐字段对比；4条保留原始栈的工厂续接（3条Effect35/99/141、1条死亡首碎片），明确准备未建模Init状态，非实机录制。死亡续接核对完整MT在当前前缀不变。
- 208专项、40647完整规则/56文件、Chromium199零差异和10交互通过；正常RAF8秒、标准客户端两轮，战斗/走廊/中文/正常时钟/标准客户端五张截图已实际打开。1641858指令中本单元401256（CRT263980），继承准备1221860/播种6235/音频813/池1967/死亡9727；分支331/2512不算完成率。
- 原始第一轮误读BSS失败已改为明确准备零值；第二轮通过后强化活动字节/MT断言，第三轮通过。专项首轮207/208的payload边界地址笔误按原虚表0x5cd530修正，第二轮及完整回归通过；失败日志保留。写入前上轮111文件一致。
- 冷资源、扩容、非空来源/Lua/observer/payload及动画绑定均真实停止；Windows无竞争锁/成功标准堆是环境适配，无游戏返回替身。0x170活动字节保留，形状同尺寸不因顶点数变化重建，float32顺序按原指令。
- Game/构建未接线；17服务文件和离线HTML原SHA不变，原件101未变+同一8历史Skyfall差异。0.14.0/内容/五阶段pending不变，无新自然通关/断网节点验收、外部Claude审核、服务/代理/对话/部署/花费。下一步0x40bd50资源缓存与动画绑定，然后Effect变体/登记/即时Update，完整输入时钟移动碰撞武器仍未闭合，见docs/NATIVE-ENTITY-INIT.md。
''',
    'docs/NATIVE-MECHANICS-NEXT.md': '''\n## 2026-10-16 / 实体公共Init推进到真实动画绑定入口

- native-entity-init.js核验199准备态案例：公共Init、配置回退/就绪门、形状顶点和Effect引用所有权前缀；4条同栈工厂续接含1条死亡链，详见NATIVE-ENTITY-INIT.md。0x170活动字节和完整MT保留，但未建模状态是显式fixture，不是实机世界记录。
- 下一具体入口0x40bd50：旧绑定0x40e2b0、字符串赋值0x40ccd0、缓存0x40db90/0x40e110、动画选择0x408830/播放0x40a380，再返回Effect.Init变体分发。next-static.json八份来源仅静态定位，executedThisUnit=false；不能把既有服装动画选择/seek当作ANM2加载，也不能清空缓存引用或世界副作用。
- 资源0x40ea50、形状扩容0x42f430、来源0x4cf210、Lua/引用观察者、payload析构0x5cd530、日志均是实际停止边界。公共Init不是NPC/玩家子类完成，Effect当前只到绑定前；随后仍需登记0x418500、即时Update及额外RNG，才能接回Jupiter/移动和死亡生命周期。
- 208专项、40647规则/56文件、Chromium199和10交互、正常RAF8秒/标准客户端/五张实际截图通过。保留BSS读取失败和1处payload停止地址笔误及其修复验证；Game/离线未接、0.14.0及五阶段pending不变，无新自然通关/断网验收，不重复公共重置或配置查找刷进度。
'''
}
summary = dict(unit=unit['id'], recordedAt=datetime.now(timezone.utc).isoformat(), previousGoalTurn='progress', playableVersion='0.14.0', runtimeIntegrated=False, nativeCases=199, sharedMemoryFactoryContinuations=4, sharedMemoryDeathContinuations=1, **{k: e[k] for k in counts if k != 'totalCases'}, inheritedDeathInstructions=9727, loadedCodeRanges=len(e['snippets']), loadedCodeBytes=sum(x['bytes'] for x in e['snippets']), observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']), totalBranchDirections=2*len(e['branches']), helperCalls=e['helperCalls'], osCalls=e['osCalls'], osImports=e['osImports'], gameplayAdapters=[], limits=e['limits'], targetedNodeTests=208, ruleFiles=56, ruleTests=40647, browserChecks=10, chromiumComparisons=199, nativeMismatches=0, standardClientIterations=2, realtimeSeconds=browser['states']['realtime']['time'], normalRafManualTimeCalls=0, sourceHashesMatched=len(identity), servedUnchangedFiles=17, serviceHealth=health, originals=originals, artifact=dict(path=str(artifact), bytes=artifact.stat().st_size, sha256=sha(artifact), rebuiltThisUnit=False), naturalRunsThisUnit=0, offlineAcceptanceThisUnit=False, externalClaudeReview=False, newMilestonesAccepted=0, nativeRunFailures=1, initialTargetedFailures=1, finalTargetedFailures=0, screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'], previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:
    assert (R/n).read_bytes() == (B/Path(n).name).read_bytes(), 'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n, text in entries.items():
    with (R/n).open('ab') as f: f.write(text.encode('utf8'))
save('source-identity.json', identity)
save('served-files.json', served)
save('verification-summary.json', summary)
save('changed-files.json', [dict(file=n, beforeSHA256=sha(B/Path(n).name), afterSHA256=sha(R/n)) for n in tracked])
files = ['native-entity-init.js','native-entity-pool.js','native-sound-submit.js','native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','scripts/verify-native-entity-init.py'] + ['scripts/'+n for n in e['dependencySha256']] + ['test/native-entity-init.test.mjs','qa/entity-init-browser.mjs','qa/run-entity-init.py','qa/record-entity-init.py','qa/native-entity-init-evidence.json','docs/NATIVE-ENTITY-INIT.md'] + tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name != 'unit-files.json']
assert len(files) == len(set(files))
save('unit-files.json', [dict(path=n, bytes=(R/n).stat().st_size, sha256=sha(R/n)) for n in files])
print(json.dumps(dict(recorded=unit['id'], tests=40647, sourceHashes=len(identity), manifestFiles=len(files), accepted=0)))
