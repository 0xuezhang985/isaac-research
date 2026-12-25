"""Update partial work records before regenerating the dashboard."""
from pathlib import Path
import datetime,json
R=Path(__file__).resolve().parents[1];now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def read(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 path=R/p;raw=path.read_bytes() if path.exists() else b'';nl='\r\n' if b'\r\n' in raw else '\n';path.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 path=R/p;raw=path.read_bytes();nl='\r\n' if b'\r\n' in raw else '\n';path.write_bytes(raw+text.replace('\n',nl).encode('utf8'))
for path in ['probe-1/result.json','layer-config-1/result.json','alpha-1/result.json','startup-step-repeat.json']:assert read('qa/native-graphics-init/'+path)['passed']
b=read('qa/native-graphics-init/browser-results.json');assert len(b['checks'])==10 and not b['errors']
p=read('migration-progress.json');unit='native-graphics-init-and-layer-config';assert not any(w['id']==unit for w in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-explicit-graphics-construction-and-conditional-layer-config',source='docs/NATIVE-GRAPHICS-INIT.md',verification='qa/native-graphics-init/verification-summary.json',tests=14,browserChecks=10,graphicsConstructorInstructions=492,alphaPixelsPerBranch=65536,alphaBranches=2,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nextWork']='先核实会话12336/PID22224，当前原栈PC0x756893，第三资源gfx/DarkPrincesCrown.anm2、Player+644、返回756898尚未加载。已实际构造图形管理器flags0x212并验证原图层选择；完整启动置bit4与PNG/渲染链仍未串接。优先复用已验证段形成连续资源执行器，遇新格式真实停，不为每资源重写脚本。服务/纹理记录器已轮换到qa/native-player-resource-sequence/session-12336，旧tEXt观察器已脱离，勿覆盖旧证据或重新映射ResourceServices的同一堆；详见docs/NATIVE-GRAPHICS-INIT.md。原相对挂载/包优先级、完整Init/输入/时钟/碰撞/武器仍未知，accepted0。'
p['nativeEngineStatus']+=' Original graphics manager construction now returns on a separate dependency stack with flags 0x212 and seven real allocation wrappers; the startup bit4 OR is verified only as an isolated instruction. Six original Crown layer configurations match and the real Init stack reaches the next DarkPrincesCrown load request at 0x756893. Both original alpha lookup branches match the entire byte domain in isolated calls, not the full bit4 PNG/render chain. Full startup, Init and engine remain incomplete.'
write('migration-progress.json',p)
s=read('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for evidence in ['docs/NATIVE-GRAPHICS-INIT.md','qa/native-graphics-init/layer-config-1/result.json']:
  if evidence not in e['evidence']:e['evidence'].append(evidence)
 e['note']=['Explicit original graphics constructor and conditional layer setup verified; Init reaches the third resource request. Alpha lookups are isolated proofs, not the full startup/PNG/render pipeline.','显式原图形构造与条件图层配置已验证，Init到第三资源请求；透明度查找仍是隔离证明，不是完整启动/PNG/渲染管线。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 图形依赖与第三资源请求\n\n原0xa18aa0构造实际返回flags0x212、7分配/132字节，248字节零输入投影核对；原单条OR得到0x216不代表完整启动。6组原图层配置及两查找表各65536像素/完整颜色alpha域通过。原Player.Init已至0x756893第三资源DarkPrincesCrown请求，不是加载完成或新增道具。14规则/10浏览器专项，最终回归见qa/native-graphics-init/verification-summary.json；Game0.15.4/accepted0保持。\n\n继续会话12336/PID22224前重新核实。新记录器目录qa/native-player-resource-sequence/session-12336，旧文本观察器已脱离，旧证据hash不变。下一步复用现有段形成连续资源执行器，勿重映射既有堆、勿复用旧PNG预期、勿跳Update。原生全启动及bit4 PNG/上传/渲染仍未闭合；详见docs/NATIVE-GRAPHICS-INIT.md。\n'
for path in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(path,note)
append('docs/GITHUB-REFERENCES.md','\n## 图层选择与图形依赖更新\n\nREPENTOGON ANM2 GetLayer(int)、层数组/数量字段继续用于原版定位；原0x40b220及六组真实调用已验证，连同图形构造/像素查找证据见docs/NATIVE-GRAPHICS-INIT.md。不是复制GPL引擎或完成完整渲染。\n')
life=read('qa/native-player-post-blood/verified-5/process-lifecycle.json');life.update(boundary='0x756893',verifiedAt=now,continuedIn='qa/native-graphics-init',recordingDirectory='qa/native-player-resource-sequence/session-12336');write('qa/native-player-post-blood/verified-5/process-lifecycle.json',life)
write('qa/native-graphics-init/process-lifecycle.json',life)
assert '显式原图形' in (R/'migration/status.json').read_text('utf8');print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
