"""Record completed bounded native work, never infer milestone acceptance."""
from pathlib import Path
import datetime,json,re
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-animation-start';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+text.replace('\n',nl).encode('utf8'))
for path in ['result.json','costume-prefix/result.json','skin-source/result.json']:assert load('qa/native-player-animation-start/'+path)['passed']
rules=(O/'rules.txt').read_text('utf8');assert re.search(r'pass 12\b',rules) and re.search(r'fail 0\b',rules)
for path,count in [('browser-results.json',9),('runtime-offline-results.json',11)]:
 r=load('qa/native-player-animation-start/'+path);assert len(r['checks'])==count and not r['errors']
unit='native-player-first-frame-costume-prefix';p=load('migration-progress.json');assert not any(w['id']==unit for w in p['workUnits'])
assert p['workUnits'][-1]['id']=='native-player-controller-and-main-animation' and p['acceptedMilestones']==0
p['workUnits'].append(dict(id=unit,status='verified-conditional-first-frame-and-empty-costume-prefix',source='docs/NATIVE-PLAYER-ANIMATION-START.md',verification='qa/native-player-animation-start/verification-summary.json',tests=12,browserChecks=9,nativeStages=7,bodyAnimation='WalkDown',overlayAnimation='HeadDown',trackCacheBytes=200,costumeCapacity=32,costumeSize=0,costumeSlotsReset=15,nextCall='0x7bebb0',nextCallExecuted=False,skinSourceEvidence='static-only',runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nativeEngineStatus']+=' The retained original Init stack now selects WalkDown and HeadDown, seeks both to paused frame zero and allocates four track caches totaling 200 bytes. Empty costume storage reserves capacity32 with size0; fifteen slots and whole-Player byte projection match. Original execution stops before skin setup 0x7bebb0 at 0x756c7c. Static instructions identify root+skin into config+0x1c, but the full XML loader/table install has not run. Two matching PNG packs contain different bytes; native mounting remains unknown. No complete Player.Init, normal frame or engine recovery claim.'
p['nextWork']='先核实会话29328/PID28264停0x756c7c，原皮肤调用0x7bebb0尚未执行。主动画身体/头部第0帧、空外观容量32及15槽重置已验证，不得当32外观或完整Init。当前玩家配置+1c为空：原XML加载器0x6998d0从root+skin经0x421680写入临时配置+1c的静态链已查明，下一步执行真实配置加载/表安装及其依赖，不能手填skin或让空串分支冒充自然默认。两份XML指向同名PNG，但afterbirth/graphics候选内容不同，挂载优先级未知。runner位于qa/native-player-animation-start/next-skin-init；animationStartCompletedRunner及旧next-main-init证据冻结。沿原栈续完整Init、管理器与正常帧；0.15.4/accepted0保持。'
write('migration-progress.json',p)
s=load('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for ref in ['docs/NATIVE-PLAYER-ANIMATION-START.md','qa/native-player-animation-start/result.json','qa/native-player-animation-start/costume-prefix/result.json','qa/native-player-animation-start/skin-source/result.json']:
  if ref not in e['evidence']:e['evidence'].append(ref)
 e['note']=['Original first-frame body/overlay and empty costume reserve/reset verified. Skin producer is static-only; XML loading, native pack priority and complete Init remain unfinished.','原始身体/头部首帧与空外观容量/槽位重置已验证；皮肤生产端仅静态查明，XML加载、原生包优先级和完整Init仍未完成。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 原始首帧与外观前缀\n\n同一原Player.Init栈完成WalkDown/HeadDown选择与第0帧定位，四缓存200字节；空外观向量容量32但size0，15槽重置和完整Player字节投影核对。实际停0x756c7c，皮肤0x7bebb0未执行。分配回指审计初次失败保留，修正后只审计，不重启/回绕原栈。\n\n新增静态证据确定原0x6998d0的root+skin拼接到配置+1c，但真实配置XML加载/表安装尚未执行。afterbirth和graphics同名PNG内容不同，不猜挂载优先级，不手填空skin。12专项规则通过；完整回归/浏览器/截图/产物验证以qa/native-player-animation-start/verification-summary.json为准。0.15.4/accepted0不变，无新内容或Claude外审。\n\n会话29328/PID28264/PC0x756c7c已实时复核；runner位于qa/native-player-animation-start/next-skin-init，旧next-main-init冻结。下一步执行配置依赖链，再续皮肤/完整Init，不跳Update。详见docs/NATIVE-PLAYER-ANIMATION-START.md。\n'
for file in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(file,note)
append('docs/GITHUB-REFERENCES.md','\n## 角色首帧与外观前缀\n\n继续利用REPENTOGON动画结构线索与Basement Suite参考适配器，核对原始WalkDown/HeadDown首帧及浏览器分层预览；不是原生最终GPU绘制。皮肤配置静态来源与不同包PNG候选另行登记，不因参考资料省略本机版本、资源选择与实际执行验证。见docs/NATIVE-PLAYER-ANIMATION-START.md。\n')
assert '原始首帧' in (R/'progress.md').read_text('utf8') and '皮肤生产端' in (R/'migration/status.json').read_text('utf8')
print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
