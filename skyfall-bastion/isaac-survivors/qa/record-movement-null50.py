"""One-time recorder after native/Node/browser checks and screenshot review."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request

R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-null50';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,data):(O/name).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')

tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),f'Concurrent edit/already recorded: {name}'
progress=read(R/'migration-progress.json');assert progress['acceptedMilestones']==0 and all(m['status']=='pending' for m in progress['milestones'])
assert not any(u['id']=='native-movement-null50' for u in progress['workUnits'])
proof=read(R/'qa/native-movement-null50-evidence.json');angle=read(R/'qa/native-movement-angle-evidence.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert len(rules)==44 and sum(x['tests'] for x in rules)==36933 and not any(x['exitCode'] for x in rules)
assert len(browser['checks'])==10 and browser['native']['compared']==265 and not browser['native']['mismatches'] and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['standard']['exitCode']==batch['browser']['exitCode']==0 and batch['originals']['exitCode']==1
assert proof['totalCases']==181 and proof['jointCases']==48 and proof['traceSteps']==36 and proof['executedInstructions']==171765
for row in proof['dependencies']:assert sha(R/row['path'])==row['sha256'],row['path']
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=proof['peSHA256']),dict(path=angle['crtPath'],sha256=proof['crtSHA256']),dict(path=angle['apiSet']['path'],sha256=angle['apiSet']['sha256'])]+proof['sourceFiles']
identity=[dict(**row,matches=sha(Path(row['path']))==row['sha256']) for row in sources];assert all(x['matches'] for x in identity)
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-movement-null50' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-movement-null50.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-movement-null50.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
directions=sum(bool(x[k]) for x in proof['branches'] for k in ['taken','notTaken']);assert directions==119 and len(proof['branches'])*2==230
tail=[x for x in proof['branches'] if 0x77a3a5<=int(x['address'],16)<0x77a460];assert len(tail)==2 and all(x['taken'] and x['notTaken'] for x in tail)

unit=dict(id='native-movement-null50',status='verified-null50-tail-and-fixture-scheduled-collision-vector-composition',source='docs/NATIVE-MOVEMENT-NULL50.md',verification='qa/native-movement-null50/verification-summary.json',cases=181,collisionJointCases=48,jointTraceCheckpoints=36,nativeMismatches=0,tests=234,browserChecks=10,browserNativeComparisons=265,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='已将原始连续移动延伸到0x77a460的NullEffect50后处理，181案例+48同一内存碰撞向量串接+36轨迹零差异；人工串接不等于原生调度。见docs/NATIVE-MOVEMENT-NULL50.md。下一单元0x77ae15..0x77afad双击动作/末尾计数：593真实库存、0x9561e0动作边沿、0x930220效果生产、饰品109及倍率，复用既有查询模块。0x77a460..0x77ae15效果动画和594状态/粒子也仍待实现，不能省略；完整时钟、位置碰撞与运行集成尚未完成。可玩0.14.0及五阶段pending不变。'
old_status=progress['nativeEngineStatus'];status=old_status.replace('contiguous prefix/facing/first velocity kernel now verified with prepared state; movement tail, position/collision and normal/interpolated composition still incomplete','contiguous prefix/facing/velocity through Null50 tail verified; collision-vector prefix joined with explicit fixture scheduling; remaining effect/action tail, full position/collision and normal/interpolated composition still incomplete');assert status!=old_status
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(progress[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8')
data=data.replace(marker,b',\r\n'+encoded+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
 'progress.md':'''\n## 2026-10-16 / NullEffect50速度后处理与碰撞向量串接（独立取证）

- 上一轮连续移动为progress；本轮新增native-movement-null50.js，原始0x779b6a..0x77a460一次连续执行，实际Null50查询/加速前速度补偿/保存碰撞向量反弹。源XML为spin to win secondary，非收藏品50，未据此宣称完整主动道具可玩。
- 181案例+48同一内存碰撞响应向量前缀串接+36轨迹，171765原始指令；新尾段4/4方向、全部加载范围119/230。碰撞前缀由fixture调度且跳过接触累加/位置搜索，不冒充完整Player.Update。
- 234专项、36933规则/44文件通过，Chromium265逐位零差异、10交互、标准客户端两轮、正常RAF8秒和实际截图检查通过。首轮8个法线比较错误来自JS双精度对原生float32，修为位比较；速度模型未改，失败日志保留。
- native-reference/control只开放已有中间状态，旧接口/算式不变；反弹覆盖前面增速且不重新归一化/检查点积方向。Game/构建/0.14.0未动；9来源、17HTTP文件一致，HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24。
- 原件仍101未变+同一8历史差异；无重复服务、新自然通关/离线验收/外部Claude审核。内容5角色29效果8怪3Boss、五阶段pending不变；无新代理/对话/公开部署/花费。
- 下一单元0x77ae15..0x77afad双击/末尾状态机，复用真实库存与饰品查询，保留动作边沿和效果生产副作用；中间效果动画/594粒子段仍缺失。详见docs/NATIVE-MOVEMENT-NULL50.md，不将局部末段当完整引擎或1:1手感。
''',
 'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / NullEffect50后处理已接入隔离连续链

- 连续原始执行延伸至0x77a460；Null50补偿读取侧向阻尼后/加速前的栈速度，碰撞标记非零则由+194/+198旧速度与+19c/+1a0法线覆盖结果。181案例、48同一内存向量响应串接、36轨迹；详见NATIVE-MOVEMENT-NULL50.md。
- 该串接由fixture指定，尚未证明真实碰撞生命周期/外层调度；原生+190可由完整碰撞前部清除，本单元不模拟那部分。QueryOnly/非单位法线合成组合只证明字段语义，不宣称自然可达。
- 下一单元0x77ae15..0x77afad：593库存、动作边沿0x9561e0、效果生产0x930220、饰品109/倍率与末尾计数。0x77a460..0x77ae15动画/594状态/粒子/立即更新仍需恢复，不可因其不直接写速度而省略。已有库存/饰品/step证据复用，避免重复旧单元。
- 完整36933规则/44文件、Chromium265及10交互通过；没有接Game或新交付，0.14.0和五阶段pending不变。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,cases=181,collisionJointCases=48,traceCheckpoints=36,executedInstructions=171765,initialization=proof['initialization'],adapters=proof['adapters'],targetedNodeTests=234,ruleFiles=44,ruleTests=36933,browserChecks=10,chromiumComparisons=265,nativeMismatches=0,observedGameBranchDirections=directions,totalGameBranchDirections=230,newTailBranchDirections=4,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=len(served),serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedFailures=['node-attempt-1.txt'],screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],limits='Prepared source/CRT state; collision-vector prefix is fixture-scheduled, not full collision/position/world scheduler. No Game integration or original live process. Remaining movement effects/action tail incomplete.')
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),f'Concurrent edit: {name}'
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked+['native-reference.js','native-movement-control.js']])
files=['native-movement-null50.js','native-reference.js','native-movement-control.js','native-grid-collision.js','scripts/verify-native-movement-null50.py','test/native-movement-null50.test.mjs','qa/movement-null50-browser.mjs','qa/run-movement-null50.py','qa/record-movement-null50.py','qa/native-movement-null50-evidence.json','docs/NATIVE-MOVEMENT-NULL50.md']+tracked
files+=[p.relative_to(R).as_posix() for p in sorted(O.rglob('*')) if p.is_file() and 'before' not in p.relative_to(O).parts and p.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=36933,browserChecks=10,sourceHashes=len(identity),accepted=0)))
