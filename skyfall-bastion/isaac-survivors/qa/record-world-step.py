"""One-time evidence append; does not accept a milestone or change a release."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-world-step';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-world-step-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-effect-remove/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-world-step' for x in p['workUnits'])
assert len(rules)==66 and sum(x['tests'] for x in rules)==41666 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-world-step.test' in x['file'])['tests']==85
assert browser['native']['compared']==54 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert not list((O/'standard-client').glob('errors*.json'))
assert [e[k] for k in ['totalCases','stepInstructions','executedInstructions']]==[54,101657,3311161]
phases={k:sum(c['native']['phase']==k for c in e['cases']) for k in ['returned','unrecovered-call']};assert phases=={'returned':17,'unrecovered-call':37}
assert all(c['native']['phase']=='unrecovered-call' for c in e['cases'] if c['input']['mode']==0)
assert all(c['native']['boundary']=='0x782af0' for c in e['cases'] if c['native']['phase']=='unrecovered-call')
assert all(c['native']['rngUnchanged'] and c['resources']['sharedDefinitionsUnchanged'] and c['native']['state']['cacheSize']==0 for c in e['cases'])
assert all(c['resources']['originalStackPreserved'] for c in e['cases'] if c['native']['phase']=='returned')
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-world-step.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==136 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-effect-remove/source-identity.json')+e['sourceFiles']+read(O/'next-static.json')['sources'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-world-step' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-world-step.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-world-step.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-world-step',status='verified-bounded-world-dispatch-filtered-cleanup-and-player-boundary',source='docs/NATIVE-WORLD-STEP.md',verification='qa/native-world-step/verification-summary.json',nativeCases=54,filteredReturned=17,normalFrameReturns=0,playerUpdateStops=37,nativeMismatches=0,tests=85,browserChecks=10,browserNativeComparisons=54,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='0x4186c0世界更新已在两效果/一玩家准备态执行54组：17条过滤模式实际清理返回，37条停真实Player.Update 0x782af0。原玩家列表未清空；正常模式无一完成整帧，调用前原代码置flagsLo|0x4000，返回地址0x418e50。下一单元保持该原调用栈，核实玩家内存大小/构造字段/暖资源，再恢复0x782af0前段真实依赖；0x4303e0须核嵌入对象ECX，不以清零字段或假返回跳过。玩家返回后才追0x6ab440、标志清除、正常模式0x419e70。查询树、Effect PreUpdate/Update与过滤清理已验证，不重复尾段刷数。完整输入/外层时钟/碰撞/武器、冷资源与自然启动仍未闭合。Game未接，0.14.0和五阶段pending不变。见docs/NATIVE-WORLD-STEP.md。'
status=p['nativeEngineStatus']+' Bounded original world-step now matches 54 cases, including query-cache cleanup and actual Effect pre-update/update dispatch. Seventeen filtered-mode calls return through real list unlink, sprite/reference cleanup and active-byte clearing. Thirty-seven calls stop at actual Player.Update 0x782af0; normal mode never completes a frame and the prepared player is not removed or bypassed. Initial world/first actor/player remain fixtures. Complete player execution, normal scheduler tail, natural startup and full input/clock/collision/weapon runtime integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 世界调度、过滤清理与真实玩家入口

- 新加载8函数5821原始字节，从0x4186c0入口执行查询树清空、首效果PreUpdate/第二次Update以及过滤清理；54原生/JS逐位差分零差异。17条过滤模式真实返回，37条停真实Player.Update 0x782af0，正常模式没有完成整帧，不清空玩家列表、不伪造玩家返回。
- 过滤分支实际摘除第二对象的ordinary/updates/sorted列表，清0x170、保留0x173、形状8→0、Sprite/ExtraData清理与排序；共享定义和MT不变。首对象/世界/玩家仍准备态，首对象未用引用树计数保留A5填充，不能声称自然构造或全世界恢复。
- 85专项、41666规则/66文件、Chromium54对比+10交互、正常RAF8秒3击杀、标准客户端两轮、五张截图实际查看。3311161指令含前置准备，世界阶段101657。上轮136文件、17服务文件/离线SHA和原件101未变+同一8历史差异核对通过。
- 保留4次失败运行：未知玩家入口fetch两次、计数区写保护一次、查询节点漏4字节分配头一次；其余两次是显式新依赖停止。正式run9通过。专项最初误拒首对象A5标记和第二对象第1帧，修正为明确限定夹具后85通过；未放宽释放校验或伪造原生结果。
- 下一单元保持原世界→玩家调用栈进入0x782af0，先审查玩家构造与内存字段，核0x4303e0的ECX；不能跳过玩家再重复过滤尾段。玩家返回后再追0x6ab440/清冻结标志/正常0x419e70。冷资源、自然启动与完整输入时钟碰撞武器仍未知。Game/离线未接，0.14.0和五阶段pending不变，未自然通关/断网重验/交付新节点。见docs/NATIVE-WORLD-STEP.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 已从世界入口到真实玩家更新，下一步恢复玩家调用链

- 0x4186c0及查询树、虚表+8 PreUpdate/+0xc Effect.Update、过滤清理/+0x44=0x60abb0已实际执行。54差分零差异：17过滤模式清理返回，37真实停0x782af0；正常模式全部尚未完成整帧。三列表摘除、active字节/形状/Sprite/ExtraData和排序已验证，不等于自然世界时钟或池复用。
- 保留原玩家列表。原0x418e4d间接调用前设置玩家flagsLo|0x4000，返回地址0x418e50。下一单元从这个真实现场继续，先审查准备态玩家的大小/字段/构造资源，再加载Player.Update及真实依赖；前段0x4303e0为嵌入对象调用，须核ECX。不用清空列表、盲目置零或假返回绕过。
- 玩家返回后才追0x6ab440、冻结标志清除及正常模式0x419e70。next-static四文件/调用点仅静态证据；初始世界/首效果/玩家、空额外实体、profiling关闭、暖资源和设备仍夹具，活动引用/回调、完整输入外层时钟碰撞武器和自然启动未闭合。
- 85专项、41666规则/66文件、Chromium54+10交互、正常RAF8秒、标准客户端两轮、五张已看截图通过；原生边界映射/写保护/分配头和过窄模型校验失败均留档。未接Game/离线，版本0.14.0和五阶段pending不变。详见NATIVE-WORLD-STEP.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=54,phases=phases,normalFrameReturns=0,executedInstructions=e['executedInstructions'],worldStepInstructions=e['stepInstructions'],newCodeBytes=5821,gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=85,ruleFiles=66,ruleTests=41666,browserChecks=10,chromiumComparisons=54,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeFailedRuns=[1,2,3,7],prototypeDependencyStops=[4,5],targetedFailedRuns=[1,2],screenshotReview=shots,screenshotScope='Existing playable regression only, not native world rendering',limits=['Initial world, first effect and player remain prepared; first effect retains unused A5 tree-count fill','Only filtered mode bypasses player according to actual original flags; normal mode stops at Player.Update','Empty extra entity list, no active profiling, no complex room geometry, null cleanup refs','Warm assets and explicit device/OS services; not natural startup','No full player execution or normal scheduler tail, no Game integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-world-step.js','scripts/verify-native-world-step.py','test/native-world-step.test.mjs','qa/world-step-browser.mjs','qa/run-world-step.py','qa/record-world-step.py','qa/native-world-step-evidence.json','docs/NATIVE-WORLD-STEP.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41666,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
