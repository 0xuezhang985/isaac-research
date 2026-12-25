from pathlib import Path
import datetime,hashlib,importlib.util,json
B=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
Q=R/'qa/npc-death-dispatch-10332'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p,d):
 assert not p.exists(),str(p)
 p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def edit(p,d):
 raw=p.read_bytes();nl=b'\r\n' if raw.count(b'\r\n')==raw.count(b'\n') else b'\n'
 assert (json.dumps(read(p),ensure_ascii=False,indent=2)+'\n').encode().replace(b'\n',nl)==raw,'Unexpected JSON formatting'
 p.write_bytes((json.dumps(d,ensure_ascii=False,indent=2)+'\n').encode().replace(b'\n',nl))
d=read(B/'differential.json');assert d['differences']==0 and d['repeatByteIdentical'] and d['cases']==80
rea=read(B/'npc-update-rea.json');refs=[x for x in rea['normalized_result']['outgoing_references'] if x['source_address'] in ['0x6c8570','0x6ca55c'] and x['target_address']=='0x6bbdc0'];assert len(refs)==2
write(B/'rea-summary.json',dict(evidenceId=rea['evidence_id'],subject=rea['subject'],provider=rea['provider'],operation=rea['operation'],entry='0x6c4b30',calls=[{k:x[k] for k in ['source_address','target_address','kind']} for x in refs],limitations=rea['limitations'],staticNotExecution=True))
spec=importlib.util.spec_from_file_location('dispatch_source',B/'probe.py');p=importlib.util.module_from_spec(spec);spec.loader.exec_module(p)
files=[Path(m.__file__) for m in [p,p.I,p.H,p.N,p.D,p.P,p.T,p.C]]
files += [p.A/'native_target/isaac-ng.exe',p.A/'native_full/functions.jsonl',p.A/'resource_work/all_assets_by_pack/afterbirthp/resources/scripts/enums.lua',p.A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/entities2.xml',R/'native-global-rng.js',Path('C:/Windows/SysWOW64/vcruntime140.dll'),Path('C:/Windows/SysWOW64/ucrtbase.dll')]
files += [p.A/f'native_full/pseudocode/{a:08x}.c' for a in [0x6c4b30,0x6bbdc0,0x6d4e00,0x6d5350,0x6d5400,0x7a0080,0x67af60,0x431310]]
write(B/'source-manifest.json',dict(at=now,files={str(f):sha(f) for f in files},limits=['Null EntityRef; prepared death gates after stopping before Entity.Die','Warm object pool/ANM, ordinary empty inventory, Lua disabled','Original NPC.Update windows, not full Update or all drop branches','No game code or game asset changes']))
online,offline=read(Q/'online/report.json'),read(Q/'offline/report.json')
for report in [online,offline]:
 assert report['runtimeFixed']==False and report['errors']==[] and report['network']==[] and len(report['rows'])==4
 assert sum(x['hpDropMissing'] for x in report['rows'])==2
tests=(Q/'targeted-tests-final.log').read_text(encoding='utf-8-sig');assert '# tests 753' in tests and '# pass 753' in tests and '# fail 0' in tests
summary=dict(at=now,version='1.03.32',kind='native-evidence-verified-runtime-gap-reproduced',nativeDirectory=str(B),reaEvidenceId=rea['evidence_id'],nativeCases=80,nativeRecordedInstructionsPerRun=d['originalInstructions'],recordedInstructionsIncludeSetupAndCrt=True,nativeComparisons=d['assertions'],nativeMismatches=0,byteIdenticalRepeat=True,wrongModelsRejected=d['wrongModelsRejected'],wholeDropConsumerReturns=60,actualPickupRegistrations=25,targetedRules=753,onlineCases=4,offlineCases=4,missingHpDropCasesPerMode=2,screenshotsInspected=['online/level4-monstro.png','offline/level4-gaper.png','standard/shot-1.png'],standardClientIterations=2,runtimeFixed=False,runtimeSourceChanged=False,fullNpcUpdate=False,fullEngineParity=False,fullRegressionRunThisUnit=False,naturalCompletionRunThisUnit=False,normalClockGateRunThisUnit=False,externalReview=False,acceptedMilestones=0,fullGoalComplete=False,portable=read(B/'baseline.json')['portable'],knownHealthMismatchPreserved=True,limitations=['Entity.Die to Update handoff and non-null owner not executed','Player kill callback stops at real unprepared NPC config query','Blood effect factory and ordinary finalizer stop at entry','Full-entry old memcpy then write-guard failures retained; no blanket write guard bypass','No once-only death scheduling established from these windows'])
write(Q/'verification-summary.json',summary)
doc='docs/NATIVE-NPC-DEATH-DISPATCH.md';evidence='qa/npc-death-dispatch-10332/verification-summary.json'
ledger=read(R/'migration-progress.json');assert len(ledger['workUnits'])==516 and ledger['acceptedMilestones']==0
ledger['workUnits'].append(dict(id='npc-death-dispatch-20261025',status='verified-bounded-native-runtime-gap-reproduced',source=doc,evidence=evidence,directory=str(B),runtimeIntegrated=False,runtimeFixed=False,nativeCases=80,nativeComparisons=106852,nativeMismatches=0,wholeDropConsumerReturns=60,actualPickupRegistrations=25,targetedRules=753,browserCasesPerMode=4,acceptedMilestonesAdded=0,scope='Original first/ICE death dispatch windows, true whole drop function returns and pickup registration under explicit preparation. No full NPC.Update, real familiar source, once-only lifecycle or game integration.'))
ledger['nextWork']='接续 NPC.Update 完整入口：定位写保护 0x12045250+4 所属容器并保持约束；补 0x7a0080→0x694fb0(10:0:0) 原 NPC 配置与击杀消费者，追踪状态17/18和首次转死避免重复掉落。再恢复 0x67af60 来源参数/父级/生成者与同批伤害，连接共享HP_DROP；复用普通心消费端，不重复80例死亡分派窗口取证。1000:2/1000:7、其余跟班、全部Boss与全原版内容范围不减。'
ledger['updatedAt']=now;edit(R/'migration-progress.json',ledger)
s=read(R/'migration/status.json')
for key in ['plan:npc-death','familiars:collectible:207@204']:
 row=s['entries'][key];assert row['state']=='partial';row['evidence']+= [doc,evidence];row['reviewedAt']=now
 row['note'][0]+=' NPC.Update first/ICE windows now verified (80 cases); full entry, player callbacks, source ownership and runtime HP_DROP remain incomplete.'
 row['note'][1]+=' 新增NPC.Update普通/冰冻死亡分派80例原生验证；完整入口、玩家回调、真实来源和运行时HP_DROP仍未完成。'
edit(R/'migration/status.json',s)
note=f'\n\n## {now} / NPC.Update死亡分派原生窗口（仍1.03.32）\n\n新增REA 0x6c4b30与80原生案例，双跑字节一致；每轮2485953条记录指令（含准备/CRT），106852项比较零差异，7错误模型被检出。普通/冰冻两处原调用实际返回60次，25次真Spawn/Pickup.Init/世界登记；NoReward与NoDeathTrigger及ICE/ICE_FROZEN分开。不是完整NPC.Update：Entity.Die交接、真实来源、一次性调度、血迹/普通终结与玩家回调消费者仍缺。完整入口两次环境失败和真实10:0:0配置查询停止点保留，不伪造成功。\n\n753专项规则通过；在线/断网各4例仍复现四级绷带对Gaper/Monstro未消费HP_DROP，runtimeFixed=false；标准客户端两轮和截图已检查，源码/素材/独立包不变。新成果仅isaac-re-npc-death-dispatch-20261025；详见{doc}与{evidence}。无本轮全量回归/自然通关/正常时钟验收/Claude外审，accepted0/5，目标继续。\n\n下一步：{ledger["nextWork"]}\n'
for name in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:
 f=R/name;f.write_bytes(f.read_bytes()+note.replace('\n','\r\n').encode('utf8'))
assert '死亡分派' in (R/'migration-progress.json').read_text(encoding='utf8')
assert '????' not in note
print(json.dumps(dict(workUnits=len(ledger['workUnits']),accepted=ledger['acceptedMilestones'],version=ledger['playableVersion'],nativeCases=80,targetedRules=753),ensure_ascii=False))
