from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,shutil
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');E=Path(__file__).resolve().parent;Q=R/'qa/familiar-color-10341';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
now=datetime.now(timezone.utc).isoformat();n=read(E/'native-color.json')
sources=[A/'native_target/isaac-ng.exe',A/'native_full/functions.jsonl',A/'native_full/pseudocode/0061da10.c']
for entry in {int(s['entry'],16) for s in n['snippets']}:
 p=A/f'native_full/pseudocode/{entry:08x}.c'
 if p.exists():sources.append(p)
write(E/'source-fingerprints.json',[dict(path=str(p),bytes=p.stat().st_size,sha256=sha(p)) for p in sources])
(E/'native-color.asm.txt').write_text(n['disassembly'],encoding='utf-8')
nextWork='道具/跟班接入优先：471蓄满原色请求现已通过共享颜色队列进入原图层，1305原生颜色状态逐位对照与真实浏览器验证已完成，不重复闪色/蓄力隔离取证。下一单元选已有无效主动/被动的共享触发消费者，先核对实际调用和代表原生证据，再批量接入同类；物理122低血量激活/力量牌生命容器与已有特殊跟班仍开放。仅有来源或图标的不算接入；特殊实体颜色重置、分节传播、完整Init/Update/原时钟/碰撞及全部联动仍未知。敌人/Boss专项延期，全量范围不减，accepted0/5。'
doc='''# 1.03.41：道具跟班共享颜色队列与萌死戳蓄满原色

## 本轮实际接入
- `native-entity-color.js` 恢复普通 Entity.SetColor 与 Update 颜色前缀：11个float32通道、低数值优先级优先、同级新请求插前、按剩余帧淡向下一队列项或基础色、仅减到零才删除、0x4000旗标停更。
- 永久色更新不清空临时队列；非淡出项只有队列变化才刷新，保留原行为而非自行“修正”。JS不模拟原分配地址，但原扩容/移动/释放已实际执行核对。
- 萌死戳宝宝471/variant108原蓄满请求进入该消费者和已有原ANM颜色渲染。SetColor立即写全色；Familiar.Update在蓄力处理后进入Entity.Update，所以本模式同一个30Hz控制步最终显示半淡色，下一步到期。不是人工红色叠层、独立闪烁定时器或新素材。
- 已接WASD触碰拾取、自动释放十二发血泪、原音效、跟随、暂停与重开不改。道具数量仍167，新增可玩条目0；敌人/Boss专项未展开。

## 可追溯原生证据
- 固定PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
- 独立新目录：F:\\xuhuohua\\isaac-re-familiar-color-20261025；原安装、旧逆向目录与旧QA只读。
- 原SetColor 0x6b2fa0、队列增长0x6b8160、分配包装0x40cf00、移动/释放包装、颜色插值0x6832e0、基础重置0x6ac6e0均执行原指令。跟班虚表0xb6491c +0x3c/+0x60分别指向SetColor/基础重置。
- Entity.Update从0x6ae820连续执行，正常到颜色末端0x6aed6b停止；冻结路径在0x6af542停止。无游戏行为替身；malloc/free及编译器安全cookie为显式服务端点。原始动画不活跃、无投掷状态是准备态限制。
- 45条序列、1305次状态观察：849 SetColor返回、453 Update前缀、3次异常剩余值准备；450507条指令、204次真实扩容、163次释放服务调用；独立JS逐位比较全部通过。包括超过4096字节的对齐缓冲增长、优先级极值、永久色覆盖、准确零删除、队列重叠和暂停反例。
- 调用顺序依据已有0x61da10导出：case0x6c在第478行调用0x62d300，公共尾部第2653行调用0x6ae820；此处未执行完整Familiar.Update，不冒充整条调用链动态验证。
- REA当前会话无保留记录；使用旧Ghidra导出与固定原字节严格执行。早先把0x7cb6e0误标为SetColor，源码核对后纠正：它是饰品倍率查询，不用于本轮颜色证据。

## 验证与限制
- 当前结果以qa/familiar-color-10341/verification-summary.json为准；初次运行时测试读错combat路径，已改为实际projectiles层级，保留失败日志，不弱化行为断言。
- 在线/断网各16项：真实试用拾取、原动画帧、同帧淡色、Canvas像素差、暂停颜色队列、到期恢复、十二发/原音频、跟随、中文预览、响应式和重开。
- 本轮仅验证普通基础重置的跟班，不推广为完整Player/NPC颜色重置或分节子实体传播。全生命周期、完整原时钟、碰撞、GPU输出与所有联动仍未核清。
- 仍为JS独立重实现，不是原引擎移植完成。自然通关与五个连续节点未通过时不提升accepted；外部Claude审核未取得。原素材仅本地，不公开分发。
'''
(R/'docs/FAMILIAR-COLOR-1.03.41.md').write_text(doc,encoding='utf-8');(E/'README.md').write_text(doc,encoding='utf-8')
for name in ['migration/catalog.json','migration/rooms.json','qa/migration-dashboard/current-coverage.json','qa/migration-dashboard/current-coverage.md']:
 src=R/name;dest=E/'baseline'/name
 if src.exists() and not dest.exists():dest.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(src,dest)
