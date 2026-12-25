from pathlib import Path
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-angle'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,data):(O/name).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
proof=read(R/'qa/native-movement-angle-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results-first.json')
assert len(rules)==42 and sum(x['tests'] for x in rules)==36442 and not any(x['exitCode'] for x in rules)
assert len(browser['checks'])==10 and browser['native']['compared']==904 and not browser['native']['mismatches'] and not browser['errors']
assert batch['standard']['exitCode']==0
assert proof['generatorSHA256']==sha(R/'scripts/verify-native-movement-angle.py')
assert proof['prefixProofSHA256']==sha(R/'qa/native-movement-preparation-evidence.json')
sources=[(Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'),proof['peSHA256']),(Path(proof['crtPath']),proof['crtSHA256']),(Path(proof['apiSet']['path']),proof['apiSet']['sha256'])]
identity=[dict(path=str(p),sha256=s,matches=sha(p)==s) for p,s in sources];assert all(x['matches'] for x in identity)
save('source-identity.json',identity)
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 p=R/row['file'];local=sha(p)
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
save('served-files.json',served)
for file in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-movement-angle' not in (R/file).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-movement-angle.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-movement-angle.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
summary=dict(unit='native-movement-angle',playableVersion='0.14.0',runtimeIntegrated=False,facingCases=412,lerpCases=60,serializedPrefixHandoffs=408,traceCheckpoints=24,
 executedInstructions=proof['executedInstructions'],crtStateIndexQueries=proof['callbacks']['count'],initialization=proof['initialization'],targetedNodeTests=884,ruleFiles=42,ruleTests=36442,
 browserChecks=10,chromiumComparisons=904,nativeMismatches=0,observedGameBranchDirections=22,totalGameBranchDirections=24,standardClientIterations=2,
 realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=len(served),serviceHealth=health,originals=originals,
 artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,
 retainedFailures=['native-attempt-1.txt','probe-failure.json','browser/failure-first.json','browser-first-log.txt','run-results-first.json'],
 screenshotReview=['browser/01-combat.png','browser/02-chinese.png','browser/03-realtime.png','standard-client/shot-1.png'],
 limits='Prepared CRT state index0, encoded NULL matherr setter, file-image CFG RET, no OS/TLS/DLL startup or original live process. Prefix handoffs are serialized, not contiguous raw execution; no full velocity/world/clock pipeline.')
save('verification-summary.json',summary)
save('run-results-final.json',dict(ruleFiles=42,ruleTests=36442,browserRetry=dict(exitCode=0,checks=10,log='browser-final-log.txt'),standard=batch['standard'],originals=batch['originals']))
p=R/'migration-progress.json';data=read(p);before=(O/'before-recording/migration-progress.json').read_bytes();assert p.read_bytes()==before,'Concurrent progress edit'
assert data['acceptedMilestones']==0 and all(m['status']=='pending' for m in data['milestones'])
assert not any(u['id']=='native-movement-angle' for u in data['workUnits']),'Already recorded'
unit=dict(id='native-movement-angle',status='verified-angle-chain-with-explicit-prepared-crt',source='docs/NATIVE-MOVEMENT-ANGLE.md',verification='qa/native-movement-angle/verification-summary.json',facingCases=412,lerpCases=60,serializedPrefixHandoffs=408,jointTraceCheckpoints=24,nativeMismatches=0,tests=884,browserChecks=10,browserNativeComparisons=904,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='已核验0x779f6a..0x779fac朝向链与固定x86 UCRT数学路径，CRT状态index0是显式适配；见docs/NATIVE-MOVEMENT-ANGLE.md。下一步组合前置/朝向/0x779fac..0x77a3a5速度核共享状态的原始回放，并追踪0x757a10→0x7ea3e0的step生产及普通/插值条件。现有408交接为序列化快照，不算原始连续管线；不要重复904检查点。可玩0.14.0及五阶段pending不变。'
status=data['nativeEngineStatus'].replace('angle smoothing and normal/interpolated composition still incomplete','angle smoothing now verified with prepared pinned x86 CRT; contiguous prefix/velocity and normal/interpolated composition still incomplete')
b=before
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(data[key],ensure_ascii=False).encode('utf8');assert b.count(old)==1;b=b.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert b.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');b=b.replace(marker,b',\r\n'+encoded+marker);p.write_bytes(b)
entries={
 'progress.md':'''\n## 2026-10-16 / 原生移动朝向（独立取证，不发新版）

- 上一轮移动前置为progress；本轮新增native-movement-angle.js，原始0x779f6a..0x779fac、角度助手及固定32位UCRT数学代码有差分证据。确认atan2先舍入float32、源度数常量、固定0.3系数、±180边界和输入寄存器恢复。
- 412朝向+60插值+408前置快照交接+24角度轨迹；133994原始指令，Node884、Chromium904零差异，游戏分支方向22/24。CRT state index0显式适配；没有DLL初始化/OS/TLS/原作进程证据，快照交接不冒充连续原始管线。
- 完整规则36442/42文件通过；浏览器最终10项、标准客户端两轮、正常RAF八秒和实际截图检查通过。首轮模拟停止哨兵缺失、浏览器遗漏该隐自带道具的错误断言均修正并保留失败证据，未改游戏绕测。
- 17服务文件与0.14.0一致，HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24；原件仍101未变+同一8历史差异。本轮未接Game/构建，不复用历史自然通关或离线验收冒充新交付。
- 详情docs/NATIVE-MOVEMENT-ANGLE.md；五阶段pending，内容5角色29道具8怪3Boss不变。下一步原始前置/朝向/速度核共享状态组合，及普通/插值step生产；无新代理/对话/公开部署/花费/外部Claude审核。
''',
 'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 朝向数值层已核验

- 原始0x779f6a..0x779fac与0x499d60/0x6828b0现在有固定32位UCRT数学代码证据，详见NATIVE-MOVEMENT-ANGLE.md。系数是每次调用固定float32(.3)，不是已证明的每秒速率；零向量强制方向与direction=-1跳过不同。
- CRT应用状态index0、空用户数学回调和文件映像CFG是显式准备态，不是原作运行状态；412+60案例、408序列化前置交接和24朝向轨迹不能冒充完整原始管线。
- 下一单位：前置/朝向/0x779fac..0x77a3a5速度核共享状态原始回放，继续0x757a10→0x7ea3e0的+0x39c生产、普通/插值标志与旧速度积分→碰撞顺序。+0x1ae4全部消费者及动画关系尚未闭环。
- 可玩0.14.0和内容不变；36442规则、10浏览器检查通过，五阶段pending。不得重复本轮904检查点计为新进展。
'''}
for name,text in entries.items():
 file=R/name;assert file.read_bytes()==(O/'before-recording'/name).read_bytes(),'Concurrent documentation edit'
 with file.open('ab') as handle:handle.write(text.encode('utf8'))
files=['native-movement-angle.js','scripts/verify-native-movement-angle.py','test/native-movement-angle.test.mjs','qa/movement-angle-browser.mjs','qa/run-movement-angle.py','qa/record-movement-angle.py','qa/native-movement-angle-evidence.json','docs/NATIVE-MOVEMENT-ANGLE.md','migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],ruleTests=36442,browserChecks=10,sourceHashes=len(identity),accepted=0)))
