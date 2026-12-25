from pathlib import Path
import json,hashlib,datetime,runpy,sys,xml.etree.ElementTree as ET,struct
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');E=Path(__file__).resolve().parent;A=Path(r'F:\xuhuohua\isaac-re-analysis');Q=R/'qa/strength-native-10342'
assert not list(Q.iterdir())
now=datetime.datetime.now(datetime.timezone.utc).isoformat();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
sys.path.insert(0,str(R/'scripts'));T=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));xml=T['XML'];config={int(x.attrib['id']):dict(kind=x.tag,**x.attrib) for x in ET.parse(xml).getroot() if x.tag in ('passive','active','familiar')}
pe=runpy.run_path(str(R/'scripts/verify-native-movement.py'))['PE'](A/'native_target/isaac-ng.exe');entry=struct.unpack('<I',pe.bytes_at(0x7b8a00+11*4,4))[0]
assert entry==0x7b320d and config[12]['name']=='#MAGIC_MUSHROOM_NAME' and config[117]['name']=='#DEAD_BIRD_NAME'
def newjson(path,obj):
    with path.open('x',encoding='utf8') as f:json.dump(obj,f,ensure_ascii=False,indent=2);f.write('\n')
newjson(E/'identity.json',dict(targetSHA256=pe.sha,dispatcher='0x7b2466',table='0x7b8a00',cardId=12,index=11,target=hex(entry),collectibleEffectId=12,notCollectibleEffect117=True,configSource=dict(path=str(xml),sha256=sha(xml)),config12=config[12],config117=config[117],nativeComplete=False))
sources=[A/'native_target/isaac-ng.exe',A/'native_full/functions.jsonl',xml,R/'scripts/native_stat_runner.py',R/'scripts/probe-native-temporary-stats.py',R/'scripts/verify-native-movement.py',R/'native-health.js',R/'native-invulnerability.js',Path(r'F:\xuhuohua\isaac-re-babylon-20261025\probe-babylon.py'),Path(r'F:\xuhuohua\isaac-re-cards-20261024\card-contract.json')]
sources += [A/'native_full/pseudocode'/f'{a:08x}.c' for a in [0x758850,0x7588a0,0x758a70,0x7907a0,0x7cae60,0x7cb060,0x7cafe0,0x7cfba0,0x930680,0x782af0,0x78ca00]]
newjson(E/'sources.json',[dict(path=str(p),sha256=sha(p)) for p in sources])
next_work='道具/跟班优先：力量牌实际是卡牌12→收藏品效果12（魔法蘑菇），不是117（Dead Bird）；241原生场景/849状态与独立生命模型已验证，不重复生产/回收隔离测试。下一单元优先修复现有12/71/120/121/340/438共用的体型近似，追踪0x76f820的0x800缓存、0x505b40及0x782af0等最终图层/碰撞消费者，不能把+0x1500猜成碰撞字段；再把力量牌的临时属性、体型、容器信用与离房清理实际接入卡池。效果12不得合并为真实持有以免误发永久拾取奖励。原生命回调、特殊形态/跟班、完整时钟/碰撞与全联动仍未知。敌人/Boss专项暂缓，全量范围不减，accepted0/5。'
report=dict(at=now,version='1.03.42',runtimeIntegrated=False,newPlayableItems=0,newPlayableCards=0,acceptedMilestonesAdded=0,nativeCases=241,nativeStateObservations=849,nativeDoubleRunEqual=True,nativeInstructionsBothRuns=1576616,modelDifferences=0,counterexampleAssertions=9,diagnosticStatSizeRuns=24,freshReaAnalysisSucceeded=False,reaFailure='provider_unavailable: connected Ghidra not configured; no installation/configuration changes',evidenceDirectory=str(E),targetSHA256=pe.sha,gameplayRegression='not rerun: no gameplay, assets, version or portable changes',browser='pending current ledger verification',nextWork=next_work,nativeComplete=False)
newjson(Q/'verification-summary.json',report)
doc=f"""# 力量牌：原生生产与临时生命回收（未接入）

{now}。游戏仍 **1.03.42**；168收藏品 / 8饰品 / 24卡牌 / 5角色不变；accepted **0/5**。
本单元仅新增取证和可执行独立模型，没有修改游戏代码、素材、离线包或卡池。

## 身份纠正
上一轮nextWork的“力量牌117”是错误标注。实际 **卡牌12 → 收藏品效果12（Magic Mushroom）**；117是 **Dead Bird**。固定PE原表 `0x7b8a00+(12-1)*4 → 0x7b320d`、资源名称键和cache字段都已核对。旧证据不改写，以本文件与新nextWork纠正后续执行。
不要为力量牌修改117专门清理分支，不要把临时效果12塞进真实库存，否则会误发永久容器/拾取治疗。

## 本轮验证
- `0x7b320d..0x7b3256`：加效果12；有效容量不足上限时增加 `+0x18a0` 信用并加2半心容器；无论是否加容器，都调用加2半红心。
- `0x7907a0..0x790814`：先清临时效果，再按信用回收；保护条件是红心容量+魂心+骨心容量大于2，不是当前红心值；最后清零信用。
- `0x758850`：容量损失按整心数扣信用，先 `+0x1ecc` 再 `+0x18a0`，避免离房再次扣掉已消耗容器。
- 五个当前普通角色、上限、黑心整理、重复使用/离房、效果禁用与错误namespace同ID反例。
- **241场景、849状态，原字节双跑一致，共1,576,616条原指令**；独立JS模型849状态零差异，另9条反例/边界断言通过。测试数不代表全量进度。

原版细节：满容量仍治疗但不增信用；离房只回收容量、不撤销已经恢复的红心；最后容器即使为空也可保留并清信用；交易消耗过的临时容器不能再次扣；增加红容器可能挤掉魂/黑心；效果禁用并不阻止原使用分支的生命生产。

## 体型是下一项共享依赖
本轮仅有24个属性/缓存诊断运行，**没有完成体型消费者验证**。原缓存入口标志是 `0x800`，不是前两次诊断的 `0x100/0x200`。魔法蘑菇真实持有1个或临时效果12一次，准备态 `+0x14f0/+0x14f4` 约为 `1.250062346`；两次约 `1.562655807`，不能沿用 `1.12^n` 近似。
当前 `item-effects.js:24/163` 用同一 `playerScale` 近似视觉大小和碰撞半径；`render.js:212`、`game.js:1162` 也消费它。原缓存另写 `+0x14f8/+0x1500`，`0x782af0` 有分层缩放消费者，**这些字段的最终碰撞映射尚未验证，不能猜+0x1500就是碰撞大小**。先恢复共享消费者，可修正多个已接入道具，再实际接入力量牌。

## 证据与边界
新目录：`{E}`。目标PE SHA-256：`{pe.sha}`。
`native-strength-health.json` 保存原窗口hash/状态；`sources.json` 保存原来源hash；`strength-health-model.mjs` 是未接入游戏的独立模型。

原字节在准备好的普通对象上执行，执行范围与写入字段受限；不是完整UseCard入口/共同尾部/原房间调度。原效果/库存/普通生命帮助函数执行，但服装增删、效果移除回调、治疗表现、成就、`0x7ce420`容器道具同步、`0x7c9ea0`生命缓存副作用只记录请求，**没有恢复其实际副作用**。特殊生命、Birthright、骨/腐/金/碎心、多角色联动不在模型域。属性诊断仍有显式库存/空房查询/部分数学端点适配，不算完整启动、原时钟/碰撞或1:1。

本次REA MCP新反编译因连接端Ghidra未配置失败，诊断保存为 `rea-provider-attempt.json`，会话已关闭；没有安装工具、改配置或反复重试。**本轮数值证据来自本地Capstone/Unicorn原字节执行与已有只读静态资料，不冒充新REA Evidence。**

游戏未变，不宣称本轮重新通过整库游戏回归、自然通关、正常时钟或离线包；仅运行独立模型与更新后任务网页的影响范围验证。全部旧逆向和原游戏文件只读。

## 复现和后续
`verify-strength-health.py`、`verify-health-model.mjs` 默认拒绝覆盖证据；复跑复制脚本到新目录，使用新输出位置。历史会覆盖旧qa的脚本不得直接执行。

{next_work}
"""
assert not (R/'docs/STRENGTH-NATIVE-LIFECYCLE.md').exists()
(R/'docs/STRENGTH-NATIVE-LIFECYCLE.md').write_text(doc,encoding='utf8');(E/'README.md').write_text(doc,encoding='utf8')
for rel in ['migration-progress.json','migration/status.json','progress.md','docs/NATIVE-MECHANICS-NEXT.md','docs/GOAL-ITEMS-FIRST.md']:
    assert (R/rel).read_bytes()==(E/'baseline'/rel).read_bytes(),('baseline changed',rel)
