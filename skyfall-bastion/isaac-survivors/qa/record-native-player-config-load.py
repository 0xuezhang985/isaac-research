"""Record verified config dependency work without inflating gameplay coverage."""
from pathlib import Path
import datetime,json,re
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-config-load';now=datetime.datetime.now(datetime.timezone.utc).isoformat()
def load(p):return json.loads((R/p).read_text('utf8'))
def write(p,value):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes((json.dumps(value,ensure_ascii=False,indent=2)+'\n').replace('\n',nl).encode('utf8'))
def append(p,text):
 p=R/p;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+text.replace('\n',nl).encode('utf8'))
for p in ['result.json','live-manager/result.json','audit-result.json','adapter-checks.json']:assert load('qa/native-player-config-load/'+p)['passed']
rules=(O/'rules.txt').read_text('utf8');assert re.search(r'pass 14\b',rules) and re.search(r'fail 0\b',rules)
for p in ['browser-results.json','runtime-offline-results.json']:
 r=load('qa/native-player-config-load/'+p);assert len(r['checks'])==11 and not r['errors']
unit='native-player-config-load-and-skin-source';p=load('migration-progress.json');assert not any(w['id']==unit for w in p['workUnits'])
assert p['workUnits'][-1]['id']=='native-player-first-frame-costume-prefix' and p['acceptedMilestones']==0
p['workUnits'].append(dict(id=unit,status='verified-conditional-native-config-loader-and-skin-consumer',source='docs/NATIVE-PLAYER-CONFIG-LOAD.md',verification='qa/native-player-config-load/verification-summary.json',tests=14,browserChecks=11,hostAdapterChecks=11,configLoads=2,configRecords=41,edenHairPaths=40,liveConfigInstalled=True,firstSkinRequest='0x40bf30',skinReplacementExecuted=False,runtimeIntegrated=False,naturalStartup=False,completePlayerInit=False,acceptedMilestonesAdded=0))
p['nativeEngineStatus']+=' The original 0x6998d0 XML loader now returns on two explicit dependency stacks: an independent container and the existing manager table. Both 41-record/40-hair outputs match source and own their strings/items after XML release. Original Init then reaches its first skin-replacement request from the loaded config at 0x40bf30. Replacement/PNG loading, native mounts and full Init remain incomplete; these records are not playable characters.'
p['nextWork']='先核实会话29328/PID28264停0x40bf30：原Player.Init经0x7bebb0到第一次ReplaceSpritesheet，ECX=Player+0x48，slot=0，string=0x1206706c，返回0x7bed49；此贴图替换尚未执行。原0x6998d0在两个显式依赖栈完成DLC3 players.xml，41条配置和40条Eden发型路径与源逐项一致；现存管理器角色表已由原加载器填充，不得再手填skin或重做旧加载。其他6配置范围保护仍有效。下一步沿原栈执行图层皮肤替换、ghost查找与LoadGraphics，核清两个同名PNG候选的原生资源选择，不能猜挂载优先级。runner记录目录qa/native-player-config-load/next-skin-bind；configCompletedRunner及旧qa/native-player-animation-start/next-skin-init冻结。依赖加载不是自然启动，继续完整Init、管理器和正常帧；0.15.4/accepted0保持。'
write('migration-progress.json',p)
s=load('migration/status.json')
for key in ['plan:resource-loading','plan:player-init']:
 e=s['entries'][key];e['state']='partial';e['reviewedAt']=now
 for ref in ['docs/NATIVE-PLAYER-CONFIG-LOAD.md','qa/native-player-config-load/audit-result.json','qa/native-player-config-load/live-manager/result.json','qa/native-player-config-load/skin-request.json']:
  if ref not in e['evidence']:e['evidence'].append(ref)
 e['note']=['Original XML loader produced matching 41-record/40-hair tables and installed the live manager config; first real skin consumer reached. Not 41 playable characters; texture replacement, native mounts and full Init remain unfinished.','原XML加载器生成一致的41条配置/40条发型路径并填充现存管理器，已到真实首个皮肤消费者；不是41个可玩角色，贴图替换、原生挂载和完整Init仍未完成。']
write('migration/status.json',s)
note='\n## 2026-10-16 / 原生角色配置加载与首个皮肤消费者\n\n上轮只回答GitHub使用情况，属于no-progress；本轮新增真实配置加载/现存管理器填充及皮肤消费证据，属于progress。REPENTOGON两个配置结构文件用于定位后，当前J460原0x6998d0在两个显式依赖栈均真实返回；41条配置、40发型路径与源逐项一致，每份219个存活分配，无XML/栈悬挂引用。其他6配置范围保护保留；只临时开放6个容器指针字段，结束撤销。14规则、11宿主反例、11浏览器专项通过；完整回归/截图/正常RAF/离线包见qa/native-player-config-load/verification-summary.json。\n\n原Player.Init恢复后到0x40bf30，真实slot0皮肤字符串指向加载后的配置，尚未执行ReplaceSpritesheet/PNG加载；只有Player两字段变为-1。会话29328/PID28264继续前核实，runner转qa/native-player-config-load/next-skin-bind，旧next-skin-init冻结。DLC3 XML为明确选定输入、挂载优先级仍未知；41条配置不是41个角色，完整Init/原版引擎/1:1未恢复，0.15.4和accepted0不变。详见docs/NATIVE-PLAYER-CONFIG-LOAD.md。\n'
for f in ['progress.md','docs/NATIVE-MECHANICS-NEXT.md','qa/native-animation-png/CHECKPOINT.md']:append(f,note)
append('docs/GITHUB-REFERENCES.md','\n## 原生角色配置加载实际使用更新\n\n新增使用固定REPENTOGON提交的EntityConfig.zhl与EntityConfig_Player.zhl两份结构参考（单独清单qa/native-player-config-github/source-manifest.json，不混入最初44文件统计）。原版0x6998d0已实际完成两次41条配置/40发型路径加载，并填充现存管理器后到首个皮肤消费者；字符串与字段经独立源/内存/浏览器核对。不是直接搬入GPL实现、41个可玩角色或全引擎，详见docs/NATIVE-PLAYER-CONFIG-LOAD.md。\n')
assert '不是41个可玩角色' in (R/'migration/status.json').read_text('utf8')
print(json.dumps(dict(workUnits=len(p['workUnits']),accepted=p['acceptedMilestones'],utf8=True)))
