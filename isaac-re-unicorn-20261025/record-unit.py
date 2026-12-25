from pathlib import Path
import json,hashlib,re,datetime
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');S=Path(r'F:\xuhuohua\isaac-re-strength-runtime-20261025');Q=R/'qa/unicorn-native-10344'
def read(p):return json.loads(p.read_text(encoding='utf-8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,d):
 old=p.read_bytes()if p.exists()else b'';text=json.dumps(d,ensure_ascii=False,indent=2)+'\n'
 if old and old.count(b'\n')==old.count(b'\r\n'):text=text.replace('\n','\r\n')
 p.write_bytes(text.encode('utf-8'))
seal=read(S/'final-verification.json');diff=[r['path']for r in seal['files']if not Path(r['path']).exists()or sha(Path(r['path']))!=r['sha256']]
assert not diff,diff
save(E/'pre-document-integrity.json',dict(previousSealCount=len(seal['files']),differences=diff))
at=datetime.datetime.now(datetime.timezone.utc).isoformat();model=read(E/'model-verification.json');native=read(E/'native-unicorn-expanded.json')
next_work='道具/跟班接入优先：77小独角兽原使用后效果生产、24生命周期序列/96状态、100接触请求、156射击门控和260速度窗口已取证，在线/断网各11检查复现旧计时重置、离房保留和固定8伤害缺口；不要重复此批隔离回放。下一单元补必要的原77服装/表现与到期缓存清理边界，直接把77接入既有临时效果/无敌查询、叠加、换房/到期清理、速度缓存和射击门控，保持时间充能；接触请求必须保留非零玩家EntityRef、flags64和15tick参数，原接收端来源回调/目标冷却未闭合前不得置零绕过或宣称完整。先代表闭环再扩同类；敌人/Boss专项暂缓，全量范围不减，accepted0/5。'
tests={}
full=(Q/'full-tests.log').read_text(encoding='utf-8');m=re.search(r'^# tests (\d+)\s*\n# suites.*\n# pass (\d+)\s*\n# fail (\d+)',full,re.M);assert m and m.group(1)==m.group(2)and m.group(3)=='0'
tests['full']={'tests':int(m.group(1)),'passed':int(m.group(2)),'failed':0,'log':'qa/unicorn-native-10344/full-tests.log','concurrency':4}
for mode in ['http','offline']:
 report=read(Q/mode/'report.json');assert len(report['checks'])==11 and len(report['gaps'])==5 and not report['errors']and not report['network']
 tests[mode]={'checks':len(report['checks']),'gapsReproduced':len(report['gaps']),'report':f'qa/unicorn-native-10344/{mode}/report.json'}
portable=R/'SKYFALL-DESCENT.html';assert sha(portable)=='79394155c3e7294d971871a90b966678ce7b8bc495afb136d06189517bc22536'
summary=dict(at=at,version='1.03.44',status='verified-evidence-runtime-gap',goalStatus='active',priority='items-first; enemy/Boss-specific work deferred',runtimeIntegrated=False,runtimeFixed=False,nativeComplete=False,newPlayableItems=0,acceptedMilestones=0,acceptedMilestonesAdded=0,native={k:model[k]for k in ['targetSHA256','lifecycleSequences','lifecycleStates','contacts','shoots','speeds','differences']},doubleRunEqual=native['doubleRunEqual'],instructionsPerRun=native['instructionsPerRun'],wrongModelsRejected=len(model['witnesses']),tests=tests,standardClient={'iterations':2,'directory':'qa/unicorn-native-10344/standard'},screenshotsReviewed=['http/active.png','offline/contact-40.png','http/responsive-zh.png','standard/shot-1.png'],portable={'bytes':portable.stat().st_size,'sha256':sha(portable),'rebuilt':False,'networkBlockedTest':True},freshReaAnalysisSucceeded=False,reaProviderBoundary='Existing Ghidra provider unavailable; no new provider decompile. New pinned original-byte prepared execution and readonly prior pseudocode.',nativeBoundary='UseItem post-callback block only; globals c7b640/c7b644 prepared zero, initializer not executed. Stop at actual NPC.TakeDamage entry with nonzero source; receiver, source callbacks, collision eligibility, native scheduler and visuals not completed.',naturalCompletion=False,naturalRunThisUnit=False,externalClaudeReview='not performed',nextWork=next_work,evidenceDirectory=str(E))
save(Q/'verification-summary.json',summary)
sources=read(E/'source-identity.json');sourcepaths=[Path(x['path'])for k in ['items','costumes']for x in sources[k]]
for p in [E/'probe-unicorn-expanded.py',E/'native-unicorn-expanded.json',E/'verify-model.mjs',E/'model-verification.json',E/'source-identity.json',*sourcepaths]:assert p.exists()
save(Q/'native-provenance.json',dict(targetSHA256=model['targetSHA256'],evidenceDirectory=str(E),files=[dict(path=str(p),sha256=sha(p),bytes=p.stat().st_size)for p in [E/'probe-unicorn-expanded.py',E/'native-unicorn-expanded.json',E/'verify-model.mjs',E/'model-verification.json',E/'source-identity.json',*sourcepaths]],originalSourceModified=False,preparedGlobals=model['preparedGlobals'],sourceCallbacksExecuted=False,nativeReceiverExecuted=False))
p=R/'migration-progress.json';ledger=read(p);assert len(ledger['workUnits'])==534 and ledger['acceptedMilestones']==0
unit=dict(id='unicorn-native-lifecycle-10344',title='道具优先：77共享临时效果与接触请求原生取证，真实运行缺口复现',status='verified-evidence-runtime-gap',source='docs/NATIVE-UNICORN-LIFECYCLE.md',verification='qa/unicorn-native-10344/verification-summary.json',version='1.03.44',at=at,directory=str(E),runtimeIntegrated=False,runtimeFixed=False,newPlayableItems=0,nativeLifecycleSequences=24,nativeLifecycleStates=96,nativeContactCases=100,nativeShootCases=156,nativeSpeedCases=260,modelDifferences=0,wrongModelsRejected=8,browserChecksPerMode=11,runtimeGapsPerMode=5,fullTests=int(m.group(1)),acceptedMilestonesAdded=0,nativeComplete=False,remaining=summary['nativeBoundary'])
ledger['workUnits'].append(unit);ledger['nextWork']=next_work;ledger['updatedAt']=at;save(p,ledger)
p=R/'migration/status.json';status=read(p);row=status['entries']['actives:collectible:77@74'];row['state']='partial';row['checked']=[k for k in row['checked']if k not in ['visual','use']];row['reviewedAt']=at
row['evidence']+=['docs/NATIVE-UNICORN-LIFECYCLE.md','qa/unicorn-native-10344/verification-summary.json','qa/unicorn-native-10344/http/report.json','qa/unicorn-native-10344/offline/report.json']
row['note']=['Native evidence only; runtime NOT repaired. Reuse resets instead of adding duration, room exit retains the legacy effect, and contact requests are fixed 8 instead of the native prepared 20/40 with source and cooldown. Full use/visual checkmarks withdrawn. See current evidence and unresolved receiver boundary.','仅新增原生取证，尚未修复运行时：重复使用重置而非叠加、离房保留旧效果、接触固定8而非保留来源/冷却的原20/40请求。撤回完整使用/表现勾选；接收端与完整生命周期仍未完成。'];status['updatedAt']=at;save(p,status)
note=f'\n\n## {at} / 道具优先：77原生共享链路取证，运行时待接\n24生命周期序列/96状态、100接触请求、156射击门控、260速度窗口双跑一致，独立模型零差异并拒绝8个错误模型；在线/断网各11检查复现5项缺口。完整回归80559通过，标准客户端2轮；可玩代码/包与1.03.44版本不变，不新增道具，不冒充已修复。原接收端不能丢弃非零来源指针，完整表现/时钟/碰撞未验收。accepted0/5、目标active，旧小时自动化不启。\n下一步：{next_work}\n证据：docs/NATIVE-UNICORN-LIFECYCLE.md；qa/unicorn-native-10344/verification-summary.json。新逆向仅{E}，旧证据只读。\n'
for rel in ['AGENTS.md','progress.md','docs/NATIVE-MECHANICS-NEXT.md','docs/GOAL-ITEMS-FIRST.md']:
 p=R/rel;old=p.read_bytes();nl='\r\n'if old.count(b'\r\n')>old.count(b'\n')/2 else '\n';p.write_bytes(old+note.replace('\n',nl).encode('utf-8'))
for rel in ['migration-progress.json','migration/status.json']:
 s=(R/rel).read_text(encoding='utf-8');assert '????' not in s[-15000:]
print(json.dumps(dict(workUnits=len(ledger['workUnits']),accepted=ledger['acceptedMilestones'],version=ledger['playableVersion'],unchangedBaselineFiles=len(seal['files']),nextWork=next_work),ensure_ascii=False))
