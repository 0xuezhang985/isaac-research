"""Publish verified conditional main-animation progress, never acceptance."""
from pathlib import Path
import datetime,json,re
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-controller-init';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+text.replace('\n',nl).encode('utf8'))
for p in ['result.json','player-anm/result.json','main-bind/result.json','cache-guard-checkpoint.json']:assert load('qa/native-player-controller-init/'+p)['passed']
rules=(O/'rules.txt').read_text('utf8');assert re.search(r'pass 18\b',rules) and re.search(r'fail 0\b',rules)
for p in ['browser-results.json','runtime-offline-results.json']:
 r=load('qa/native-player-controller-init/'+p);assert len(r['checks'])==11 and not r['errors']
unit='native-player-controller-and-main-animation';p=load('migration-progress.json');assert not any(w['id']==unit for w in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-conditional-parser-and-main-Load-false',source='docs/NATIVE-PLAYER-MAIN-ANIMATION.md',verification='qa/native-player-controller-init/verification-summary.json',tests=18,hostGuardChecks=42,browserChecks=11,animations=39,layerTracks=585,sourceKeys=478,expandedRecords=670,mainLoadReturned='0x756b60',explicitAbsolutePath=True,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nativeEngineStatus']+=' Original SetControllerId now returns on the retained Init stack. Full player ANM parsing on a separate dependency stack yields 39 animations, 585 layer tracks and 670 expanded records matching independent conversion. An incomplete prepared cache is explicitly rejected. Original main Load(false) returns at 0x756b60 using a substituted absolute source path and the genuinely parsed cache: 15 layer owners, reference 0 to 1, no images/uploads and old prepared cache unchanged. Native mounts, complete Init, root/null/event semantics and natural startup remain incomplete.'
p['nextWork']='核实会话29328/PID28264与PC0x756b60。原SetControllerId与主动画Load(false)已真实返回，但主调用显式换为绝对路径，使用独立原生解析出的缓存；原相对路径prepared缓存仍有5引用且不完整，不得拿它冒充自然启动。沿原栈继续WalkDown/动画状态与后续角色配置；不跳Update。runner在qa/native-player-controller-init/next-main-init，已重载最新XML池/source-shape检查并轮转格式化/分配器日志。controllerCompletedRunner及既有证据冻结。主Sprite15层Image均0，主ANM声明PNG在当前选定包不全，后续必须查真实来源，不猜挂载优先级。完整Init/管理器返回/原生输入时钟碰撞武器仍未完成，accepted0。'
assert p['acceptedMilestones']==0;write('migration-progress.json',p)
s=load('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for ref in ['docs/NATIVE-PLAYER-MAIN-ANIMATION.md','qa/native-player-controller-init/main-bind/result.json']:
  if ref not in e['evidence']:e['evidence'].append(ref)
 e['note']=['Full player ANM parsing and actual Load(false) return verified with explicit source-path substitution. Images, native mounts and complete Player.Init remain unverified.','主角色ANM完整解析及Load(false)真实返回已条件验证，含显式源路径替换；贴图、原生挂载和完整Player.Init仍未验证。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 主角色动画与 Load(false)\n\n原SetControllerId已返回；发现并拒绝不完整prepared主动画缓存。真实原解析器完成258304字节源、8个XML溢出池，39动画/585层轨道/478关键帧展开670记录零差异。仅替换文件路径输入后，原主Load(false)返回0x756b60，15层元数据/owner正确，真实缓存引用0→1、旧缓存仍5，全部Image为0且无新GPU上传。不是自然资源挂载或完整Init。初始XML导出失败与误把关键帧数当记录数的失败保留。\n\n18专项规则、42宿主检查、11浏览器差分及11正常时钟/断网检查通过；最终完整回归见qa/native-player-controller-init/verification-summary.json。已查看图集/试玩/离线/标准客户端截图。runner在qa/native-player-controller-init/next-main-init，会话29328/PID28264，PC0x756b60；后续沿原栈查WalkDown/角色依赖，不覆盖controllerCompletedRunner旧证据，不猜PNG包优先级。0.15.4与accepted0不变。详见docs/NATIVE-PLAYER-MAIN-ANIMATION.md。\n'
for file in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(file,note)
append('docs/GITHUB-REFERENCES.md','\n## 主角色动画实际使用更新\n\nREPENTOGON的Load/LoadGraphics与图层结构线索用于核查真实Load(false)返回；Basement Suite参考适配器对39动画、585轨道、670原生记录完成浏览器差分。拒绝顶层数量相符但内容为空的prepared缓存，并显式记录绝对路径条件。见docs/NATIVE-PLAYER-MAIN-ANIMATION.md；不是自然启动、贴图加载或完整引擎。\n')
assert '主角色动画' in (R/'progress.md').read_text('utf8');assert '主角色' in (R/'migration/status.json').read_text('utf8')
print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
