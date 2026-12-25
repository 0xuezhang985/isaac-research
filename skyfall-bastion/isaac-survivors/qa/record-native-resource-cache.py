"""Record only verified conditional cache progress; keep all milestones pending."""
from pathlib import Path
import datetime,json,re
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-resource-cache';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 p=R/p;b=p.read_bytes() if p.exists() else b'';nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+text.replace('\n',nl).encode('utf8'))
records=load('qa/native-player-resource-sequence/next-live/sequence/results.json');assert len(records)==6 and all(r['passed'] and r['cleanReplay'] for r in records)
rules=(O/'rules.txt').read_text('utf8');assert re.search(r'pass 25\b',rules) and re.search(r'fail 0\b',rules)
b=load('qa/native-player-resource-cache/browser-results.json');assert len(b['checks'])==28 and not b['errors']
assert load('qa/native-player-resource-cache/loop-exit.json')['passed']
unit='native-warm-anm-shared-image-cache';p=load('migration-progress.json');assert not any(w['id']==unit for w in p['workUnits'])
p['workUnits'].append(dict(id=unit,status='verified-conditional-seven-slot-resource-loop',source='docs/NATIVE-RESOURCE-CACHE.md',verification='qa/native-player-resource-cache/verification-summary.json',tests=25,hostGuardChecks=10,browserChecks=28,continuedResourceCalls=6,warmAnmHits=1,coldAnmSharedImages=5,loopSlots=7,observedFrameRecords=1560,runtimeIntegrated=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nextWork']='先核实会话29328/PID28264。七槽充能条循环已真实退出；当前原栈0x756a86即将call 0x7a6450，ECX=Player、参数[0,0]，尚未执行。先读该函数和依赖再从原栈推进，不跳Update/不伪造返回；之后角色主动画还有Load(..., false)，现通用资源执行器仅审计loadGraphics=1，须明确扩展后再用。runner在qa/native-player-resource-cache/next-init/sequence，文件服务和分配器日志同属next-init；保持堆/GPU。cacheCompletedRunner与旧verified-3/next-live证据冻结，不能覆盖。原挂载、自然启动、完整Init、输入时钟碰撞武器仍未完成，accepted0。'
p['nativeEngineStatus']+=' Conditional same-stack continuation now verifies warm ANM reference reuse, independent layer instances, and five cold ANMs sharing one existing Image/GPU texture. Seven chargebar slots really exit at 0x756a47; next actual Init call at 0x756a86 to 0x7a6450 is retained unexecuted. No new gameplay content, natural startup or complete Init claim.'
assert p['acceptedMilestones']==0;write('migration-progress.json',p)
s=load('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for ref in ['docs/NATIVE-RESOURCE-CACHE.md','qa/native-player-resource-cache/loop-exit.json']:
  if ref not in e['evidence']:e['evidence'].append(ref)
 e['note']=['Original seven-slot resource loop verified with warm ANM and shared PNG reuse. Full Player.Init, native mounts and natural startup remain incomplete.','七槽原生资源循环、动画暖缓存及共用贴图已条件验证；完整Player.Init、原生挂载和自然启动仍未完成。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 暖动画缓存与共享贴图\n\n原栈续接6次请求（1暖ANM＋5冷ANM共享PNG），七槽循环真实退出0x756a47；1560帧观察记录通过转换器/浏览器比对，非新增道具。25专项规则、10宿主反例、28浏览器专项通过；最终完整检查见qa/native-player-resource-cache/verification-summary.json。0.15.4/accepted0不变。\n\n当前会话29328/PID28264停0x756a86→0x7a6450，参数[0,0]未执行。runner已转qa/native-player-resource-cache/next-init/sequence，服务/分配器记录同目录；不覆盖旧next-live/verified-3。先追此真实调用，后续角色主ANM还有loadGraphics=false需审计，不能跳完整Init。详见docs/NATIVE-RESOURCE-CACHE.md。\n'
for file in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(file,note)
append('docs/GITHUB-REFERENCES.md','\n## 原生缓存实际使用更新\n\n延续REPENTOGON的ANM2结构线索与Basement Suite参考适配器，已验证动画暖缓存、五个ANM共用Image/PNG，并真实退出七槽初始化循环；见docs/NATIVE-RESOURCE-CACHE.md。未把充能条资源当道具行为、角色实现或完整引擎。\n')
life=dict(live=True,session=29328,pid=28264,boundary='0x756a86',target='0x7a6450',arguments=[0,0],phase='original next Init call not executed',recordingDirectory='qa/native-player-resource-cache/next-init',filesOpen=0,ownedGpuContextRetained=True,verifiedAt=now)
write('qa/native-player-resource-cache/process-lifecycle.json',life)
assert '暖动画缓存' in (R/'progress.md').read_text('utf8');print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
