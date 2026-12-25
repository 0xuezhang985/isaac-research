"""One-time evidence recorder; all tests and screenshot review precede this file."""
from pathlib import Path
import hashlib,json,urllib.request
from datetime import datetime,timezone

R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-control';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,data):(O/name).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')

tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),f'Concurrent edit or already recorded: {name}'
data=read(R/'migration-progress.json')
assert data['acceptedMilestones']==0 and all(m['status']=='pending' for m in data['milestones'])
assert not any(u['id']=='native-movement-control' for u in data['workUnits'])
proof=read(R/'qa/native-movement-control-evidence.json');angle=read(R/'qa/native-movement-angle-evidence.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert len(rules)==43 and sum(x['tests'] for x in rules)==36699 and not any(x['exitCode'] for x in rules)
assert len(browser['checks'])==10 and browser['native']['compared']==327 and not browser['native']['mismatches'] and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']==8
assert batch['standard']['exitCode']==0 and batch['browser']['exitCode']==0 and batch['originals']['exitCode']==1
assert proof['totalCases']==252 and proof['traceSteps']==75 and proof['executedInstructions']==197714
deps={'generatorSHA256':'scripts/verify-native-movement-control.py','angleHarnessSHA256':'scripts/verify-native-movement-angle.py',
      'velocityFixtureSHA256':'scripts/verify-native-movement.py','initialFixtureSourceSHA256':'qa/native-movement-preparation-evidence.json'}
for field,name in deps.items():assert proof[field]==sha(R/name),f'Stale proof dependency: {name}'
assert angle['generatorSHA256']==sha(R/'scripts/verify-native-movement-angle.py')
old_angle=read(B/'qa/native-movement-angle-evidence.json')
changed_keys=[k for k in set(angle)|set(old_angle) if angle.get(k)!=old_angle.get(k)]
assert changed_keys==['generatorSHA256']

sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=proof['peSHA256']),
         dict(path=angle['crtPath'],sha256=proof['crtSHA256']),
         dict(path=angle['apiSet']['path'],sha256=angle['apiSet']['sha256'])]+proof['sourceFiles']
identity=[dict(**row,matches=sha(Path(row['path']))==row['sha256']) for row in sources]
assert all(x['matches'] for x in identity)
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 p=R/row['file'];local=sha(p)
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-movement-control' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-movement-control.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-movement-control.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html'
assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
observed=sum(bool(b[k]) for b in proof['branches'] for k in ['taken','notTaken'])
assert observed==151 and len(proof['branches'])*2==218

