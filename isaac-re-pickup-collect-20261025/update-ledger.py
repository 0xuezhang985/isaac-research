from pathlib import Path
import datetime,hashlib,json
B=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
A=Path('F:/xuhuohua/isaac-re-analysis')
Q=R/'qa/pickup-collect-10331'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
base=read(B/'baseline.json')
for name,digest in base['sources'].items():assert sha(R/name)==digest,name
assets=read(R/'assets/SOURCE-MANIFEST.json')['files']
for row in assets:
 assert sha(R/row['output'])==row['sha256'],row['output']
 assert sha(A/'resource_work/all_assets_by_pack'/row['source'])==row['sha256'],row['source']
old=read(Path(base['priorSeal']))
print('prior artifact example',list(old['artifacts'].items())[:1])
for name,digest in old['artifacts'].items():
 path=Path(name)
 if not path.is_absolute():path=Path(base['priorSeal']).parent/name
 assert sha(path)==digest,name
assert sha(R/'SKYFALL-DESCENT.html')==base['portable']['sha256']
native=read(B/'comparison-final.json');assert native['differences']==0 and native['repeatByteIdentical']
reports={mode:read(Q/mode/'report.json') for mode in ['online-visible','offline-visible']}
for v in reports.values():assert v['runtimeFixed'] is False and not v['errors'] and not v['network'] and sum(not x['parity'] for x in v['blackCases'])==2
summary=dict(at=now,version='1.03.31',status='verified-bounded-evidence-runtime-gap',newGameplayFix=False,runtimeIntegrated=False,runtimeFixed=False,originalBoundedParityPassed=True,fullOriginalEngineParity=False,acceptedMilestonesAdded=0,ledgerWorkUnits=515,native=native,
 rea=dict(address='0x6e8ae0',evidenceId=read(B/'pickup-collect-rea.json')['evidence_id'],sha256=sha(B/'pickup-collect-rea.json'),mcpOpenSucceeded=False,existingCliSucceeded=True),
 fullRules=dict(passed=65826,failed=0,log='qa/pickup-collect-10331/full-rules.txt'),browser=dict(casesPerMode=6,newBlackHeartMismatchesPerMode=2,fullBlackCounterexamplePassed=True,appearanceAndCollectStillMissing=True,online='qa/pickup-collect-10331/online-visible/report.json',offline='qa/pickup-collect-10331/offline-visible/report.json',visualOnlySeparationAfterContact=True),
 standardClient=dict(iterations=2,output='qa/pickup-collect-10331/standard'),dashboard=dict(pending=True),
 readOnlyOriginalAssetFilesVerified=len(assets),priorEvidenceArtifactsUnchanged=len(old['artifacts']),portable=base['portable'],runtimeSourceFilesChanged=[],service=dict(reused=True,port=8162,pid=22192,restarted=False),
 naturalCompletion=False,normalRafAcceptance=False,externalClaudeReview=False,releaseDelivered=False,releaseHealthGate='Inherited stale HTTP health version failure; not restarted, not reclassified as passed, not re-tested this unit',
 remaining=['Native collision broadphase and outer clock','Full Player.Init, all special health/characters/items and enabled Lua/achievements','World-list cleanup after Remove','Full pickup families and resource mount priority','NPC.Update death caller/source/batch and Bandage4 HP_DROP','1000:7 meat/rotten FX, all remaining familiars and Boss states','All five sequential milestones'])
write(Q/'verification-summary.json',summary)
ledger=read(R/'migration-progress.json');assert len(ledger['workUnits'])==514 and ledger['acceptedMilestones']==0
ledger['workUnits'].append(dict(id='native-pickup-collect-20261025',status=summary['status'],source='docs/NATIVE-PICKUP-COLLECT.md',evidence='qa/pickup-collect-10331/verification-summary.json',directory=str(B),runtimeIntegrated=False,runtimeFixed=False,
 scope='Real prepared collision -> original health/cache/stat/SFX/Collect -> Update/Remove. World unlink and full player/scheduler remain open. New runtime full-capacity black-heart conversion gap reproduced; not a gameplay fix.',
 nativeCapturedCases=47,nativeModeledCases=46,nativeModeledSteps=603,nativeDiagnosticCases=1,recordedInstructions=9948865,instructionCountIncludesPreparationAndRuntime=True,nativeAssertions=28787,nativeMismatches=0,wrongModelsRejected=9,fullRules=65826,browserCasesPerMode=6))
