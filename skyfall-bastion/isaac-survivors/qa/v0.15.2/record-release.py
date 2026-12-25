from pathlib import Path
import json,hashlib,datetime,urllib.request
R=Path(__file__).resolve().parents[2];O=R/'qa/v0.15.2'
def read(p):return json.loads(p.read_text('utf8'))
def sha(b):return hashlib.sha256(b).hexdigest()
def write(p,j):p.write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8',newline='')
def url(p):return urllib.request.urlopen('http://127.0.0.1:8162/'+p,timeout=15).read()
rules=read(O/'full-rules.json');assert len(rules)==79 and not [r for r in rules if r['exitCode']]
reg=read(O/'regression-browser-results.json');assert len(reg)==13 and not [r for r in reg if r['exitCode']]
browser={}
for p in O.glob('**/*.json'):
 if 'before' in p.parts or 'attempt' in p.name:continue
 j=read(p)
 if isinstance(j,dict) and 'checks' in j:
  assert not j.get('errors'),p
  browser[str(p.relative_to(O)).replace('\\','/')]=len(j['checks'])
assert browser['color-browser-results.json']==40
auto=read(O/'autoplay-results.json')['results'];assert len(auto)==30
natural={m:sum(r['mode']==m for r in auto) for m in ['won','dead','playing']};assert natural=={'won':11,'dead':19,'playing':0}
clock=read(O/'homing-realtime-results.json');assert not clock['testAPI'] and not clock['errors'] and clock['measurements']['manualTimeCalls']==0 and clock['measurements']['purpleSamples']>0
baseline=read(R/'qa/baseline.json');changed=[x['path'] for x in baseline if sha((R.parent/x['path']).read_bytes())!=x['sha256']]
assert changed==read(R/'qa/v0.15.1/verification-summary.json')['originals']['changed']
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
portable=R/'SKYFALL-DESCENT.html';artifact=dict(path=portable.name,bytes=portable.stat().st_size,sha256=sha(portable.read_bytes()))
served=[]
for row in read(R/'qa/v0.15.1/served-files.json'):
 p=row['path'];b=(R/p).read_bytes();assert url(p)==b,p;served.append(dict(path=p,bytes=len(b),sha256=sha(b)))
write(O/'served-files.json',served)
health=json.loads(url('health'));assert health['version']=='0.15.2'
now=datetime.datetime.now(datetime.timezone.utc).isoformat()
report=dict(version='0.15.2',verifiedAt=now,scope='Demo Spoon Bender purple projectile/beam rendering; not native color formula or full item acceptance',
 ruleFiles=len(rules),ruleTests=sum(r['tests'] for r in rules),browserChecks=browser,normalClock=clock['measurements'],
 naturalRuns=len(auto),naturalWins=natural['won'],naturalDeaths=natural['dead'],naturalTimedOut=natural['playing'],
 portable=artifact,health=health,servedFiles=len(served),serviceSession=71989,servicePid=13640,originals=originals,
 acceptedMilestonesAdded=0,externalClaudeReview=False,dashboardFinalVerification='pending',
 visualReview=['purple-tear.png','purple-curved-beam.png','red-beam.png','offline-color.png','normal-clock-homing.png','standard-client/shot-1.png'],
 limits=['Demo palette, native color values / precedence not recovered','Old in-flight tears retain spawn color; live beam reads current item state','Native metadata WIP preserved but not closed as a workUnit','Full original engine and content migration incomplete'])
write(O/'verification-summary.json',report)
# Check for overlapping ledger/status editing before writing.
for name in ['migration-progress.json','migration/status.json']:
 assert (R/name).read_bytes()==(O/'before'/name).read_bytes(),name
m=read(R/'migration-progress.json');assert m['acceptedMilestones']==0
m['playableVersion']='0.15.2'
m['nextWork']='0.15.2 已补齐弯勺紫色泪弹／硫磺火并验证像素、持续追踪和离线。接续原生 metadata verified-7：四独立案例／43 输出帧、14专项和浏览器验证已有，尚待独立单元收尾，未新增原生workUnit；实际下一边界为 PNG _access 0x30006040（原返回0xa52504），未提供适配结果、Sprite.ready=false。继续真实只读图片I/O与绑定、完整Player.Init和正常帧，不重复第13次旧失败。所有五节点pending，accepted0。'
m['workUnits'].append(dict(id='playable-0.15.2-spoon-purple',status='verified-demo-color-integration',source='docs/PLAYABLE-0.15.2.md',verification='qa/v0.15.2/color-browser-results.json',runtimeIntegrated=True,nativeColorRecovered=False,nativeEngineRecovered=False,acceptedMilestonesAdded=0,tests=7,browserChecks=40,artifact=artifact['path'],sha256=artifact['sha256']))
write(R/'migration-progress.json',m)
s=read(R/'migration/status.json');e=s['entries']['passives:collectible:3@2'];assert e['state']=='partial'
e['evidence']+=['docs/PLAYABLE-0.15.2.md','qa/v0.15.2/color-browser-results.json'];e['reviewedAt']=now
e['note']=['Demo homing and purple player tears/Brimstone are integrated and pixel-tested. Native color values, precedence and full interactions remain unverified.','Demo追踪及紫色玩家泪弹／硫磺火已接入并验证实际像素；原生颜色数值、优先级和完整联动仍未验证。']
write(R/'migration/status.json',s)
for name,heading,body in [
 ('README.md','## 当前试玩 0.15.2','补齐弯勺紫色泪弹和紫色硫磺火，保留弯曲追踪与持续喷吐；新增真实像素回归。仍为独立 Demo，不是原版完整引擎。见 docs/PLAYABLE-0.15.2.md。'),
 ('CHANGELOG.md','## 0.15.2 — 2026-10-16','修复弯勺遗漏的武器染色：新泪弹与持续硫磺火变紫，直线／曲线、血泪／镰刀及拾取顺序均验证；高光／轮廓／alpha保留，缓存色板。40项浏览器颜色检查与全量回归通过，原生色值及全道具优先级仍未知。见 docs/PLAYABLE-0.15.2.md。')]:
 p=R/name;b=p.read_bytes();nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes((heading+nl+nl+body+nl+nl).encode('utf8')+b)
with (R/'progress.md').open('a',encoding='utf8',newline='') as f:
 f.write('\n## 2026-10-16 / 0.15.2 弯勺紫色武器补漏\n\n- 旧版只有追踪标记，缺颜色状态与绘制接线；新增泪弹发射快照／持续光束当前色板、缓存像素重映射，直线与曲线、血泪与灰色镰刀均变紫，跟班和未持有弯勺时原色保持。双语同步；未改变伤害时钟或几何。\n- 7新规则+9追踪、最终79文件42008项规则通过；颜色40、既有13组1033、追踪15、模式35、正常／离线11浏览器检查通过；30自然回放11胜19死0超时。正常RAF紫色追踪、标准客户端两轮、六张截图实际查看。首次灰色镰刀遗漏被像素测试发现并修复，失败记录保留。\n- 离线SHA '+artifact['sha256']+'；127.0.0.1:8162服务PID13640/会话71989。原件109文件仍是同8历史差异。本单元不是原生颜色恢复，弯勺partial、accepted0；Claude外审未执行。最终清单回归及文件校验见qa/v0.15.2/verification-summary.json。\n- 原生metadata后续进展已保存verified-7/检查点，完整资源加载与Init仍不成立；本轮不把未收尾WIP追加原生workUnit。\n')
print(json.dumps(dict(ruleTests=report['ruleTests'],browserChecks=sum(browser.values()),artifact=artifact,workUnits=len(m['workUnits'])),ensure_ascii=False))