unit=dict(id='native-movement-control',status='verified-contiguous-input-facing-first-velocity-kernel',source='docs/NATIVE-MOVEMENT-CONTROL.md',
          verification='qa/native-movement-control/verification-summary.json',cases=252,jointTraceCheckpoints=75,nativeMismatches=0,tests=257,
          browserChecks=10,browserNativeComparisons=327,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='已连续执行0x779b6a..0x77a3a5输入前置/朝向/首段速度核，252案例+75跨步检查点零差异；非完整移动函数，见docs/NATIVE-MOVEMENT-CONTROL.md。下一单元为0x77a3a5..0x77a460的NullEffect50速度后处理，核清栈输入及+190/+194/+198/+19c/+1a0生产者，再延伸函数尾段和普通/插值共享状态。step生产0x757a10→0x7ea3e0已有NATIVE-TIME-SCALE.md的1903组隔离证据，须复用而非重复调查。可玩0.14.0及五阶段pending不变。'
status=data['nativeEngineStatus'].replace('contiguous prefix/velocity and normal/interpolated composition still incomplete',
 'contiguous prefix/facing/first velocity kernel now verified with prepared state; movement tail, position/collision and normal/interpolated composition still incomplete')
assert status!=data['nativeEngineStatus']
b=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(data[key],ensure_ascii=False).encode('utf8');assert b.count(old)==1;b=b.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert b.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8')
b=b.replace(marker,b',\r\n'+encoded+marker);parsed=json.loads(b)
assert parsed['workUnits'][-1]==unit and parsed['acceptedMilestones']==0
entries={
 'progress.md':'''\n## 2026-10-16 / 输入至首段速度核连续执行（独立取证，不发新版）

- 上一轮朝向为progress；本轮新增native-movement-control.js和同一Unicorn共享状态的原始0x779b6a..0x77a3a5连续执行，阶段间不注入模型输出。实际NullEffect容器查询取代旧速度核谓词替身；早退、伙伴、旧输入偏置、冲量、朝向与速度有组合证据。
- 252案例+75跨步检查点、197714原始指令、151/218游戏分支方向；Node257、Chromium327零差异。普通速度核在有限step对照中不变，Null63冲量随step变化，不能为整核杜撰dt乘数，也不推导完整调度频率。
- 共享角度harness仅开放停机集合，重跑旧证据除generatorSHA256外全部相同；native-reference仅增两个标志组合的验证域，算式未改。完整36699规则/43文件、10浏览器检查、标准客户端两轮、正常RAF八秒及实际截图检查通过。走廊是明确空世界fixture，不算自然局。
- 9来源身份、17既有HTTP文件一致；0.14.0 HTML仍3854740字节，SHA256 5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24。原件仍101未变+同一8历史差异；原服务31660保留，无重复进程。
- 未接Game/构建，未重复自然通关或离线验收，不以历史结果冒充新交付；内容5角色29道具8怪3Boss、五阶段pending不变。无新代理/对话/公开部署/花费/外部Claude审核。
- 下一单元0x77a3a5..0x77a460 NullEffect50后处理可能再次写速度，故当前不是最终移动输出；见docs/NATIVE-MOVEMENT-CONTROL.md。step生产已有NATIVE-TIME-SCALE.md的1903组独立证据，后续复用组合，不重复计为新进展。
''',
 'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 输入至首段速度核已有连续执行证据

- 0x779b6a..0x77a3a5现已在同一Unicorn和同一玩家状态连续执行，含真实输入/效果查询与固定x86 CRT数学路径；252案例+75轨迹检查点，详情NATIVE-MOVEMENT-CONTROL.md。不是完整0x779b40函数，更不是Player.Update或实机回放。
- 下一单元：紧邻的0x77a3a5..0x77a460 NullEffect50速度后处理及+190/+194/+198/+19c/+1a0生产者；当前首段速度可被尾段再次覆盖，不能当最终速度接入。再延伸函数剩余特效/动画/双击以及旧速度积分、碰撞和普通/插值调用顺序。
- 更正旧下一步：0x757a10→0x7ea3e0的step生产已在NATIVE-TIME-SCALE.md用1903组验证；0x7835d9写+39c。后续复用既有证据做共享状态组合，不重复独立生产者研究。当前有限样本普通速度核不随step变化，Null63冲量会变，不能把整个核任意乘dt。
- 完整36699规则、10浏览器检查通过；运行内容和0.14.0不变，五阶段pending。不要把327数值检查点或151/218分支方向换算成移植百分比。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),playableVersion='0.14.0',runtimeIntegrated=False,
 cases=252,traceCheckpoints=75,executedInstructions=proof['executedInstructions'],initialization=proof['initialization'],adapters=proof['adapters'],
 targetedNodeTests=257,ruleFiles=43,ruleTests=36699,browserChecks=10,chromiumComparisons=327,nativeMismatches=0,
 observedGameBranchDirections=observed,totalGameBranchDirections=218,angleNumericEvidenceUnchanged=True,
 standardClientIterations=2,realtimeSeconds=8,normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=len(served),
 serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),
 naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,
 screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],
 limits='Four explicit adapters, prepared player/CRT state; no original process/OS/DLL startup. Stops before Null50 and remaining movement tail, position, collision or scheduler. Module not integrated. Corridor UI uses empty-world fixture.')
# Recheck all shared files immediately before committing append-only records.
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),f'Concurrent edit: {name}'
(R/'migration-progress.json').write_bytes(b)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked+['scripts/verify-native-movement-angle.py','native-reference.js','qa/native-movement-angle-evidence.json']])
files=['native-movement-control.js','scripts/verify-native-movement-control.py','test/native-movement-control.test.mjs','qa/movement-control-browser.mjs',
       'qa/run-movement-control.py','qa/record-movement-control.py','qa/native-movement-control-evidence.json','docs/NATIVE-MOVEMENT-CONTROL.md',
       'native-reference.js','scripts/verify-native-movement-angle.py','qa/native-movement-angle-evidence.json']+tracked
files+=[p.relative_to(R).as_posix() for p in sorted(O.rglob('*')) if p.is_file() and 'before' not in p.relative_to(O).parts and p.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],ruleTests=36699,browserChecks=10,sourceHashes=len(identity),accepted=0)))
