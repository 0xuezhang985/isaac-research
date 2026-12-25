from pathlib import Path
import json,datetime,hashlib
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');Q=R/'qa/advanced-familiar-runtime-10330';old=R/'qa/meat-bandage-10329'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
for name in ['content.js','package.json','index.html']:
 p=R/name;b=p.read_bytes();assert b'1.03.29' in b;p.write_bytes(b.replace(b'1.03.29',b'1.03.30'))
for p in old.iterdir():
 if p.suffix in ['.mjs','.py'] or p.name=='actions.json':
  dest=Q/p.name
  if dest.exists():continue
  dest.write_bytes(p.read_bytes().replace(b'1.03.29',b'1.03.30').replace(b'meat-bandage-10329',b'advanced-familiar-runtime-10330'))
note='''
## 2026-10-24 / 1.03.30 高级跟班共享移动（验证中）
把肉块46/47、绷带71/72的旧170直线追击／指数穿墙回位替换为已取证的0x616db0控制、0x7e33c0寻路及0x7f0df0视线。原目标搜索、80单位回归阈值、1.8/2.2速度、MT、Idle/WalkHori/WalkVert和翻转接入共享30Hz；连续世界网格、走廊门户和实际碰撞反馈明确为模式适配。原绷带额外射击0x614b10、肉块1000:7效果消费者与特殊状态尚未完成，不能称完整跟班AI或原版引擎。
新32序列/1024步、14660207游戏指令和221201 CRT指令验证18×12及25×17网格；连同既有48序列，生产核心123376字段／调用／MT断言零差异。首轮测试构造参数错误、开放走廊绕墙误判保留记录并修正夹具，不放宽碰撞断言。完整回归和浏览器结果见qa/advanced-familiar-runtime-10330/verification-summary.json；accepted仍0/5，素材不改、未公开分发。下一步补上述消费者及其他特殊跟班／Boss完整阶段，全量范围不变。
'''
for name in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','CHANGELOG.md']:
 p=R/name
 with p.open('ab') as f:f.write(note.encode('utf8'))
doc='''# 高级肉块／绷带共享移动接入 — 1.03.30

## 本次修复
四种高级形态（46、47、71、72）不再走170固定追击或直接修改位置的指数回位；原控制和路径核心分别在native-advanced-familiar.js与native-familiar-path.js，连续世界适配独立在advanced-familiar-runtime.js。复用现有30Hz接触时钟、实际World.move与原动画；不影响普通跟随和环绕射击。

## 原生证据
- PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
- 控制0x616db0：ev_363df876914c684a6bd5fde99d751a9cb0a4f24f210825a35a301362f2150c51。
- 路径0x7e33c0：ev_c11a15057f9bb231ebcec6b4fa10cc98d11c534513bc15ec5aa499c0e91b69a2。
- 视线0x7f0df0：ev_86c03999577efe42140bff6ccde6347425fd33ca5d35a6fe001dd6252491db27。
- 既有13×7原记录只读复用；新18×12、25×17共32序列、1024步验证开放/缺口/封墙/长路径，双跑与生产核心差分。新成果单独保存在F:\\xuhuohua\\isaac-re-advanced-familiar-runtime-20261024，不修改旧成果。

## 显式模式边界
- 网格40原单位对应32游戏单位；每个房间加重叠边缘，分别216或425格，不越过原448格存储。
- 世界网格由实际碰撞几何生成，房间连接图只选走廊门户；原搜索、堆相等键次序、900/950阈值、缓存、计时器与MT保持分离。
- 原时钟未恢复：采用30Hz模式控制，原位置窗口接实际游戏碰撞，阻挡轴速度清零是模式规则。禁用跨墙直接回位／瞬移／直线降级。
- 原血迹1000:7随机调用仍消费原MT，但只保存有界未接收请求，不用自制粒子冒充；绷带0x614b10额外射击、特殊状态仍待完成。
- 动画Play/Reset为已验证请求，完整原Sprite消费者/世界生成/实体时序未全部恢复；本轮不是全引擎1:1。

## 验证状态
详细通过、失败与修正记录以qa/advanced-familiar-runtime-10330/verification-summary.json为准。任务页两项继续partial，五个accepted节点仍0/5；自然通关按既有用户决策延期，无外部Claude审核，既有HTTP health版本门禁不得隐藏。
'''
(R/'docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md').write_text(doc,encoding='utf8')
p=R/'migration-progress.json';d=json.loads(p.read_text(encoding='utf8'))
d['playableVersion']='1.03.30';d['updatedAt']=now
d['nextWork']='Finish validation of shared advanced familiar movement1.03.30, then original Bandage71/72 extra0x614b10 and Meat1000:7 consumers. Keep explicit continuous-world adapters separate from native control/path proof. Prioritize other special familiars and remaining Boss phases/attacks/deaths without narrowing any full-port scope. Full native input/clock/collision/weapon chains, natural completion and external review remain open; accepted0/5.'
d['workUnits'].append({'id':'advanced-familiar-runtime-10330','status':'validation-in-progress','source':'docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md','verification':'qa/advanced-familiar-runtime-10330/verification-summary.json','nativeEvidence':str(Path(__file__).parent),'runtimeIntegrated':True,'fullFamiliarAIParityAccepted':False,'acceptedMilestonesAdded':0,'scope':'Shared ordinary advanced movement for46/47/71/72; native control/path plus explicit continuous-world grid/collision. Additional attacks/FX/special states not complete.'})
p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
p=R/'migration/status.json';s=json.loads(p.read_text(encoding='utf8'))
for key in ['familiars:collectible:73@70','familiars:collectible:207@204']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now;e['evidence']+=['docs/ADVANCED-FAMILIAR-MOVEMENT-1.03.30.md','qa/advanced-familiar-runtime-10330/verification-summary.json']
 e['note']+=['Advanced native control/path integrated with explicit continuous-world grid/collision. Validation in progress; extra attacks/FX/special states remain open.','高级原控制／路径已接连续世界适配，正在回归；额外攻击、效果和特殊状态仍未完成。']
p.write_text(json.dumps(s,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
summary={'at':now,'version':'1.03.30','status':'validation-in-progress','runtimeIntegrated':True,'allReleaseChecksPassed':False,'acceptedMilestonesAdded':0,'ledgerAtRelease':len(d['workUnits']),'assets':{'items':164,'actors':495},'fullFamiliarAIParityAccepted':False,'fullBossParityAccepted':False,'naturalCompletion':False,'naturalCompletionDeferredByUser':True,'externalClaudeReview':False}
(Q/'verification-summary.json').write_text(json.dumps(summary,indent=2)+'\n',encoding='utf8')
print(json.dumps({'version':d['playableVersion'],'workUnits':len(d['workUnits']),'accepted':d['acceptedMilestones']}))
