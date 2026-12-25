"""Record the bounded native result before rebuilding the task dashboard."""
from pathlib import Path
import datetime,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-post-blood';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def read(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 path=R/p;old=path.read_bytes() if path.exists() else b'';nl='\r\n' if b'\r\n' in old else '\n'
 path.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 path=R/p;old=path.read_bytes();nl='\r\n' if b'\r\n' in old else '\n';path.write_bytes(old+text.replace('\n',nl).encode('utf8'))
r=read('qa/native-player-post-blood/verified-5/crown/result.json');assert r['passed'] and r['boundary']=='0x756761'
b=read('qa/native-player-post-blood/browser-results.json');assert len(b['checks'])==9 and not b['errors']
assert sum(s['instructions'] for s in r['stages'])==1459841
p=read('migration-progress.json');unit='native-crown-resource-binding';assert not any(x['id']==unit for x in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-conditional-multilayer-resource-binding',source='docs/NATIVE-CROWN-RESOURCE.md',verification='qa/native-player-post-blood/verification-summary.json',tests=14,browserChecks=9,nativeInstructions=1459841,animations=3,layers=2,frameRecords=25,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nextWork']='保持verified-5原栈：会话12336/PID22224停0x756761，先重新核实现场。血液与CrownOfLight两资源原绑定返回，共享GPU两纹理，文件全关闭。继续原临时字符串清理，先核实0x75679e读取的全局0xc798e4来源，再到0x40b220及后续资源循环；不要用零填充冒充自然值，不跳Update。旧92982、74653、56851已清理退出。原相对挂载/包优先级/自然启动、完整Init及输入/时钟/碰撞/武器仍未闭合，accepted0。'
p['nativeEngineStatus']+=' A second conditional original CrownOfLight ANM/PNG load now returns to 0x756761: three animations, two shared-image layers, 25 frame records, native tEXt allocation/cleanup, real second GPU texture and preserved old pixels. Absolute-source mapping and initial globals remain explicit; no collectible effect, complete Init, natural startup or native engine claim.'
write('migration-progress.json',p)
s=read('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for evidence in ['docs/NATIVE-CROWN-RESOURCE.md','qa/native-player-post-blood/verified-5/crown/result.json']:
  if evidence not in e['evidence']:e['evidence'].append(evidence)
 e['note']=['Second original ANM/PNG resource returns into Player.Init: two shared-image layers, three animations and preserved prior GPU pixels. Not the collectible effect, full Init or natural startup.','第二份原生ANM/PNG资源返回玩家初始化：两图层共享图像、三动画、旧GPU像素保持；不是道具效果、完整Init或自然启动。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 第二份多图层资源原栈返回\n\n已闭环CrownOfLight冷加载至0x756761：60 XML元素、3动画/2层/6轨道/25记录，tEXt原分配清理与共享GPU第二纹理通过；旧纹理和Sprite外Player/RNG/形状保持。14规则和9浏览器检查通过，完整验证见qa/native-player-post-blood/verification-summary.json。仅QA资源加载，不新增光明王冠效果，游戏0.15.4/accepted0不变。显式路径/准备态限制与失败保留见docs/NATIVE-CROWN-RESOURCE.md。\n\n当前会话12336/PID22224停0x756761；旧93784/92982/74653/56851均已退出并清理。下一步先追原字符串清理、0xc798e4来源和0x40b220，不跳Update、不重做已验证段。完整Init/正常帧及输入时钟碰撞武器仍待完成。\n'
for file in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(file,note)
append('docs/GITHUB-REFERENCES.md','\n## 第二份多图层资源验证\n\nREPENTOGON动画结构定位与本机原指令复核扩展到CrownOfLight第二资源；现有Basement Suite参考帧适配器完成6轨道25记录及浏览器绘制对照。不是新增道具效果或完整动画引擎，见docs/NATIVE-CROWN-RESOURCE.md。\n')
for run,session,pid in [('verified-3',74653,54372),('verified-4',56851,37704)]:
 cleanup=read(f'qa/native-player-post-blood/{run}/gpu-cleanup.json');assert all(cleanup.values())
 write(f'qa/native-player-post-blood/{run}/process-lifecycle.json',dict(session=session,pid=pid,live=False,exitCode=0,gpuCleanup=cleanup,supersededBy='verified-5',recordedAt=now))
old=read('qa/native-blood-sprite/verified-3/process-lifecycle.json');old.update(live=False,exitCode=0,retiredAt=now,supersededBy='qa/native-player-post-blood/verified-5',gpuCleanup=read('qa/native-blood-sprite/verified-3/gpu-cleanup.json'));assert all(old['gpuCleanup'].values());write('qa/native-blood-sprite/verified-3/process-lifecycle.json',old)
write('qa/native-player-post-blood/verified-5/process-lifecycle.json',dict(session=12336,pid=22224,live=True,boundary='0x756761',ownedGpuContextRetained=True,filesOpen=0,verifiedAt=now,note='Recheck live handle and PID before continuing.'))
assert '第二份原生' in (R/'migration/status.json').read_text('utf8')
print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8Verified=True)))
