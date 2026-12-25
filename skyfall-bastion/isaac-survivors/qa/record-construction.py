"""One-time evidence append; does not accept a milestone or release a build."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-effect-construction';B=O/'before'
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(n,v):(O/n).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
tracked=['migration-progress.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md']
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit/already recorded: '+n
p=read(R/'migration-progress.json');e=read(R/'qa/native-effect-construction-evidence.json');rules=read(O/'full-rules.json');browser=read(O/'browser/report.json');batch=read(O/'run-results.json');probe=read(O/'next-entry-probe.json');previous=read(R/'qa/native-gore-update/unit-files.json')
assert p['acceptedMilestones']==p['deliveryPercent']==p['lastDeliveredPercent']==0 and all(x['status']=='pending' for x in p['milestones'])
assert not any(x['id']=='native-effect-construction' for x in p['workUnits'])
assert len(rules)==62 and sum(x['tests'] for x in rules)==41112 and not any(x['exitCode'] for x in rules)
assert next(x for x in rules if 'native-effect-construction.test' in x['file'])['tests']==54
assert browser['native']['compared']==39 and not browser['native']['mismatches'] and len(browser['checks'])==10 and not browser['errors']
assert browser['normalRafManualCalls']==0 and browser['states']['realtime']['time']>=8 and browser['states']['realtime']['kills']>0
assert batch['browser']['exitCode']==batch['standard']['exitCode']==0 and batch['originals']['exitCode']==1
assert [e[k] for k in ['totalCases','constructInstructions','loopInstructions','executedInstructions']]==[39,22152,12810,885864]
assert sum(c['native']['continuation'] is not None for c in e['cases'])==14
assert all(c['native']['continuation'] is None or c['native']['continuation']['phase']=='second-effect-init' for c in e['cases'])
assert e['gameplayAdapters']==[] and e['generatorSha256']==sha(R/'scripts/verify-native-effect-construction.py')
for n,h in e['dependencySha256'].items():assert sha(R/'scripts'/n)==h
assert probe['generatorSha256']==sha(R/'qa/probe-constructed-init.py') and probe['constructionGeneratorSha256']==e['generatorSha256']
assert probe['boundary']=='0x42f430' and probe['returnAddress']=='0x6ac423' and probe['rngUnchanged'] and probe['executedInstructions']==600
assert len(previous)==157 and all(sha(R/x['path'])==x['sha256'] for x in previous)
sources=read(R/'qa/native-gore-update/source-identity.json')+e['sourceFiles']+probe['sources']
sources={x['path']:dict(path=x['path'],sha256=x['sha256']) for x in sources}
identity=[dict(**x,matches=sha(Path(x['path']))==x['sha256']) for x in sources.values()];assert all(x['matches'] for x in identity)
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file'])
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file'],timeout=10) as response:remote=hashlib.sha256(response.read()).hexdigest()
 served.append(dict(file=x['file'],sha256=local,unchangedFrom0140=local==x['sha256'],httpMatches=remote==local))
assert len(served)==17 and all(x['unchangedFrom0140'] and x['httpMatches'] for x in served)
for n in ['game.js','main.js','scripts/build-portable.mjs']:assert 'native-effect-construction' not in (R/n).read_text(encoding='utf8')
with urllib.request.urlopen('http://127.0.0.1:8162/native-effect-construction.js',timeout=10) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/'native-effect-construction.js')
with urllib.request.urlopen('http://127.0.0.1:8162/health',timeout=10) as response:health=json.load(response)
originals=read(R/'qa/originals-verification.json');assert originals==read(R/'qa/v0.14.0/verification-summary.json')['originals']
artifact=R/'SKYFALL-DESCENT.html';assert artifact.stat().st_size==3854740 and sha(artifact)=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
shots=['browser/01-combat.png','browser/02-corridor.png','browser/03-chinese.png','browser/04-realtime.png','standard-client/shot-1.png'];assert all((O/n).is_file() for n in shots)
unit=dict(id='native-effect-construction',status='verified-actual-construction-and-same-stack-second-emission',source='docs/NATIVE-EFFECT-CONSTRUCTION.md',verification='qa/native-effect-construction/verification-summary.json',nativeCases=39,constructorReturns=39,secondInitEntries=14,nextBoundaryProbe='0x42f430',nativeMismatches=0,tests=54,browserChecks=10,browserNativeComparisons=39,runtimeIntegrated=False,acceptedMilestonesAdded=0)
next_work='实际Effect/Entity/Sprite构造与连续第二次发射已核验39例，14条原始死亡栈到第二个Effect.Init 0x5cdb20，详见docs/NATIVE-EFFECT-CONSTRUCTION.md。新对象owner由真实构造产生；首对象/世界仍准备态。独立前缀试探再执行600指令，确实停在0x42f430形状向量扩容，原CALL 0x6ac41e返回0x6ac423，空begin/end/cap与点(8,0)，MT不变。下一单元恢复实际扩容/复制/释放链，再接新对象资源绑定/登记/Update，不预填数组绕过空容器。Effect.Remove/冷资源/完整输入时钟碰撞武器仍未闭合；Game未接、0.14.0和五阶段pending不变。'
status=p['nativeEngineStatus']+' Actual Effect/Entity/Sprite constructors now verified (39 cases), including owner links and untouched storage bytes. Fourteen original-stack continuations reach second Effect.Init with the next two MT draws and no world/RNG reset. A separate 600-instruction prefix reaches empty shape-vector growth at 0x42f430, not recovered yet. First actor/world remain prepared; no natural pool startup, second full Init or Game integration.'
data=(B/'migration-progress.json').read_bytes()
for key,value in [('nextWork',next_work),('nativeEngineStatus',status)]:
 old=json.dumps(p[key],ensure_ascii=False).encode('utf8');assert data.count(old)==1;data=data.replace(old,json.dumps(value,ensure_ascii=False).encode('utf8'))
marker=b'\r\n  ],\r\n  "playableVersion"';assert data.count(marker)==1
entry='\r\n'.join('    '+x for x in json.dumps(unit,ensure_ascii=False,indent=2).splitlines()).encode('utf8');data=data.replace(marker,b',\r\n'+entry+marker);assert json.loads(data)['workUnits'][-1]==unit
entries={
'progress.md':'''\n## 2026-10-16 / 实际Effect构造与连续第二次发射

- native-effect-construction.js对齐39组原始构造：Effect→Entity→Sprite→reset。第二对象owner由真实指令设置，304词逐位比较并保留未写字节，39组零差异；明确不是全对象清零或自然池启动。私有树头实际分配24字节，暂停原栈/SEH/完整MT保留。
- 14条同栈连续链从0x70344e执行第二次发射、两次MT和工厂，到第二个Init 0x5cdb20；首对象全字节不变。池模式实测为0而非准备入口曾用的1，错误断言日志保留。首对象和世界仍准备态，不能称全部自然构造。
- 54专项、41112规则/62文件、Chromium39零差异和10交互通过；正常RAF8秒/3击杀、标准客户端两轮、五张截图实际检查，无浏览器错误。正式原生执行885864指令，其中构造22152、后续发射12810；分支数不是进度。
- 下一入口单独试探600指令后真停0x42f430：形状容器全空，待插点(8,0)，原CALL 0x6ac41e返回0x6ac423，MT未变；不与正式39组混算。下一步实际扩容/复制/释放，再完成新对象Init/登记/Update，不重填shape绕过构造状态。
- 首次两个专项断言错误、原生适配/模式失败及试探返回地址错误均留日志；最终native-run-5、targeted-2、next-probe-2通过。上轮157文件核对一致后才写台账，17服务文件/离线SHA不变，原件101未变+同一8历史差异。
- Game未接，0.14.0/内容/五阶段pending不变；无新自然通关/断网验收/Claude外审/服务/代理/对话/部署/花费。原生输入时钟碰撞武器全链及冷资源/移除仍未恢复。详见docs/NATIVE-EFFECT-CONSTRUCTION.md。
''',
'docs/NATIVE-MECHANICS-NEXT.md':'''\n## 2026-10-16 / 真实构造及第二次发射后，下一入口为空形状向量扩容

- native-effect-construction.js核验39次真实Effect→Entity→Sprite构造；第二对象owner不再显式伪装初始化，完整304词/树头对照，未写字段保留。14条同栈第二次发射保留MT，消耗两个抽取后选slot1并到0x5cdb20；首对象/世界仍是准备环境，池模式实测0。
- qa/probe-constructed-init.py继续600指令，到0x42f430真停止。原CALL 0x6ac41e返回0x6ac423，ECX=新对象+0x178，begin/end/cap=0，点(8,0)，完整MT不变。下一单元恢复向量容量增长/复制/释放后继续Init，不使用旧预分配shape的捷径；后续资源解析、登记、Update、移除仍需闭合。
- 54专项、41112完整规则/62文件、Chromium39+10交互、正常RAF8秒与标准客户端两轮通过，五张截图实际查看。此轮不是可玩更新，Game/离线构建未接，0.14.0和五阶段pending不变；完整输入外层时钟碰撞武器仍未闭环。详见NATIVE-EFFECT-CONSTRUCTION.md。
'''}
summary=dict(unit=unit['id'],recordedAt=datetime.now(timezone.utc).isoformat(),playableVersion='0.14.0',runtimeIntegrated=False,totalCases=39,constructorReturns=39,secondInitEntries=14,executedInstructions=e['executedInstructions'],constructorInstructions=e['constructInstructions'],loopInstructions=e['loopInstructions'],helperCalls=e['helperCalls'],gameplayAdapters=[],loadedCodeRanges=len(e['snippets']),observedBranchDirections=sum(bool(x[k]) for x in e['branches'] for k in ['taken','notTaken']),totalBranchDirections=2*len(e['branches']),targetedNodeTests=54,ruleFiles=62,ruleTests=41112,browserChecks=10,chromiumComparisons=39,nativeMismatches=0,standardClientIterations=2,realtimeSeconds=browser['states']['realtime']['time'],normalRafManualTimeCalls=0,nextEntryProbe=probe,sourceHashesMatched=len(identity),servedUnchangedFiles=17,serviceHealth=health,originals=originals,artifact=dict(path=str(artifact),bytes=artifact.stat().st_size,sha256=sha(artifact),rebuiltThisUnit=False),naturalRunsThisUnit=0,offlineAcceptanceThisUnit=False,externalClaudeReview=False,newMilestonesAccepted=0,nativeRunFailures=2,firstTargetedFailures=2,nextProbeFailures=1,screenshotReview=shots,screenshotScope='Existing playable regression only, not native effect rendering',limits=['First actor and world still prepared; no natural pool initialization','Second actual Init reaches unrecovered shape vector growth','Warm resource metadata, not original parser/interpolation/rendering','No complete input/clock/collision/weapon runtime integration'],previousWorkUnchangedExceptNewLedgerEntries=True)
for n in tracked:assert (R/n).read_bytes()==(B/Path(n).name).read_bytes(),'Concurrent edit: '+n
(R/'migration-progress.json').write_bytes(data)
for n,text in entries.items():
 with (R/n).open('ab') as f:f.write(text.encode('utf8'))
save('source-identity.json',identity);save('served-files.json',served);save('verification-summary.json',summary);save('changed-files.json',[dict(file=n,beforeSHA256=sha(B/Path(n).name),afterSHA256=sha(R/n)) for n in tracked])
files=['native-effect-construction.js','scripts/verify-native-effect-construction.py','test/native-effect-construction.test.mjs','qa/construction-browser.mjs','qa/run-construction.py','qa/probe-constructed-init.py','qa/record-construction.py','qa/native-effect-construction-evidence.json','docs/NATIVE-EFFECT-CONSTRUCTION.md']+tracked+['scripts/'+n for n in e['dependencySha256']]+[x['path'] for x in previous if '/' not in x['path'] and x['path'].endswith('.js')]
files+=[x.relative_to(R).as_posix() for x in sorted(O.rglob('*')) if x.is_file() and 'before' not in x.relative_to(O).parts and x.name!='unit-files.json']
assert len(files)==len(set(files));save('unit-files.json',[dict(path=n,bytes=(R/n).stat().st_size,sha256=sha(R/n)) for n in files]);print(json.dumps(dict(recorded=unit['id'],tests=41112,sourceHashes=len(identity),manifestFiles=len(files),accepted=0)))
