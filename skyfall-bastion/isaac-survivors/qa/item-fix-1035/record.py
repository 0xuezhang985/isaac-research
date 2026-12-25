from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,difflib
r=Path(__file__).resolve().parents[2];q=r/'qa/item-fix-1035'
def read(p):return json.loads((r/p).read_text(encoding='utf8'))
def save(p,data):(r/p).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
now=datetime.now(timezone.utc).isoformat();old=read('qa/item-audit-1034/audit.json')
remaining={
33:('open','原版妈妈/撒旦尚未进入当前敌人表，特殊击杀/自杀条件未实现；已有房间飞行保留。'),
34:('open','恶魔/天使房生成概率系统未接入；已有房间伤害增益保留。'),
36:('partial','已接击退、破坏奖励与彩虹便便回血；当前房间没有坑洞图层，不能验收炸便便搭桥。'),
47:('partial','标记、1.5 秒导弹与 20 倍伤害有效；采用自动目标，原版手动移动准星流程未实现。'),
51:('open','恶魔/天使房概率系统未接入；已有伤害加成保留。'),
78:('partial','修正为完整一颗魂心；四骑士不在现有 Boss 表，骑士替换与交易房概率仍缺。'),
194:('partial','已生成可实际使用的奖励卡牌；完整卡牌池与星象房概率未实现。'),
463:('partial','酸泪破石已接入且不再生成错误酸池；连续走廊本来开放，尚无隐藏门系统来验收开门效果。'),
571:('open','尚无完整敌方液迹/地板尖刺系统，无法验收地形免疫；已有移速和魂心保留。'),
601:('partial','永恒心可跨层转换容器并处理魂心容量；恶魔/天使房条件仍缺。'),
632:('open','玩家灼烧/混乱/恐惧/中毒完整来源和状态系统未接入，免疫不能验收；幸运加成保留。')}
rows=[]
for row in old['rows']:
 key=row['key'];state='observed-subset';note='已重新进行拾取/输出检查，不代表全部原生效果、叠加与组合验收。'
 if row['state'] in ['inert','confirmed-gap']:
  state='fixed-bounded';note='旧审计缺失的消费者已接入并有当前模式行为测试；不是原版一比一认证。'
  if row['kind']!='trinket' and row['id'] in remaining:state,note=remaining[row['id']]
 elif row['state']=='limited-adapter':state='limited-adapter';note='保留当前模式改编；专属原生数值、调用时序及完整联动未验收。'
 rows.append({**row,'priorState':row['state'],'state':state,'repairNote':note,'nativeComplete':False,
  'repairEvidence':['test/item-fixes-1035.test.mjs','qa/item-fix-1035/runtime/runtime.json','qa/item-fix-1035/browser/report.json','qa/item-fix-1035/effects-http/report.json']})
counts={k:sum(x['state']==k for x in rows) for k in ['fixed-bounded','partial','open','limited-adapter','observed-subset']}
save('qa/item-fix-1035/repair-ledger.json',{'version':'1.03.5','at':now,'counts':counts,'nativeComplete':0,'rows':rows,'meaning':'Closure of recorded demo counterexamples only; not a full native item or migration completion claim.'})
status=read('migration/status.json');ids=read('qa/item-audit-1034/updated-task-ids.json')
labels={'fixed-bounded':('Recorded demo gap repaired','已修本轮记录的演示版缺口'),'partial':('Partially repaired; dependencies remain','部分修复，依赖仍缺'),'open':('Known gap remains','已知缺口仍未解决'),'limited-adapter':('Limited adapter; native verification remains','模式改编，原生待验'),'observed-subset':('Observed subset only','仅验证已观察到的主要效果')}
for row in rows:
 token=('trinket:' if row['kind']=='trinket' else 'collectible:')+str(row['id'])+'@';key=next(k for k in ids if token in k)
 entry=status['entries'][key];entry['state']='partial';entry['reviewedAt']=now
 if row['state']=='fixed-bounded':entry['checked']=list(dict.fromkeys([*entry.get('checked',[]),'runtime','tests']))
 entry['note']=[f"1.03.5: {labels[row['state']][0]}. See the per-item repair ledger for exact remaining limits. No original-engine equivalence certification.",f"1.03.5：{labels[row['state']][1]}。{row['repairNote']}"]
 entry['evidence']=list(dict.fromkeys([*entry.get('evidence',[]),'docs/ITEM-FIXES-1.03.5.md','qa/item-fix-1035/repair-ledger.json',*row['repairEvidence']]))
save('migration/status.json',status)
progress=read('migration-progress.json');progress['playableVersion']='1.03.5'
unit={'id':'item-consumer-repairs-1035','status':'in-progress','source':'docs/ITEM-FIXES-1.03.5.md','recordedAt':now,'verification':'qa/item-fix-1035/verification-summary.json','acceptedMilestonesAdded':0,'change':['按共享机制修复空主动、拾取奖励、命中/弹道、触发和 16 个跟班专属行为。','原生算术投影未改；已知十一项依赖仍保留开放/部分，未虚报全修。'],'result':counts}
progress['workUnits']=[x for x in progress['workUnits'] if x['id']!=unit['id']]+[unit]
progress['nextWork']='继续修复 repair-ledger 中 5 open / 6 partial：Boss 特例、交易/星象房概率、实际坑洞/敌方液迹/玩家异常状态和手动导弹瞄准；补全口袋道具。原生等价性与所有未导入内容另行推进，自动化保持暂停。'
save('migration-progress.json',progress)
changed=[];backup=Path((q/'backup.txt').read_text(encoding='utf8'));diff=[]
for file in sorted(backup.rglob('*')):
 if not file.is_file():continue
 rel=file.relative_to(backup);current=r/rel
 if not current.exists() or file.read_bytes()==current.read_bytes():continue
 changed.append(str(rel));
 if current.suffix in ['.js','.mjs','.html','.md'] and current.name!='SKYFALL-DESCENT.html':diff.extend(difflib.unified_diff(file.read_text(encoding='utf8').splitlines(True),current.read_text(encoding='utf8').splitlines(True),fromfile='1.03.4/'+str(rel),tofile='1.03.5/'+str(rel)))
