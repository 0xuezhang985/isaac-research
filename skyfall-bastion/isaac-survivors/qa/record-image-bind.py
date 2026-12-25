"""One-time image binding evidence recorder; no release or milestone acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-image-bind';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-image-bind-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-image-bind' for x in p['workUnits'])
assert len(rules)==59 and sum(x['tests'] for x in rules)==40871 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-image-bind.test' in x['file'])['tests']==53
assert browser['native']['compared']==40 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','executedInstructions','imageInstructions','imagePreparationInstructions','stricmpCalls']]==[40,808111,349956,16677,7]
phases={phase:sum(c['native']['steps'][-1]['phase']==phase for c in e['cases']) for phase in ['returned','cold-image-constructor','image-cache-erase']};assert phases==dict(zip(['returned','cold-image-constructor','image-cache-erase'],[32,7,1]))
assert sum(len(c['native']['steps']) for c in e['cases'])==53
assert sum(c['native']['actorAndRngUnchanged'] is True for c in e['cases'])==4
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-image-bind.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-effect-init/unit-files.json');assert len(previous)==168 and all(sha(R/x['path'])==x['sha256'] for x in previous)
parent=read(R/'qa/native-effect-init-evidence.json')
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+parent['sourceFiles']+parent['assets']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-image-bind' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-image-bind.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-image-bind.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png']
assert all((O/n).is_file() for n in shots)
unit=dict(id='native-image-bind',status='verified-prepared-image-caches-ownership-and-same-stack-Effect-Init-return',source='docs/NATIVE-IMAGE-BIND.md',verification='qa/native-image-bind/verification-summary.json',nativeCases=40,nativeSteps=53,sameStackContinuations=4,nativeMismatches=0,tests=53,browserChecks=10,browserNativeComparisons=40,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='暖图像缓存/引用/采样命令已验证40例，4条Effect35/99/141含死亡首碎片原始栈真实返回0x6fe613，完整MT和sprite外字节保持；详见docs/NATIVE-IMAGE-BIND.md。下一单元房间ID→0x418500世界登记/列表→0x41b570查询缓存失效→工厂尾部0x7078f0及即时Update。7例冷图像构造停0xa69950，1例二级缓存删除停0x414d60；真实解码/上传、非空挂载优先级、活动Lua仍未知。水花subtype0还需同栈音频消费。准备图像不是原游戏纹理或完整Effect世界；Game未接，0.14.0/五阶段pending不变，完整输入时钟移动碰撞武器未闭合，不重复已验证图像引用刷进度。'
status=p['nativeEngineStatus']+' Prepared warm image references/path and image caches, actual sampler command methods and four same-stack Effect.Init returns at 0x6fe613 now verified (40 cases); cold PNG construction and cache erase are true stop boundaries. No decoded texture/upload, mounted priority, active callbacks or world registration/immediate Update yet; runtime integration and complete input/clock/collision/weapon pipeline remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 暖图像缓存、引用交接与四条Effect.Init真实返回

- 上轮Effect默认动画/分发为progress。本轮native-image-bind.js对齐0x40c000→路径/主图像缓存→二级缓存插入→旧引用释放与采样参数；40例53次续接。32组返回、7组真停0xa69950冷构造、1组真停0x414d60缓存删除，不伪造返回。
- 4条Effect35/99非零subtype/141与死亡首碎片原始栈返回0x6fe613，断言ESP/SEH、sprite外实体和完整MT保持；登记/即时Update尚未执行。准备使用独立临时栈，图层无关字节和借用动画定义保持只读。
- ready非零跳过、非null但无效仍ready0、文件存在先于主缓存、共享强引用、红黑树插入/旋转、双散列探测回绕、旧参数先应用到旧图像有反例。36个GL命令来自真实采样方法，但两个设备端点是显式适配，未恢复解码/像素上传/绘制。
- 保留2次原始fixture/导入失败与首次专项1字节差异；按0xa5a7a0 length+2及4字节头修复，再补6种SSO长度。准备路径表改为完整32768槽清零后重跑。最终native-run-7、53专项、40871规则/59文件、Chromium40零差异及10交互通过；正常RAF8秒/3击杀、标准客户端两轮，五张截图实际打开。
- 808111总指令，新增图像/Init续接333279、显式准备16677；742/3858分支方向非完成率。写台账前上轮168文件一致；17服务文件/离线SHA不变，原件101未变+同一8历史差异。
- 原游戏安装未运行，Game/构建未接，0.14.0/内容/五阶段pending不变。无新自然通关、断网验收、Claude外审、服务、代理、对话、部署或花费。下一步0x6fe613房间ID/0x418500登记/查询缓存失效/工厂尾段与即时Update；冷资源、水花音频和完整输入时钟移动碰撞武器仍需闭合。详见docs/NATIVE-IMAGE-BIND.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 暖图像引用返回，继续真实世界登记

- native-image-bind.js核验40例53次续接，32组返回、7组冷构造/1组缓存删除真停止。4条原始Effect栈含死亡首碎片到0x6fe613，ESP/SEH/完整MT与sprite外实体保持，详见NATIVE-IMAGE-BIND.md。路径双散列、二级插入旋转、采样方法命令和引用余额已验证，不重复此段刷进度。
- 下一起点0x6fe613：房间ID递增→0x418500登记→0x417630/0x417670列表→0x41b570/0x41d390/0x41cc60查询缓存失效→0x7078f0/0x7079c0工厂条件副作用→即时Update。next-static.json八份仅静态来源，不算执行，不清空未知世界副作用冒充完成。
- 当前图像/路径缓存与空挂载/禁用回调均显式准备；GL设备命令不是像素上传、解码或视觉一致性。0xa69950冷构造、0x414d60缓存删除尚未返回；水花subtype0仍需同栈音频消费。真实ANM2解析/插值/优先级未知。
- 53专项、40871规则/59文件、Chromium40与10交互、正常RAF8秒、标准客户端两轮及五张截图通过；保留2次原始失败与首次专项1字节差异修复。Game/离线未接、0.14.0及五阶段pending不变，无新自然通关/断网节点验收。完整输入/时钟/移动/碰撞/武器仍未闭环。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=40,totalSteps=53,phases=phases,sameStackContinuations=4,executedInstructions=e['executedInstructions'],imageContinuationInstructions=e['imageInstructions']-e['imagePreparationInstructions'],imagePreparationInstructions=e['imagePreparationInstructions'],helperCalls=e['helperCalls'],stricmpImport=e['stricmpImport'],stricmpCalls=e['stricmpCalls'],deviceAdapters=e['deviceAdapters'],glCommands=sum(len(c['native']['steps'][-1]['gl']) for c in e['cases']),gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=53,ruleFiles=59,ruleTests=40871,browserChecks=10,chromiumComparisons=40,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=2,firstTargetedFailures=1,screenshotReview=shots,limits=['Prepared path/image caches and empty mounted list are not live original resource resolution','GL command adapters do not establish decoding, texture upload or drawing','Cold construction, old-cache erase, active callbacks and water subtype-zero audio not continued','No world registration/immediate Update, runtime integration or full input/clock/collision/weapon pipeline'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-image-bind.js','scripts/verify-native-image-bind.py','test/native-image-bind.test.mjs','qa/image-bind-browser.mjs','qa/run-image-bind.py','qa/record-image-bind.py','qa/native-image-bind-evidence.json','docs/NATIVE-IMAGE-BIND.md']+tracked+['scripts/'+n for n in e['dependencySha256']]
files += [x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40871,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
