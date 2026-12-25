"""One-time animation-bind evidence recorder; no release or milestone acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-bind';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit or already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-animation-bind-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-animation-bind' for x in p['workUnits'])
assert len(rules)==57 and sum(x['tests'] for x in rules)==40725 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-animation-bind.test' in x['file'])['tests']==78
assert browser['native']['compared']==71 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','bindingExecutions','sharedStackContinuations','unchangedActorOutsideSpriteChecks','unchangedGlobalRngChecks','executedInstructions','bindInstructions','initInstructions','preparationInstructions']]==[71,77,4,4,1,792942,329504,8756,454682]
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-animation-bind.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
previous=read(R/'qa/native-entity-init/unit-files.json');assert len(previous)==118 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources={x['path']:x for x in [dict(path=r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe',sha256=e['peSha256']),dict(path=e['crtPath'],sha256=e['crtSha256'])]+e['sourceFiles']+read(O/'next-static.json')['sources']}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert len(identity)==42 and all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-animation-bind' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-animation-bind.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-animation-bind.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
unit=dict(id='native-animation-bind',status='verified-prepared-warm-cache-binding-layer-ownership-and-reference-lifecycle',source='docs/NATIVE-ANIMATION-BIND.md',verification='qa/native-animation-bind/verification-summary.json',nativeCases=71,bindingExecutions=77,sharedStackContinuations=4,nativeMismatches=0,tests=78,browserChecks=10,browserNativeComparisons=71,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='暖动画缓存绑定0x40bd50、原始路径散列/查找、图层构造析构、图像引用与分配统计已核验：71例77次执行，4条原始Init栈返回0x5cdba5，见docs/NATIVE-ANIMATION-BIND.md。下一单元0x40d0c0默认名称→0x40a380播放→既有选择/重播助手，再0x5cdbb8公共Effect状态及35/99/141变体；须填真实帧轨道，不能把缓存地址算完整ANM2加载。冷加载0x40ed50、路径初始化、图形上传0x40c000与非空归档仍明确未恢复；之后登记0x418500、即时Update、中间RNG及完整输入时钟移动碰撞武器仍待闭合。未接Game，0.14.0和五阶段pending不变，不重复暖缓存刷进度。'
old='complete resource/animation loading, non-null owner/Lua/payload release'
new='prepared warm animation cache binding with actual path hash/lookup, layer arrays/destructors, image reference ownership and allocator accounting now verified, including four same-stack Init returns at 0x5cdba5; complete cold resource parsing, archive/mod resolution, graphics upload, animation playback and non-null owner/Lua/payload release'
assert p['nativeEngineStatus'].count(old)==1
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',p['nativeEngineStatus'].replace(old,new))]:
 oldvalue=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(oldvalue)==1;data=data.replace(oldvalue,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1;entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 原生暖动画缓存绑定与图层所有权

- 上轮公共Init为progress。本轮native-animation-bind.js核验0x40bd50缓存命中完整返回，真实0x40e2b0/0x40e110引用增减、路径散列/树查找、0xa17180资源解析、图层数组构造析构与图像引用释放；没有将缓存命中当完整ANM2解析或播放。
- 71原始案例77次执行，4条原始工厂/Init栈返回0x5cdba5，核对sprite以外实体字节不变；死亡续接核对完整MT和索引不变。准备缓存/空归档和成功OS接口不是实机世界。原生分配统计包装器执行，只有底层malloc/free、合法字符串复制、锁、QPC和_access为显式环境。
- 78专项、40725完整规则/57文件、Chromium71零差异和10交互通过；正常RAF8秒、标准客户端两轮、五张实际截图已检查。总792942指令，绑定329504、Init8756、继承准备454682；448/2860分支方向不是完成率。
- 先减旧缓存引用再改名、大小写/斜杠散列、重复绑定释放、shadow最后匹配、星号标志OR、SSO与堆字符串均有反例。零图层替换仍留已释放指针的准备态结果如实记录，不将该状态继续绑定假装安全。冷加载/路径初始化/图形上传/日志均真实停止。
- 保留漏载0x40c630、清栈断言和调用/返回地址断言三次失败及修复；两轮专项无差异，最后native-run-8对应当前证据。写台账前上轮118文件一致，17服务文件/离线HTML SHA不变；原件101未变+同一8历史Skyfall差异。
- Game/离线未接，0.14.0/内容/五阶段pending不变；无新自然通关、断网节点验收、外部Claude审核、新服务/代理/对话/发布/花费。下一步默认动画0x40d0c0→0x40a380，然后Effect公共状态/35/99/141变体、登记和即时Update；完整输入时钟移动碰撞武器未闭合，见docs/NATIVE-ANIMATION-BIND.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 暖动画绑定真实返回，继续默认播放与Effect变体

- native-animation-bind.js验证71案例77次执行，完整缓存命中0x40bd50包含路径/引用、图层数组和内存统计；4条工厂/Init原始栈返回0x5cdba5，sprite外字节与死亡MT保持不变，详见NATIVE-ANIMATION-BIND.md。准备空归档、缓存记录和OS设备结果不是实际文件解析。
- 下一具体起点0x5cdba5：0x40d0c0取默认名称→0x40a380播放→0x40a5d0/0x40a1b0，随后0x5cdbb8公共Effect字段与35/99/141分支。需填真实帧轨道；当前动画表只是借用地址/数量，不能当可播放资源。next-static.json八份来源仅静态定位，不重复既有选择/seek算新进度。
- 冷加载0x40ed50、路径初始化0xa16060、图形上传0x40c000、非空归档/mod和图像payload未恢复；零图层替换保留已释放指针是当前准备态原始结果，后续重绑不在验证域。之后仍需0x418500登记、即时Update/额外RNG和完整移动/碰撞/武器链。
- 78专项、40725规则/57文件、Chromium71与10交互、正常RAF8秒/标准客户端/五张实际截图通过；三次原始依赖/断言失败保留并修复。Game/离线未接、0.14.0和五阶段pending不变，无新自然通关/断网节点验收。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,**{k:e[k] for k in ['totalCases','bindingExecutions','sharedStackContinuations','unchangedActorOutsideSpriteChecks','unchangedGlobalRngChecks','executedInstructions','bindInstructions','initInstructions','preparationInstructions','helperCalls','services','imports','limits']},loadedCodeRanges=len(e['snippets']),loadedCodeBytes=sum(x['bytes'] for x in e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),gameplayAdapters=[],targetedNodeTests=78,ruleFiles=57,ruleTests=40725,browserChecks=10,chromiumComparisons=71,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=3,targetedFailures=0,screenshotReview=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-animation-bind.js','native-entity-init.js','native-entity-pool.js','native-sound-submit.js','native-npc-death.js','native-global-rng.js','native-damage-queue.js','native-poison-tick.js','native-add-poison.js','scripts/verify-native-animation-bind.py']+['scripts/'+n for n in e['dependencySha256']]+['test/native-animation-bind.test.mjs','qa/animation-bind-browser.mjs','qa/run-animation-bind.py','qa/record-animation-bind.py','qa/native-animation-bind-evidence.json','docs/NATIVE-ANIMATION-BIND.md']+tracked
files += [x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=40725,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
