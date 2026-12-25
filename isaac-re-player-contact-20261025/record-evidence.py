from pathlib import Path
from datetime import datetime, timezone
import hashlib
import json
import re

E = Path(__file__).resolve().parent
R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
Q = R / 'qa/player-contact-native-10345'
P = Path(r'F:\xuhuohua\isaac-re-unicorn-runtime-20261025')
A = Path(r'F:\xuhuohua\isaac-re-analysis')

def read(p): return json.loads(p.read_text(encoding='utf-8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def identity(p): return dict(path=str(p), bytes=p.stat().st_size, sha256=sha(p))
def save(p, value):
    previous = p.read_bytes() if p.exists() else b''
    text = json.dumps(value, ensure_ascii=False, indent=2) + '\n'
    if previous and previous.count(b'\n') == previous.count(b'\r\n'):
        text = text.replace('\n', '\r\n')
    p.write_bytes(text.encode('utf-8'))

assert not (E / 'final-verification.json').exists()
ledger = read(R / 'migration-progress.json')
assert len(ledger['workUnits']) == 536
assert ledger['workUnits'][-1]['id'] == 'unicorn-runtime-10345'
assert ledger['playableVersion'] == '1.03.45'
assert ledger['acceptedMilestones'] == 0
old = read(P / 'final-verification.json')
for row in old['files']:
    assert sha(Path(row['path'])) == row['sha256'], row['path']
proof = read(E / 'native-player-contact-final.json')
assert proof['doubleRunEqual'] and not proof['gameplayAdapters']
assert proof['scriptSHA256'] == sha(E / 'capture-player-contact.py')
assert proof['harnessSHA256'] == sha(E / 'probe-player-source.py')
assert (len(proof['cases']), len(proof['chains']), len(proof['timelines'])) == (63, 16, 2)
for log, count in [('full.log', 81187), ('targeted-verified.log', 86)]:
    text = (Q / log).read_text(encoding='utf-8')
    assert re.search(rf'^# pass {count}$', text, re.M)
    assert re.search(r'^# fail 0$', text, re.M)
for mode in ['http', 'offline']:
    report = read(Q / mode / 'report.json')
    assert len(report['checks']) == 9 and len(report['gaps']) == 3
    assert not report['errors'] and not report['network'] and report['runtimeFixed'] is False

at = datetime.now(timezone.utc).isoformat()
next_work = '道具/跟班优先：非零玩家来源→原NPC接收/入队→Update扣血及目标独立15tick冷却已通过63场景、16原生产接收链和双目标时序；下一单元直接接入Game的共享来源身份、待处理伤害与目标冷却消费者，先77/30代表再扩13/393/276/503，不能置零来源或只改伤害数字。不重复本批隔离取证；保留时间充能等已批准模式。毒状态、特殊NPC/死亡、来源生命周期和原外层时钟仍partial；敌人/Boss专项暂缓，全量范围不减，accepted0/5。8162当前未监听，启动尝试被工具策略拦截，不绕过、不冒充在线服务已恢复。'
unit = dict(id='player-contact-source-native-10345', title='道具优先：非零玩家来源、接触伤害入队与目标独立冷却原生取证', status='verified-bounded-native-not-integrated', source='docs/NATIVE-PLAYER-CONTACT-SOURCE.md', verification='qa/player-contact-native-10345/verification-summary.json', version='1.03.45', at=at, directory=str(E), runtimeIntegrated=False, contactReceiverIntegrated=False, nativeComplete=False, newPlayableItems=0, relatedItems=[77, 13, 30, 393, 276, 503], nativeReceiverCases=63, nativeRequests=68, nativeUpdates=63, nativeProducerReceiverChains=16, nativeTimelines=2, nativeTargetFrames=105, modelDifferences=0, counterfactualsRejected=8, targetedTests=86, fullTests=81187, browserChecksPerMode=9, runtimeGapsReproduced=3, acceptedMilestonesAdded=0, naturalRunThisUnit=False, remaining='Actual Game integration; collision eligibility/status effects, custom event programs, source lifetime, full NPC death and original outer scheduler. Current local service unavailable; no current online revalidation claimed.')
ledger['workUnits'].append(unit)
ledger['nextWork'] = next_work
ledger['updatedAt'] = at
save(R / 'migration-progress.json', ledger)
status = read(R / 'migration/status.json')
row = status['entries']['actives:collectible:77@74']
assert row['state'] == 'partial' and 'use' not in row['checked'] and 'visual' not in row['checked']
row['evidence'] += ['docs/NATIVE-PLAYER-CONTACT-SOURCE.md', 'qa/player-contact-native-10345/verification-summary.json', 'qa/player-contact-native-10345/http/report.json', 'qa/player-contact-native-10345/offline/report.json', 'test/player-contact-source-native.test.mjs']
row['reviewedAt'] = at
row['note'] = [
    '1.03.45 ordinary temporary effects, speed and original costume remain connected. Prepared original-byte evidence now preserves player source through NPC admission, deferred HP and independent 15-update cooldown; 63 cases and 16 chains verified. NOT connected to Game: contact remains legacy fixed damage/global timer. Full use/visual/lifecycle acceptance remains open.',
    '1.03.45普通临时效果、速度及原服装已接。新增原字节准备态取证保留玩家来源，验证NPC入队、延迟扣血和独立15次更新冷却（63场景/16链）；尚未接入Game，接触仍是固定伤害/共享计时近似，完整使用、表现及生命周期未验收。'
]
status['updatedAt'] = at
save(R / 'migration/status.json', status)

sources = {A / 'native_target/isaac-ng.exe', A / 'native_full/functions.jsonl'}
addresses = proof['newHelpers'] + [0x6d60a0, 0x6ace60, 0x6b7db0, 0x6ae820, 0x6be6f0, 0x9e0680]
for address in addresses:
    path = A / f'native_full/pseudocode/{address:08x}.c'
    if path.is_file(): sources.add(path)
for name in ['damage-queue', 'poison-tick', 'add-poison', 'poison-cloud', 'movement', 'inventory', 'trinkets']:
    sources.add(R / f'scripts/verify-native-{name}.py')
sources.update(E / name for name in ['capture-player-contact.py', 'capture-player-contact-initial.py', 'probe-player-source.py', 'source-model.mjs', 'native-player-contact-final.json'])
save(E / 'native-provenance.json', dict(at=at, sourceKind='Pinned original bytes in prepared harness; existing pseudocode is navigation only', freshReaDecompile=False, reaProviderLimitation='Previously observed Ghidra provider unavailable; no configuration/install attempted', sources=[identity(p) for p in sorted(sources, key=str)]))
portable = R / 'SKYFALL-DESCENT.html'
planned = ['AGENTS.md', 'progress.md', 'docs/GOAL-ITEMS-FIRST.md', 'docs/NATIVE-MECHANICS-NEXT.md', 'migration-progress.json', 'migration/catalog.json', 'migration/status.json', 'qa/migration-dashboard/current-coverage.json', 'qa/migration-dashboard/current-coverage.md']
summary = dict(at=at, version='1.03.45', status=unit['status'], priority='items-first', goalStatus='active', runtimeIntegrated=False, contactReceiverIntegrated=False, nativeComplete=False, newPlayableItems=0, acceptedMilestones=0, acceptedMilestonesAdded=0, ledgerWorkUnits=537, naturalRunThisUnit=False, normalClockRunThisUnit=False, allReleaseChecksPassed=False, portable=dict(path='SKYFALL-DESCENT.html', bytes=portable.stat().st_size, sha256=sha(portable), rebuilt=False), native=dict(cases=63, requests=68, updates=63, producerReceiverChains=16, timelines=2, targetFrames=105, doubleOutputEqual=True, firstRunOriginalInstructionCount=proof['executedInstructionsPerRun'], includedPreparationInstructions=proof['preparationInstructionsPerRun'], modelDifferences=0, counterfactualsRejected=8, limits=proof['limits']), tests=dict(targeted=dict(passed=86, failed=0, log='qa/player-contact-native-10345/targeted-verified.log'), full=dict(passed=81187, failed=0, log='qa/player-contact-native-10345/full.log'), browser=[dict(mode=mode, checks=9, gaps=3, report=f'qa/player-contact-native-10345/{mode}/report.json', scope='Controlled actual Game/UI gap reproduction completed before final service outage; not a runtime fix') for mode in ['http', 'offline']], standardClient=dict(iterations=2, directory='qa/player-contact-native-10345/standard', scope='Completed earlier in this evidence unit; no new natural-run or normal-clock claim')), service=dict(observedAt=at, listening8162=False, restart='Tool policy rejected launch; no workaround attempted', currentOnlineValidated=False), screenshotsReviewed=['http/contact-80.png', 'offline/two-targets.png', 'standard/shot-1.png'], externalClaudeReview='not performed', freshReaAnalysisSucceeded=False, integrity=dict(previousSeal=str(P / 'final-verification.json'), previousSealFilesVerified=2377, plannedChanges=[str(R / p) for p in planned]), nextWork=next_work, evidenceDirectory=str(E))
save(Q / 'verification-summary.json', summary)
note = f'\n\n## {at} / 道具优先：玩家接触来源与目标冷却取证（尚未接入）\n63原接收场景/68请求/63更新、16连续原生产接收链、2时序/105目标帧双跑输出一致；来源身份、分离的统计/事件归属、延迟扣血和目标独立15tick冷却经独立模型核对。86专项、81187全库通过；在线/断网各9检查复现3项运行时缺口，标准客户端2轮。没有新增道具、生产代码、版本或包；1.03.45不变，accepted0/5，目标active。当前8162未监听且启动被工具策略拦截，现时在线复验未完成，不绕过。\n下一步：{next_work}\n证据：docs/NATIVE-PLAYER-CONTACT-SOURCE.md；qa/player-contact-native-10345/verification-summary.json。新逆向仅{E}，旧成果只读。\n'
for relative in ['AGENTS.md', 'progress.md', 'docs/GOAL-ITEMS-FIRST.md', 'docs/NATIVE-MECHANICS-NEXT.md']:
    p = R / relative
    old_bytes = p.read_bytes()
    newline = '\r\n' if old_bytes.count(b'\r\n') > old_bytes.count(b'\n') / 2 else '\n'
    p.write_bytes(old_bytes + note.replace('\n', newline).encode('utf-8'))
print(json.dumps(dict(workUnits=len(ledger['workUnits']), priority='items-first', runtimeIntegrated=False, accepted=0, version='1.03.45', at=at), ensure_ascii=False))
