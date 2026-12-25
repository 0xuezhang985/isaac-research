from pathlib import Path
import json,datetime,hashlib
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');E=Path(__file__).resolve().parent;Q=R/'qa/strength-runtime-10344'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
nextwork='道具/跟班接入优先：力量牌12的普通临时属性、体型、容器信用、拾取/交易/Abaddon/永恒心共享容量变更与换房清理已接入，不重复241生命场景或150属性组合取证。下一单元优先核对现有主动道具77的原使用、临时效果/接触伤害及到期清理共享消费者，先代表闭环再接同类；保持时间充能模式。原卡牌表现/播报、特殊生命、完整时钟/碰撞与全联动仍未知。敌人/Boss专项暂缓，全量范围不减，accepted0/5。'
j=json.loads((R/'migration-progress.json').read_text(encoding='utf-8'));assert not any(x['id']=='strength-runtime-10344' for x in j['workUnits'])
j['updatedAt']=now;j['playableVersion']='1.03.44';j['nextWork']=nextwork
j['playableContent']['cards']=25
j['playableContent']['cardFidelity']='25 bounded native-informed consumers; Strength12 ordinary scalar/size/health-credit/clear consumer wired. 72 remaining. Full UseCard presentation/audio, special health and original engine lifecycle incomplete.'
j['playableContent']['itemFidelity']='168 wired collectibles, 8 trinkets. 1.03.44 shares native-informed temporary Magic Mushroom scalars/size and ordinary capacity credits with pickups, deals, Abaddon and eternal hearts; 25 cards wired. Full item behavior, special characters/hearts, clock/collision and engine remain incomplete.'
j['workUnits'].append(dict(id='strength-runtime-10344',title='道具优先：力量卡与共享临时生命容器消费者实际接入',status='runtime-validation-in-progress',source='docs/STRENGTH-1.03.44.md',verification='qa/strength-runtime-10344/verification-summary.json',version='1.03.44',at=now,directory=str(E),runtimeIntegrated=True,newPlayableItems=0,newPlayableCards=1,nativeHealthCases=241,nativeHealthStates=849,nativeStatCases=150,modelDifferences=0,acceptedMilestonesAdded=0,nativeComplete=False,remaining='Full UseCard presentation/audio, special health/characters, native callbacks/clock/collision and complete interactions.'))
(R/'migration-progress.json').write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
status=json.loads((R/'migration/status.json').read_text(encoding='utf-8'));status['updatedAt']=now
status['entries']['pockets:12@12']=dict(state='partial',checked=['source','runtime','tests'],evidence=['docs/STRENGTH-NATIVE-LIFECYCLE.md','docs/STRENGTH-1.03.44.md','qa/strength-runtime-10344/verification-summary.json'],reviewedAt=now,note=['Ordinary Strength stats/size/health credit and room clear wired. Full presentation/audio, special health and original engine lifecycle remain incomplete.','普通力量属性/体型/临时容器与离房清理已接入；完整表现/声音、特殊生命和原引擎生命周期未完成。'])
(R/'migration/status.json').write_text(json.dumps(status,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
entry=f'\n\n## {now} / 1.03.44 道具优先：力量卡实际接入\n241原生命场景/849状态复用对照，150新原属性组合双跑一致；生产生命/属性/体型和共享容器变更已接通，在线/断网各18场景通过。可玩卡牌24→25，收藏品168/饰品8不变；完整回归与自然远征正在验证，最终结果见qa/strength-runtime-10344/verification-summary.json，不提前验收。\n下一步：{nextwork}\n证据：docs/STRENGTH-1.03.44.md；新逆向仅{E}，旧成果只读。\n'
for name in ['AGENTS.md','progress.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md']:
 p=R/name
 with p.open('ab')as f:f.write(entry.encode('utf-8'))
report=dict(at=now,version='1.03.44',status='runtime-validation-in-progress',runtimeIntegrated=True,newPlayableItems=0,newPlayableCards=1,acceptedMilestones=0,nativeComplete=False,goalStatus='active',priority='items-first',native=dict(healthCases=241,healthStates=849,statCases=150,doubleRunEqual=True,statInstructionsPerRun=1556313,modelDifferences=0),tests=dict(strengthRules=401,strengthOnline=18,strengthOffline=18),nextWork=nextwork,externalClaudeReview=False)
(Q/'verification-summary.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
sourcefiles=[Path(r'F:\xuhuohua\isaac-re-strength-20261025\native-strength-health.json'),Path(r'F:\xuhuohua\isaac-re-strength-20261025\strength-health-model.mjs'),Path(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe'),E/'native-strength-stats.json',E/'costume12-config.json']
(Q/'native-provenance.json').write_text(json.dumps([dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sourcefiles],indent=2)+'\n',encoding='utf-8')
print(json.dumps(dict(version=j['playableVersion'],workUnits=len(j['workUnits']),cards=25,accepted=j['acceptedMilestones']),ensure_ascii=False))
