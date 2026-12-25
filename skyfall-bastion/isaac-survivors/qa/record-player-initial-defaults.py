"""One-time append after actual native, browser and screenshot verification."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-initial-defaults';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
assert not (O/'verification-summary.json').exists(),'Already recorded'
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent ledger edit: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-player-initial-defaults-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert len(p['workUnits'])==60 and not any(x['id']=='native-player-initial-defaults' for x in p['workUnits'])
assert len(rules)==74 and sum(x['tests'] for x in rules)==41943 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-player-initial-defaults.test' in x['file'])['tests']==25
assert browser['native']==dict(compared=7,boundaries=1,mismatches=[]) and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1 and not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','conditionalPrefixes','defaultsInstructions','executedInstructions']]==[8,7,17948,512262]
assert e['semantics']['field']=='Player.TearFlags' and e['semantics']['postInitializationValueKnown'] is False and e['runtimeIntegrated'] is False
assert e['generatorSha256']==sha(R/'scripts/verify-native-player-initial-defaults.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-player-inventory-init/unit-files.json');assert len(previous)==261
assert all(sha(R/x['path'])==x['sha256'] for x in previous),'Previous frozen evidence changed'
for n,backup in [('migration/catalog.json','dashboard-catalog.json'),('migration/status.json','dashboard-status.json'),('migration/rooms.json','dashboard-rooms.json')]:
 assert not (B/backup).exists();(B/backup).write_bytes((R/n).read_bytes())
sources=read(R/'qa/native-player-inventory-init/source-identity.json')+e['sourceFiles']+[read(O/'blood-gush-source.json')]
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-player-initial-defaults' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-player-initial-defaults.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-player-initial-defaults.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-player-initial-defaults',status='verified-conditional-tear-flags-defaults-and-real-cold-animation-boundary',source='docs/NATIVE-PLAYER-INITIAL-DEFAULTS.md',verification='qa/native-player-initial-defaults/verification-summary.json',nativeCases=7,explicitInputBoundaryStops=1,postStartupTearFlagsKnown=False,playerInitCompletions=0,normalFrameReturns=0,nativeMismatches=0,tests=25,browserChecks=10,browserNativeComparisons=7,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='已纠正0xc79100→Player+1488为128位TearFlags，非颜色（TearColor在1498）；PE加载零填充不证明初始化后的值。保留真实管理器/构造/计数现场，在七组明确flags与向量输入条件下接到0x756619→0x40bd50→0x40ed50：HeadDown及默认字段逐字匹配，血液动画文件名真实分配，冷解析未执行。下一步保留此条件边界，追0x40ed50的0x267ec栈探测0xaeff60、Game+2a6c0路径0x8f5ad0与0xa178d0读取/XML解析和缓存插入，再回原Init；不能预热资源或伪造返回。TearFlags自然启动值、XML加载/资源挂载优先级、完整Init/登记与正常世界帧、输入外层时钟碰撞武器仍未闭合。Game未接，0.14.0与五阶段pending不变。见docs/NATIVE-PLAYER-INITIAL-DEFAULTS.md。'
engine=p['nativeEngineStatus'].replace('unproven BSS color','unproven BSS TearFlags value')+' Property registration corrects the prior color label: Player+0x1488 is 128-bit TearFlags; TearColor is +0x1498. Seven explicit-input conditional continuations reach real cold ANM2 loader 0x40ed50 after HeadDown/default fields and actual filename allocation. This does not establish post-startup global defaults, cold parsing, complete Init or normal frames.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',engine)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker)
updated=json.loads(data);assert updated['workUnits']==p['workUnits']+[unit]
assert {k:v for k,v in updated.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}=={k:v for k,v in p.items() if k not in ['workUnits','nextWork','nativeEngineStatus']}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),targetedTests=25,ruleFiles=74,ruleTests=41943,nativeCases=7,explicitInputBoundaryStops=1,defaultsInstructions=17948,executedInstructions=512262,originalPrefixSpanBytes=0x75661e-0x756350,browserComparisons=7,browserChecks=10,browserErrors=0,normalRafSeconds=browser['states']['realtime']['time'],normalRafKills=browser['states']['realtime']['kills'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,serviceHealthVersionStale=True,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,failedNativeRuns=[1,2,3],finalNativeRun=4,failedTargetedRuns=[],finalTargetedRun=1,probeFailures=[1],screenshotReview=shots,screenshotScope='Existing playable regression, not native Player rendering',dashboardAuditPending=True,limits=['TearFlags is explicit input; zero fill does not prove post-startup value','One prepared same-stack prefix restored for seven conditional cases; not natural startup','Cold ANM2 parser not executed and Sprite remains unready','Missing-input rejection belongs to verifier/model, not a native game error branch','Prior warm base resources, explicit world/CRT/allocation environment retained','No complete Player.Init, normal native frame, Game integration or 1:1 engine claim'])
append='''
## 2026-10-16 / TearFlags 纠错、默认字段与血液动画冷加载入口

- 原属性注册明确Player+1488是128位TearFlags，TearColor在1498。此前“全局颜色”是错误临时命名；旧报告不回写，本记录纠正语义。PE零填充不证明启动后仍为零。
- 保留真实构造/Init现场，七组显式flags/向量输入执行HeadDown、默认字段、0x756619→0x40bd50的血液动画绑定，到0x40ed50真实冷加载入口。绑定器先分配复制长度30/容量31的文件名，Sprite未就绪。缺失flags由验证边界在读取前拒绝，不是原游戏报错分支。
- 25专项、41943完整规则/74文件、Chromium7差分/1拒绝和10交互通过；正常RAF8秒3击杀、标准客户端两轮、五张截图实际检查。原件既有差异、17服务文件与离线SHA保持。保留SIMD回调、Python保留字和绑定器写入假设的早期失败。
- 下一步追真实冷解析：0x267ec栈探测0xaeff60、Game+2a6c0路径0x8f5ad0、0xa178d0读取/XML解析与缓存；同时保留TearFlags自然初值未知。不得预填冷资源跳过，不跳到Update。完整Init/登记/正常帧未完成；Game未接、0.14.0、五阶段pending和accepted0不变。详见docs/NATIVE-PLAYER-INITIAL-DEFAULTS.md。
'''
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes()
(R/'migration-progress.json').write_bytes(data)
for n in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:
 with (R/n).open('ab') as f:f.write(append.replace('\n','\r\n').encode('utf8'))
save(O/'source-identity.json',identity);save(O/'served-files.json',served);save(O/'verification-summary.json',summary);save(O/'changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
status=read(R/'migration/status.json');assert set(status['entries'])=={'plan:inventory'}
status['entries']['plan:player-init']=dict(state='partial',checked=[],evidence=['qa/native-player-initial-defaults/verification-summary.json'],reviewedAt=datetime.now(timezone.utc).isoformat(),note=['TearFlags identity corrected. Conditional defaults/HeadDown and actual filename binding reach cold animation load. Startup flags, parser, complete Init and world registration remain open.','TearFlags身份已纠正；条件默认字段、HeadDown与实际文件名绑定到达冷动画加载入口。启动值、解析器、完整初始化与世界登记仍未完成。'])
save(R/'migration/status.json',status)
print(json.dumps(dict(recorded=unit['id'],workUnits=len(updated['workUnits']),accepted=0,sourceHashes=len(identity),dashboardAuditPending=True)))
