from pathlib import Path
import json,hashlib
from datetime import datetime,timezone
R=Path(__file__).resolve().parents[1];now=datetime.now(timezone.utc).isoformat()
def load(n):return json.loads((R/n).read_text(encoding='utf-8'))
def save(n,obj):
    p=R/n;newline='\r\n' if b'\r\n' in p.read_bytes() else '\n'
    p.write_bytes((json.dumps(obj,ensure_ascii=False,indent=2)+'\n').replace('\n',newline).encode('utf-8'))
report=load('qa/v0.15.3/multibeam-results.json');assert len(report['checks'])==27 and not report['errors']
ledger=load('migration-progress.json');assert not any(w['id']=='playable-0.15.3-multibeam' for w in ledger['workUnits'])
ledger['workUnits'].append({'id':'playable-0.15.3-multibeam','status':'verified-demo-shared-multishot','source':'docs/PLAYABLE-0.15.3.md','verification':'qa/v0.15.3/multibeam-results.json','runtimeIntegrated':True,'nativeEngineRecovered':False,'nativeSpreadRecovered':False,'acceptedMilestonesAdded':0,'tests':9,'pickupPermutations':24,'browserChecks':27,'artifact':'SKYFALL-DESCENT.html','sha256':hashlib.sha256((R/'SKYFALL-DESCENT.html').read_bytes()).hexdigest()})
ledger['playableVersion']='0.15.3'
ledger['nextWork']=ledger['nextWork'].replace('Game0.15.2','Game0.15.3')+' 可玩层已修复共享多发/三束硫磺火；继续按武器兼容性核验道具通用效果与特殊冲突，禁止用配对补丁冒充完整联动。原生PNG现场先核对最新文件和存活进程再续做，不重启或覆盖WIP。'
save('migration-progress.json',ledger)
status=load('migration/status.json')
for key in ['passives:collectible:2@1','passives:collectible:118@115']:
    entry=status['entries'].setdefault(key,{'state':'partial','checked':['source'],'evidence':[]})
    entry['state']='partial';entry['reviewedAt']=now
    entry['evidence']+=['docs/PLAYABLE-0.15.3.md','qa/v0.15.3/multibeam-results.json']
    entry['note']=['Shared demo multishot emits three sustained streams with Inner Eye; homing/color/poison compose. Native spread, coefficients, priority and full item interactions remain unverified.','共享多发逻辑已使内眼发射三条持续光束，追踪／颜色／中毒可组合；原生散射、系数、优先级和完整道具联动尚未验证。']
save('migration/status.json',status)
p=R/'CHANGELOG.md';b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n'
prefix='## 0.15.3 — 2026-10-16\n\n修复硫磺火绕过通用发射数量：内眼产生三束持续喷吐，自动瞄准保留散射角，各束独立结算；兼容弯勺紫色／追踪和中毒。同步属性栏、预览、组合试用；不是原生常量或全联动验收。见 docs/PLAYABLE-0.15.3.md。\n\n'
p.write_bytes(prefix.replace('\n',nl).encode('utf-8')+b)
p=R/'progress.md';b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n'
text='\n## 2026-10-16 / 0.15.3 共享多重发射\n\n- 修复 beam 分支提前返回导致忽略 stats.count；同一偏移计算供泪弹和硫磺火使用，无道具对硬编码，自动瞄准保留偏移，独立路径／时钟／颜色。新增两种真实接触组合试用与实时束数预览。\n- 9 项专项（24 种拾取顺序），27 浏览器多束、40 颜色、15 追踪、35 模式、11 正常时钟／离线检查已通过，已查看红色三束和紫色曲线截图；最终完整回归以 qa/v0.15.3/verification-summary.json 为准。\n- 后续按共享属性/武器兼容性/特殊冲突核验，不承诺全道具自动兼容。原生常量与全引擎仍未知、accepted0；原 PNG 取证 WIP 保留，不将可玩修复混作原生恢复。\n'
p.write_bytes(b+text.replace('\n',nl).encode('utf-8'))
print('Recorded bounded demo workUnit; milestones remain unchanged.')