(q/'source.diff').write_text(''.join(diff),encoding='utf8');save('qa/item-fix-1035/change-audit.json',{'changed':changed,'newRuntime':['item-effects.js','familiar-effects.js','item-render.js'],'nativeProjectionFilesChanged':[x for x in changed if x.startswith('native-')],'backup':str(backup)})
data=read('assets/data.json');portable=(r/'SKYFALL-DESCENT.html').read_bytes();(r/'qa/v1.03.5').mkdir(exist_ok=True)
save('qa/v1.03.5/verification-summary.json',{'version':'1.03.5','status':'testing','at':now,'ledgerAtRelease':len(progress['workUnits']),'acceptedMilestonesAdded':0,'acceptedMilestones':0,'assets':{'items':len(data['items']),'actors':len(data['actors'])},'portable':{'bytes':len(portable),'sha256':hashlib.sha256(portable).hexdigest()},'limitations':['Audit fixes are bounded; five open and six partial known gaps remain. No full native certification.']})
lines=['# 道具消费者修复 1.03.5','', '## 结论与边界','', '**这不是“全部修完”的报告。** 本轮针对 1.03.4 的 172 项审计实施共享机制修复；原先 77 项明确缺口中，66 项旧反例在当前演示模式内已处理，6 项部分修复、5 项仍缺基础系统。另 23 项原生/模式适配待验与 72 项仅观察到主效果的原状态不升级。', '', '原作安装、原 Skyfall、逆向来源与素材未修改。未恢复原版引擎；没有增加 accepted 节点，后台自动化仍暂停。', '', '## 实际实现', '', '- 主动：妈妈的盒子持有幸运/生成饰品/增强已支持饰品；小马冲刺与白马光柱；蜡烛蓝火伤害和挡弹；腐头投掷毒爆；导弹标记与倍率；塔米十方向额外伤害，避免二次展开多发；独角兽加速/禁射/接触伤害；钉子黑半心/破石/接触；时间充能保留。', '- 拾取：蘑菇/圣心回满、亚巴顿容器转换、癌症魂心、挤压玩具魂心掉落、随机心/苍蝇/钥匙/奖励消耗品、永恒心跨层。生命均使用半心单位，并处理共享上限。', '- 命中：泪弹与光束共用减速/石化/恐惧/混乱/魅惑消费者；酸泪改为破石；击退参数进入碰撞；固定订书机右眼；击杀冰块/推飞/十枚碎片。', '- 触发：每 13 次计分击杀回血、癌症受伤后本房减伤、圣饼普通伤害封顶半心、处女座受伤后持续护盾、2Spooky 近身恐惧、Bozo 状态/彩虹便便、接触毒击杀与掉黑心、冠军概率。', '- 跟班：补 16 项缺失机制族（科技激光、冲撞、召唤、血迹、镜像、随机泪、成长射击/追敌、复制/延迟、编队、药丸液迹、蓄力圆环）。保留独立身体、归属和冷却。专属原生数值不是本轮认证范围。', '- 饰品：八种已支持饰品增加实际弹道、形状、击退或直角追踪；不是只写 flag。', '- 自动远征：接入有效心、钥匙、炸弹、电池和奖励消耗品；满容量/无冷却不追逐补给，饰品已有槽位不主动换装。', '- 表现：体型和碰撞半径同步；宽泪/剃刀/冰泪有可辨识外观，新实体有可见渲染。新绘制效果是明确演示替代，不是恢复的原版动画。', '', '## 必须继续完成的十一项','', '| ID | 状态 | 剩余问题 |','|---|---|---|']
for id,(state,note) in remaining.items():lines.append(f'| {id} | {state} | {note} |')
lines+=['','## 其他不能当成完整实现的事项','','- 奖励卡牌/药丸目前是少量有真实效果的接触即用改编，没有完整口袋槽或全卡牌/药丸池。','- 现有 365 个敌人登记里没有妈妈/撒旦/四骑士；未加入无消费者的假标记。','- 未扩大原作内容分母、未把 84 个针对性测试或 44k 隔离规则当完成百分比。','- 当前持续世界没有有限终局；正常时钟/自然远征抽样不等于自然通关验收。','','## 验证','','最终测试数、运行证据、版本/产物 SHA-256 由 `qa/item-fix-1035/verification-summary.json` 封存。规则、浏览器、正常时钟和断网独立包必须分别核查。旧审计固定到 `qa/item-audit-1034/source-snapshot/`，不再与新版混淆。','','## 逐项记录','','完整 172 项与旧问题原文见 `qa/item-fix-1035/repair-ledger.json`，网页沿用稳定任务 ID；所有原生完整验收仍为 partial。','','## 来源','','功能清单以此前固定的 EID 提交 `8b59d00c6828e333294639ad2b2b6875eae821cb` 为参考，离线原文/行号/指纹位于 `qa/item-audit-1034/references/`。这是社区效果清单，不能替代原生调用链。新运行消费者集中在 `item-effects.js`、`familiar-effects.js`，通过 `game.js` 的真实拾取、发射、碰撞、伤害、死亡和更新入口执行。','']
(r/'docs/ITEM-FIXES-1.03.5.md').write_text('\n'.join(lines),encoding='utf8')
print(counts)
