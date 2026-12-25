"""Record verified partial native work, not a playable milestone."""
from pathlib import Path
import datetime,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-resource-sequence';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_text('utf8'))
def write(p,v):
 p=R/p;raw=p.read_bytes() if p.exists() else b'';nl='\r\n' if b'\r\n' in raw else '\n';p.write_bytes((json.dumps(v,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,t):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+t.replace('\n',nl).encode('utf8'))
records=load('qa/native-player-resource-sequence/verified-3/sequence/results.json');assert len(records)==2 and all(r['passed'] and r['cleanReplay'] for r in records)
execution=load('qa/native-player-resource-sequence/verified-3/execution-status.json');assert execution['error'] is None and execution['completed']==2
browser=load('qa/native-player-resource-sequence/browser-results.json');assert len(browser['checks'])==12 and not browser['errors']
rotation=load('qa/native-player-resource-sequence/next-live/rotation.json');assert rotation['passed']
p=load('migration-progress.json');unit='native-continuous-resource-executor';assert not any(w['id']==unit for w in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-conditional-continuous-cold-resource-loads',source='docs/NATIVE-RESOURCE-SEQUENCE.md',verification='qa/native-player-resource-sequence/verification-summary.json',tests=16,hostGuardChecks=18,browserChecks=12,cleanResourceLoads=2,animations=7,layerTracks=18,frameRecords=285,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nextWork']='先核实会话29328/PID28264，当前原栈0x7569bd请求第二个gfx/chargebar.anm2，Sprite=Player+0x86c、返回7569c2，尚未执行该缓存请求。runner已轮换至qa/native-player-resource-sequence/next-live/sequence，服务next-live/services；保持同一堆/GPU，不覆盖verified-3证据。下单元需核ANM暖缓存与跨ANM共用chargebar.png；当前run_resource会在暖返回后明确拒绝审计，先扩充真实缓存验证，不再按每资源冷加载假设。七槽表仅静态，Dark和第一chargebar已干净通过；完整Init、原挂载/包优先级、输入时钟碰撞武器仍未知，accepted0。'
p['nativeEngineStatus']+=' A reusable same-stack resource executor now completes DarkPrincesCrown and chargebar in a clean integrated replay: 7 animations, 18 layer tracks and 285 native records. Bounded host CRT reuse/copies and original sRGB handling are verified. The actual next request is the second chargebar slot; warm ANM and shared-image cache paths remain unverified. No new gameplay content or complete Player.Init/engine claim.'
assert p['acceptedMilestones']==0;write('migration-progress.json',p)
s=load('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for ref in ['docs/NATIVE-RESOURCE-SEQUENCE.md','qa/native-player-resource-sequence/verified-3/sequence/results.json']:
  if ref not in e['evidence']:e['evidence'].append(ref)
 e['note']=['Reusable native resource execution verified with two clean loads and original sRGB parsing. Warm caches and full Player.Init remain open; no added gameplay content.','连续原生资源执行器已通过两份干净加载及原sRGB处理；暖缓存与完整Player.Init仍未完成，不新增可玩内容。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 连续原生资源执行器\n\n复用REPENTOGON结构线索与既有Basement Suite帧适配器，通用执行器已在verified-3干净通过DarkPrincesCrown和chargebar：7动画、18轨道、285帧记录，真实PNG/GPU/调用者返回。原sRGB分支172字节信息区核对；多次文件检查与单次上传、已释放同尺寸块复用、存活块大复制均有反例保护。16规则/18宿主检查/12浏览器专项通过，最终完整回归见qa/native-player-resource-sequence/verification-summary.json。未改游戏/独立包0.15.4、未新增内容、accepted0。\n\n现存会话29328/PID28264，PC0x7569bd，第二chargebar槽Player+86c；runner记录已轮换至qa/native-player-resource-sequence/next-live/sequence，勿覆盖verified-3或重映射堆。下一步核暖ANM与共用PNG缓存，再续完整Init；不是28项循环，原汇编确认7槽。失败探索、已退进程与清理记录保留，详见docs/NATIVE-RESOURCE-SEQUENCE.md。\n'
for path in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(path,note)
append('docs/GITHUB-REFERENCES.md','\n## 连续资源执行器接入更新\n\nREPENTOGON ANM2的Load/LoadGraphics/GetLayer/loaded结构线索继续用于当前原版核验；同一通用执行器已连续验证DarkPrincesCrown与chargebar，285原生帧记录通过既有Basement Suite参考Renderer的浏览器对照。属于原生资源管线取证，不是新增道具或完整引擎；详见docs/NATIVE-RESOURCE-SEQUENCE.md。\n')
life=load('qa/native-player-resource-sequence/process-lifecycle.json');life.update(live=True,phase='next warm cache request, not executed',boundary='0x7569bd',verifiedAt=now,recordingDirectory='qa/native-player-resource-sequence/next-live',filesOpen=0,ownedGpuContextRetained=True);write('qa/native-player-resource-sequence/process-lifecycle.json',life)
assert '连续原生资源' in (R/'migration/status.json').read_text('utf8');print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