def write_json(p,data):
    old=p.read_bytes();nl='\r\n' if old.count(b'\r\n')==old.count(b'\n') and b'\n' in old else '\n';p.write_bytes((json.dumps(data,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
d=json.loads((R/'migration-progress.json').read_text(encoding='utf8'));d['updatedAt']=now;d['nextWork']=next_work;d['workUnits'].append(dict(id='strength-native-lifecycle-10342',title='道具优先：力量牌身份纠正、临时容器生产与回收原生验证',status='verified-native-window-not-integrated',source='docs/STRENGTH-NATIVE-LIFECYCLE.md',verification='qa/strength-native-10342/verification-summary.json',version='1.03.42',at=now,directory=str(E),runtimeIntegrated=False,newPlayableItems=0,newPlayableCards=0,nativeCases=241,nativeSequenceStates=849,modelDifferences=0,acceptedMilestonesAdded=0,nativeComplete=False,remaining='Shared native size/render/collision consumers and actual card wiring; excluded health/presentation callbacks, native scheduler, clock and all synergies.'))
write_json(R/'migration-progress.json',d)
s=json.loads((R/'migration/status.json').read_text(encoding='utf8'));s['updatedAt']=now;s['entries']['pockets:12@12']=dict(state='partial',checked=['source'],evidence=['docs/STRENGTH-NATIVE-LIFECYCLE.md','qa/strength-native-10342/verification-summary.json'],reviewedAt=now,note=['Native ordinary Strength producer and temporary hearts: 241 cases, 849 states, model zero differences. Not connected to runtime/pool; size consumers and full callbacks remain open.','原普通力量牌生产与临时生命回收：241场景/849状态，独立模型零差异。尚未接入运行时/卡池；体型消费者和完整回调未完成。']);write_json(R/'migration/status.json',s)
append=f'\n\n## {now} / 道具优先：力量牌原生生命链路（未接入）\n\n纠正旧117误标：卡牌12使用收藏品效果12。241原场景/849状态双跑一致，独立模型零差异；本轮只取证，168收藏品/24卡牌与1.03.42版本不变，accepted0/5，目标active。新证据只在isaac-re-strength-20261025；旧小时自动化不启。REA连接端Ghidra未配置，新反编译未成功；原字节执行与既有静态来源分别标注，不冒充REA新证据。\n下一步：{next_work}\n证据：docs/STRENGTH-NATIVE-LIFECYCLE.md；qa/strength-native-10342/verification-summary.json。\n'
for rel in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','docs/GOAL-ITEMS-FIRST.md','AGENTS.md']:
    with (R/rel).open('ab') as f:f.write(append.replace('\n','\r\n').encode('utf8'))
print(json.dumps(dict(workUnits=len(d['workUnits']),accepted=d['acceptedMilestones'],version=d['playableVersion'],qa=str(Q)),ensure_ascii=False))