p=read(R/'migration-progress.json');assert p['playableVersion']=='1.03.40';p['playableVersion']='1.03.41';p['nextWork']=nextWork;p['updatedAt']=now
p['workUnits'].append(dict(id='familiar-color-runtime-10341',title='道具优先：共享原生颜色队列与萌死戳蓄满闪色接入',status='runtime-tested-regression-pending',source='docs/FAMILIAR-COLOR-1.03.41.md',verification='qa/familiar-color-10341/verification-summary.json',version='1.03.41',at=now,directory=str(E),runtimeIntegrated=True,newPlayableItems=0,nativeColorCases=45,nativeColorSteps=1305,targetedTests=232,acceptedMilestonesAdded=0,nativeComplete=False))
p['playableContent']['familiarFidelity']+=' 1.03.41 connects original Entity color queue and charge flash to Lil Monstro rendering; special reset overrides, full lifecycle and original scheduling still incomplete.'
write(R/'migration-progress.json',p)
s=read(R/'migration/status.json');row=s['entries']['familiars:collectible:471@467'];row.update(state='partial',reviewedAt=now);row['evidence']+=['docs/FAMILIAR-COLOR-1.03.41.md','qa/familiar-color-10341/verification-summary.json','test/familiar-color-native.test.mjs','test/familiar-color-runtime.test.mjs'];row['note']=['Original charge, twelve blood tears, follow, sound and full-charge Entity color queue are connected. Auto-release and 30Hz are mode adapters. Complete Init/Update, native clock/collision and all synergies remain incomplete.','原蓄力、十二发血泪、跟随、音效和蓄满颜色队列已实际接入；自动释放与30Hz为模式适配。完整Init/Update、原时钟/碰撞及全部联动未完成。'];s['updatedAt']=now;write(R/'migration/status.json',s)
message='\n\n## '+now+' / 1.03.41 道具优先：原生共享颜色消费者接入\n45条原生序列/1305状态观察逐位对照通过；471蓄满闪色已进入原图层，在线/断网各16项通过。232专项通过；完整回归、正常时钟与自然远征仍待本轮结果，不提前验收。\n下一步：'+nextWork+'\n详见docs/FAMILIAR-COLOR-1.03.41.md；目标active，平台正文不能通过现有状态接口编辑，执行优先级保存在本文件与台账；旧小时自动化关闭。\n'
for name in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','docs/GOAL-ITEMS-FIRST.md']:
 with (R/name).open('a',encoding='utf-8',newline='') as f:f.write(message)
changelog=R/'CHANGELOG.md';changelog.write_bytes(('## 1.03.41 / 2026-10-25\n- 道具接入优先：萌死戳宝宝蓄满原色通过共享颜色队列、原float32淡出和原图层实际显示；到期恢复，不向其他跟班传播。\n- 增加原生序列、叠加/永久色/冻结/清理反例与在线/断网可视回归；不增加道具数量，不宣称完整原引擎。\n\n').encode()+changelog.read_bytes())
d=dict(at=now,version='1.03.41',status='runtime-tested-regression-pending',runtimeIntegrated=True,newPlayableItems=0,acceptedMilestones=0,acceptedMilestonesAdded=0,nativeComplete=False,naturalCompletion=False,externalClaudeReview=False,goalStatus='active',priority='items-first',tests={'targeted':{'tests':232,'passed':232,'failed':0}},nativeComparison={'cases':45,'stateObservations':1305,'differences':0,'traceSha256':sha(E/'native-color.json')},portable={'file':'SKYFALL-DESCENT.html','bytes':(R/'SKYFALL-DESCENT.html').stat().st_size,'sha256':sha(R/'SKYFALL-DESCENT.html')},assets={'items':167,'actors':500},ledgerAtRelease=len(p['workUnits']),allReleaseChecksPassed=False,localValidationPassed=False,nextWork=nextWork)
write(Q/'verification-summary.json',d);write(R/'qa/v1.03.41/verification-summary.json',d)
print(json.dumps({'version':'1.03.41','units':len(p['workUnits']),'accepted':p['acceptedMilestones'],'portable':d['portable']},ensure_ascii=False))
