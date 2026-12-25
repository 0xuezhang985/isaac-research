"""Record a verified bounded unit before regenerating the task dashboard."""
from pathlib import Path
import datetime,json
R=Path(__file__).resolve().parents[1]
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def read(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 path=R/p;old=path.read_bytes();newline='\r\n' if b'\r\n' in old else '\n'
 path.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',newline).encode('utf8'))
audit=read('qa/native-blood-sprite/verified-3/audit.json');assert audit['passed'] and len(audit['checks'])==43
p=read('migration-progress.json');unit='native-blood-sprite-binding';assert not any(x['id']==unit for x in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-conditional-cold-sprite-binding',source='docs/NATIVE-BLOOD-SPRITE.md',verification='qa/native-blood-sprite/verification-summary.json',checks=43,nativeCodeSpans=90,tests=11,nativeImageFinishInstructions=7843,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nextWork']='保持会话92982/PID58440的verified-3原栈与自有隐藏GPU，当前EIP0x75661e：真实血液ANM/PNG绑定已返回、Sprite.ready=1、文件已关闭。继续Player.Init实际下一资源/状态依赖，不跳到Update，不预填未知资源；原相对挂载/包优先级/自然全局值仍待核。旧93784已清理，verified-2将被清理。REPENTOGON动画结构参考已用于本机原指令核验；Basement Suite已用于0.15.4图层接线。完整输入/时钟/碰撞/武器与五阶段要求不变，accepted0。'
p['nativeEngineStatus']+=' Conditional blood Sprite cold load now returns to 0x75661e with original ready write, closed files, shared cache references and real GPU parameter/readback checks. Texture defaults execute only four original assignments before metadata conversion; natural startup, relative mounts, complete Player.Init and native engine remain unverified.'
write('migration-progress.json',p)
s=read('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 entry=s['entries'][key];entry['state']='partial';entry['reviewedAt']=now
 for evidence in ['docs/NATIVE-BLOOD-SPRITE.md','qa/native-blood-sprite/verified-3/audit.json']:
  if evidence not in entry['evidence']:entry['evidence'].append(evidence)
 entry['note']=['Conditional original blood ANM/PNG load and Sprite binding now return into Player.Init; files closed, real GPU sampler/pixels verified. Full Init, relative mounts and natural startup remain open.','条件原生血液ANM/PNG加载与Sprite绑定已返回玩家初始化，文件关闭、真实GPU参数与像素已验证；完整Init、相对挂载与自然启动仍未完成。']
write('migration/status.json',s)
def append(p,text):
 path=R/p;old=path.read_bytes();newline='\r\n' if b'\r\n' in old else '\n';path.write_bytes(old+text.replace('\n',newline).encode('utf8'))
append('docs/GITHUB-REFERENCES.md','\n## 血液动画绑定实际使用更新\n\nREPENTOGON 的 ANM2.zhl 已用于 Load/LoadGraphics、图层与 loaded 字段定位，并由当前 J460 原指令及两次干净回放核对。原始绑定器已真实返回 Player.Init，详见 docs/NATIVE-BLOOD-SPRITE.md；不是引入 GPL 引擎，也不是仅下载未读。完整初始化与自然启动仍未知。\n')
append('progress.md','\n## 2026-10-16 / GitHub结构线索与真实血液Sprite绑定\n\n- REPENTOGON ANM2结构用于定位后，原J460加载/缓存/绑定独立执行；verified-2与verified-3真实返回0x75661e，ready由原代码置1，两文件关闭，两缓存新增且旧条目不变。真实GPU NEAREST/CLAMP参数和像素回读一致，Sprite外Player/RNG/形状保持。\n- 独立43检查、90原字节段核对、11规则（含10篡改拒绝）通过；初次保护区时序失败和审计早于落盘ENOENT保留。四原始纹理默认MOV是显式准备，不是完整静态构造/自然启动。完整规则、浏览器与截图见qa/native-blood-sprite/verification-summary.json。\n- 继续原栈完整Init，不提前正常帧；仅单资源条件链，Game/0.15.4离线包未改，accepted0，无新增角色道具怪Boss，无Claude外部审阅。\n')
append('qa/native-animation-png/CHECKPOINT.md','\n## CURRENT OVERRIDE — blood Sprite returned\n\nAll older a11b98 and session93784 checkpoints are historical; 93784 explicitly closed GPU and exited0. Fresh verified-3 (qa/native-blood-sprite) is live session92982/PID58440 at EIP0x75661e. Globals h/M/hp/fin/O; register constants M.X. Actual original binder returned, Sprite.ready=1, image+layer settings[0,0,1,1], both source files closed, final GPU pixels unchanged. Preserve original stack; next Player.Init starts here, not Update. Texture defaults were explicitly prepared by four original MOVs at metadata entry, not natural startup. verified-1 failed setup and idle process was stopped; verified-2 succeeded and is superseded. Full evidence/limits: docs/NATIVE-BLOOD-SPRITE.md.\n')
print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8Verified='原生' in (R/'migration/status.json').read_text('utf8'))))
