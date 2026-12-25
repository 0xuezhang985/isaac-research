"""One-time verified unit append; no milestone acceptance or playable release."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-shape-growth';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-shape-growth-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');previous=read(R/'qa/native-effect-construction/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-shape-growth' for x in p['workUnits'])
assert len(rules)==63 and sum(x['tests'] for x in rules)==41261 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-shape-growth.test' in x['file'])['tests']==149
assert browser['native']['compared']==120 and browser['native']['updateCompared']==14 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','joinedCases','shapeInstructions','executedInstructions']]==[120,14,387450,2270139]
assert len(e['joined'])==14 and all(c['native']['phase']=='returned' and c['native']['boundary']=='0x7033db' and c['native']['update']['native']['boundary']=='0x70344e' and c['native']['firstUnchanged'] and c['native']['sharedDefinitionsUnchanged'] for c in e['joined'])
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-shape-growth.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert len(previous)==137 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-effect-construction/source-identity.json')+e['sourceFiles'];sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-shape-growth' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-shape-growth.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-shape-growth.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-shape-growth',status='verified-raw-vector-growth-and-second-constructed-effect-init-update',source='docs/NATIVE-SHAPE-GROWTH.md',verification='qa/native-shape-growth/verification-summary.json',nativeCases=120,constructedSecondInitReturns=14,constructedSecondUpdateComparisons=14,nativeMismatches=0,tests=149,browserChecks=10,browserNativeComparisons=134,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='实际形状扩容0x42f430→0x4268e0已恢复并差分120例；14条原始死亡栈的第二个实际构造实体完成Init/暖资源绑定/世界登记，回0x7033db后完成首帧Update回0x70344e，Update另有14组零差异。详见docs/NATIVE-SHAPE-GROWTH.md。下一单元从第二Update返回现场继续剩余碎片的实际构造/MT/Init/登记/Update，直至完整0x703330发射器返回，再追Entity.Die后续；不重复第二碎片刷进度。初始世界/首实体/暖资源仍准备态，Effect.Remove/冷资源及完整输入外层时钟碰撞武器未闭合，Game未接、0.14.0和五阶段pending不变。'
status=p['nativeEngineStatus']+' Raw vector growth/replacement now executes and matches 120 bounded cases (including alias insertion and aligned buffers). Fourteen same-stack second constructed Effect.Init calls complete warm binding and world registration, then the first Update returns at 0x70344e and matches the existing model. No initial world reset or first-object mutation; initial world/first actor/resources remain prepared. Remaining emissions, natural startup/rendering and full input/clock/collision/weapon integration remain incomplete.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 实际形状扩容与第二构造实体完整Init、登记、Update

- 本轮新增0x42f430/0x4268e0真实代码374字节，执行原分配/复制/替换/释放链。native-shape-growth.js对齐120组：56插入、50直接形状、14第二实体形状，零差异；覆盖别名、中间插入、未用尾部、511/512容量跨越32字节对齐释放和配置哨兵。
- 14条同栈第二对象从实际空形状完成Init/暖资源绑定/世界登记回0x7033db，再经原RTTI/颜色/Update回0x70344e；另14组Update模型零差异。第二对象owner由真实构造产生，首实体全字节、共享动画定义不变，实际列表/房间ID递进；不重新建立世界或播种。初始世界、首实体及资源仍准备态。
- 149专项、41261规则/63文件、Chromium120形状+14更新比较与10交互通过；正常RAF8秒/3击杀、标准客户端两轮、五张截图实际打开，无浏览器错误。2270139原生指令中shape-active续接387450；分支/测试/指令数非完成率。
- 原型栈基准误用导致native-run-2断言失败，保留日志；修正为原发射器保存ESP/EBP/SEH，真实嵌套入口差值164。最终native-run-5与两轮专项通过。上轮137文件一致后写台账；17服务文件/离线SHA不变，原件101未变+同一8历史差异。
- 下一单元从第二Update的0x70344e继续全部剩余碎片与0x703330真实返回，再接Entity.Die后续；不重复相同第二碎片刷进度。完整输入时钟碰撞武器、冷资源/解析/渲染与移除仍未知。Game未接，0.14.0/内容/五阶段pending不变，无新通关/断网验收/Claude外审/服务/代理/对话/部署/花费。见docs/NATIVE-SHAPE-GROWTH.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 第二个构造实体已完成真实Init与Update，继续完整发射器

- 0x42f430和0x4268e0已实际执行，120组形状/扩容差分零差异；不再用预填shape绕过空容器。覆盖真实容量增长、别名插入、旧缓冲释放、32字节对齐和配置哨兵。
- 14条原始同栈链完成第二对象Init/暖资源绑定/登记回0x7033db，再完成原始RTTI/颜色/Update回0x70344e；14更新差分一致。实际列表/ID推进，首对象与共享定义不变。初始世界、首对象和资源仍准备态，不是自然启动或完整渲染。
- 下一单元保持第二Update返回现场，构造后续池对象并完成所有剩余发射，闭合0x703330返回，再追Entity.Die尾段；不能重播种、重置世界或重复当前第二对象样本。Effect.Remove、冷资源、完整输入外层时钟碰撞武器仍需恢复。
- 149专项、41261规则/63文件、Chromium120+14与10交互、正常RAF8秒、标准客户端两轮、五张实际截图通过。Game/构建未接，0.14.0/内容/五阶段pending不变；详见NATIVE-SHAPE-GROWTH.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),previousGoalTurn='progress',playableVersion='0.14.0',runtimeIntegrated=False,totalCases=120,constructedSecondInitReturns=14,constructedSecondUpdateComparisons=14,executedInstructions=e['executedInstructions'],shapeInstructions=e['shapeInstructions'],newCodeBytes=374,helperCalls=e['helperCalls'],gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=149,ruleFiles=63,ruleTests=41261,browserChecks=10,chromiumComparisons=134,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=1,firstTargetedFailures=0,screenshotReview=shots,screenshotScope='Existing playable regression only, not native effect rendering',limits=['Initial actor/world and warm resource state remain prepared','Oversized allocations and error branches not recovered','Shape and Update differential coverage does not establish all Effect.Init fields/variants','No complete input/clock/collision/weapon runtime integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-shape-growth.js','scripts/verify-native-shape-growth.py','test/native-shape-growth.test.mjs','qa/shape-growth-browser.mjs','qa/run-shape-growth.py','qa/record-shape-growth.py','qa/native-shape-growth-evidence.json','docs/NATIVE-SHAPE-GROWTH.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41261,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