ledger['updatedAt']=now
ledger['nextWork']='优先把已有原生证据的普通心形 Appear/DropSound/Collect/收集音效与满魂心转黑接入共享运行时，并标明接触/连续世界适配边界；再追踪NPC.Update 0x6c8570/0x6ca55c死亡调用方、来源与队列批次，连接四级绷带HP_DROP。继续1000:7、其他特殊跟班、全部Boss及所有原内容；不重复Pickup.Init/Update/普通收集取证，不缩减范围。'
write(R/'migration-progress.json',ledger)
status=read(R/'migration/status.json')
notes={
 'plan:pickup-pool':['Prepared original collection/health/Collect/SFX/Remove:46 modeled sequences/603 steps/28787 checks, zero differences. Full-capacity black-heart conversion still fails in Game; appearance/collection animations remain absent. Broadphase, cleanup and special content open.','原生准备态收集/生命/Collect/音效/Remove共46序列603步28787项零差异；Game满魂心黑心转换仍失败，出场/收集动画仍缺。碰撞调度、世界清理与特殊内容未完成。'],
 'plan:npc-death':['Shared spawned-heart consumer now reaches original health and Remove; this is not NPC death dispatch/HP_DROP integration or complete Boss death.','共享掉落心形消费者已延续至原版加血与Remove；不代表NPC死亡分派/HP_DROP已接入，也不代表完整Boss死亡。'],
 'familiars:collectible:207@204':['Original dropped-heart collection consumer verified upstream of future HP_DROP integration. Bandage4 HP_DROP still missing; no full familiar parity acceptance.','掉心后原版收集消费者已验证，为后续共享HP_DROP接入补足依据；绷带四级掉心仍缺，未验收完整跟班行为。']}
for key,note in notes.items():
 entry=status['entries'][key];entry['state']='partial';entry['reviewedAt']=now;entry['note']=note
 for evidence in ['docs/NATIVE-PICKUP-COLLECT.md','qa/pickup-collect-10331/verification-summary.json']:
  if evidence not in entry['evidence']:entry['evidence'].append(evidence)
write(R/'migration/status.json',status)
append=f'''\n\n## {now} / 原版心形碰撞收集→生命→Collect→Remove（仍1.03.31）

新增REA 0x6e8ae0证据；47原生序列双跑字节一致，每轮9948865条记录指令（含准备和CRT），46完整序列603步、28787项对照零差异，9错误模型检出。原加血/缓存/统计、32音效/545设备命令、Collect到实际Remove已执行；成就ID80入口1例单列停止，未伪造存档。世界清理、完整玩家、外层时钟/碰撞仍未知。

新发现满容量黑心应转换已有魂心；实际Game在线/断网各6场景复现mask0/256两例错误拒绝，全黑mask511反例正确，Appear/Collect仍缺。65826完整规则通过但没有覆盖这些忠实度缺口；标准客户端两轮通过，截图补拍无遮挡版本并保留原始记录。runtimeFixed=false，源码/素材/独立包不改，accepted0/5；无新自然通关/正常时钟节点验收/外部审核。

成果仅isaac-re-pickup-collect-20261025；见docs/NATIVE-PICKUP-COLLECT.md与qa/pickup-collect-10331/verification-summary.json。下一步优先将已有证据接入共享心形生命周期/收集资格/原音效，再接NPC.Update死亡调用方与真实来源/批次、绷带HP_DROP、1000:7及全部跟班/Boss剩余状态；不再重复本轮原生普通收集取证。
'''
for name in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md']:
 p=R/name;raw=p.read_bytes();newline=b'\r\n' if raw.count(b'\r\n')>=raw.count(b'\n')/2 else b'\n';p.write_bytes(raw+append.replace('\n',newline.decode()).encode('utf8'))
write(B/'source-identity.json',dict(at=now,peSha256=native['peSha256'],sourceFiles=[dict(path=str(R/name),sha256=digest) for name,digest in base['sources'].items() if name not in ['migration-progress.json','migration/status.json','migration/catalog.json','docs/NATIVE-MECHANICS-NEXT.md','progress.md']],priorEvidenceArtifactsUnchanged=len(old['artifacts']),originalAssetSourcePairsUnchanged=len(assets)))
print(json.dumps(dict(workUnits=len(ledger['workUnits']),accepted=ledger['acceptedMilestones'],assets=len(assets),priorArtifacts=len(old['artifacts'])),ensure_ascii=False))
