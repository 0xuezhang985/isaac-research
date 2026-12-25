"""One-time evidence recorder after passing tests and actual screenshot review."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-jupiter-geometry';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,value):(O/name).write_text(json.dumps(value,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit/already recorded: '+name
p=read(R/'migration-progress.json');e=read(R/'qa/native-jupiter-geometry-evidence.json');factory=read(O/'factory-entry-map.json')
rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-jupiter-geometry' for x in p['workUnits'])
assert len(rules)==48 and sum(x['tests'] for x in rules)==38390 and not any(x['exitCode'] for x in rules)
assert browser['native']['compared']==475 and not browser['native']['mismatches']
assert len(browser['checks'])==10 and not browser['errors'] and browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','crtInstructions']]==[475,5456866,80262]
assert sum(len(x['native']['draws']) for x in e['cases'])==1536
assert e['generatorSha256']==sha(R/'scripts/verify-native-jupiter-geometry.py')
assert factory['generatorSha256']==sha(R/'scripts/capture-native-effect-entry-map.py')
for name,expected in e['dependencySha256'].items():assert sha(R/'scripts'/name)==expected
assert sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken'])==31 and len(e['branches'])*2==50
sources=[dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+e['staticContextOnly']+factory['analysisIndexes']
sources += [dict(path=x['pseudocode'],sha256=x['sourceSha256']) for x in factory['targets'] if x['pseudocodeAvailable']]
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources]
assert len(identity)==21 and all(x['matches'] for x in identity)
assert [x['target'] for x in factory['targets'] if not x['pseudocodeAvailable']]==['0x5d4380']
previous=read(R/'qa/native-costume-animation/unit-files.json')
assert len(previous)==82 and all(sha(R/x['path'])==x['sha256'] for x in previous),'Prior work changed during this unit'
old_rng=next(x for x in read(R/'qa/native-global-rng/unit-files.json') if x['path']=='native-global-rng.js')
assert sha(R/'native-global-rng.js')==old_rng['sha256']
served=[]
for row in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/row['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+row['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=row['file'],sha256=local,unchangedFrom0140=local==row['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for name in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-jupiter-geometry' not in (R/name).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-jupiter-geometry.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-jupiter-geometry.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-jupiter-geometry',status='verified-two-prepared-emission-geometry-paths-stopping-before-world-factory',source='docs/NATIVE-JUPITER-GEOMETRY.md',verification='qa/native-jupiter-geometry/verification-summary.json',nativeCases=475,nativeDraws=1536,nativeMismatches=0,tests=484,browserChecks=10,browserNativeComparisons=475,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='Jupiter两次发射几何已原始回放：475例、真实全局RNG1536次、固定x86 CRT cos/sin，分别止于0x77ab3d与0x77ad21工厂调用前；第二发明确接收经过未知世界副作用后的RNG状态，不能直接接第一发。见docs/NATIVE-JUPITER-GEOMETRY.md。下一单元沿Effect Init 0x5cdb20的99/141分支与Update 0x5d4380原始控制流补齐初始化/即时更新、池/引用/登记及额外随机消费；Update旧反编译超时缺失，不是空函数。再组合Jupiter蓄积/周期/缓存、装饰及完整移动中段。未接Game，0.14.0和五阶段pending不变。'
old='Jupiter and contiguous middle composition, device input, animation timeline/rendering, full position/collision and normal/interpolated composition still incomplete'
new='two prepared Jupiter emission geometry paths with real RNG and pinned CRT verified up to world-factory calls; Effect factory/Init/Update and intervening RNG consumption, Jupiter charge/period/cache composition, contiguous movement, device input, animation timeline/rendering, full position/collision and normal/interpolated composition still incomplete'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 old_value=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old_value)==1;data=data.replace(old_value,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
encoded='\r\n'.join('    '+line for line in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+encoded+marker)
assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / Jupiter发射几何与精确三角路径（独立取证）

- 上一轮服装动画为progress。继续工厂发现真实池、Lua/Init和即时Update，未将它们伪造为无副作用返回；本轮恢复第一发0x77a9ac..0x77ab3d、第二发0x77abd4..0x77ad21几何，均停在工厂调用前，第二发RNG状态显式准备，不拼称连续路径。
- 475案例、1536真实全局抽取、5456866执行指令（含准备种子）、80262 CRT指令；484专项、38390完整规则/48文件通过。Chromium475逐位零差异、10交互、正常RAF8秒、标准客户端两轮与五张实际截图通过。
- 新确认方向阈值的float32(0.1)反例、反向负零、两发seed/angle/speed/offset不同消费顺序、固定cos/sin包装器及角度边界；见docs/NATIVE-JUPITER-GEOMETRY.md。没有把图案或测试夹具当新增可玩道具。
- RTTI Effect表0xb63bdc指向Init 0x5cdb20、Update 0x5d4380、伤害设置0x5ccbe0。Update旧反编译超时缺失，记录入口而非空壳；Init全函数25处全局RNG文本不能代表99/141的实际消费。静态捕获缺文件与一次默认GBK读报告错误均已纠正并记录，无游戏错误。
- 31/50分支方向是样本覆盖，不是进度；21来源、17HTTP文件一致，上轮82文件修改前一致。原件101未变+同一8历史差异。0.14.0单HTML SHA256仍5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24，未重建/自然通关/断网节点验收。
- 下一单元恢复Effect 99/141初始化与即时更新/池/引用/登记副作用，核对额外RNG，再闭合Jupiter蓄积/周期/缓存/装饰。Game未接线，内容5角色29效果8怪3Boss、五阶段pending不变；无新代理/对话/服务、公开部署、花费或外部Claude审核。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / Jupiter两次发射几何已核验，工厂尚未闭环

- native-jupiter-geometry.js对齐475准备态原始案例与1536次全局抽取；方向/归一化、两发不同随机顺序、固定x86 CRT cos/sin及位置/速度位模式已核验，详见NATIVE-JUPITER-GEOMETRY.md。分别在0x77ab3d、0x77ad21工厂调用前停止，不能假定两次发射间没有额外随机消费。
- 下一具体入口：0x428b20→0x6fe410→0x6f0090；RTTI Effect表0xb63bdc的Init=0x5cdb20、Update=0x5d4380、伤害设置=0x5ccbe0。先追99/141初始化、即时更新和池/引用/登记副作用，再接回Jupiter蓄积/周期/缓存和装饰。factory-entry-map.json保留原始表字节、源码hash和未知边界。
- 0x5d4380在既有functions.jsonl明确decompile timeout、无伪代码；已保存入口前缀和不完整body元数据，必须沿实际跳转/分发表继续，不把缺文件视为空函数，也不拿Init整份文本的25处RNG调用当该变体消费数。
- 484专项、38390完整规则/48文件、Chromium475与10交互、正常RAF8秒和五张实际截图通过。未接Game/离线构建，0.14.0/内容/五阶段pending不变；不要重复本轮几何、上一轮动画或已闭合RNG算术刷进度。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,nativeCases=475,nativeDraws=1536,executedInstructions=5456866,crtInstructions=80262,uniqueGameCodeBytes=1786,crtCodeBytes=843,adapters=e['adapters'],limits=e['limits'],serviceCounts=e['serviceCounts'],geometryCalls=e['geometryCalls'],mathCalls=e['mathCalls'],targetedNodeTests=484,ruleFiles=48,ruleTests=38390,browserChecks=10,chromiumComparisons=475,nativeMismatches=0,observedBranchDirections=31,totalBranchDirections=50,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=21,servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,retainedNativeRuns=['native-attempt-1.txt','native-attempt-2.txt','native-attempt-3.txt'],nativeRunFailures=0,toolReadIncidents=['Static capture initially assumed 005d4380.c existed; now records missing/timeout explicitly.','One ad-hoc browser report read used default GBK; reread as UTF-8 successfully, no file mutation.'],missingStaticPseudocode=['0x5d4380'],screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for name in tracked:assert (R/name).read_bytes()==(B/name).read_bytes(),'Concurrent edit: '+name
(R/'migration-progress.json').write_bytes(data)
for name,text in entries.items():
 with (R/name).open('ab') as handle:handle.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary)
save('changed-files.json',[dict(file=name,beforeSHA256=sha(B/name),afterSHA256=sha(R/name)) for name in tracked])
files=['native-jupiter-geometry.js','native-global-rng.js','scripts/verify-native-jupiter-geometry.py','scripts/capture-native-effect-entry-map.py','scripts/verify-native-global-rng.py','scripts/verify-native-movement.py','test/native-jupiter-geometry.test.mjs','qa/jupiter-geometry-browser.mjs','qa/run-jupiter-geometry.py','qa/record-jupiter-geometry.py','qa/native-jupiter-geometry-evidence.json','docs/NATIVE-JUPITER-GEOMETRY.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
save('unit-files.json',[dict(path=f,bytes=(R/f).stat().st_size,sha256=sha(R/f)) for f in files])
print(json.dumps(dict(recorded=unit['id'],rules=38390,browserChecks=10,sourceHashes=21,accepted=0,manifestFiles=len(files))))
