"""One-time verification receipt and append-only work log; no migration acceptance."""
from pathlib import Path
from datetime import datetime,timezone
import json,hashlib,urllib.request,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[2];O=Path(__file__).resolve().parent
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
assert not (O/'progress.before.bak').exists()
old=read(R/'qa/native-player-shoot-gate/unit-files.json');assert all(sha(R/x['path'])==x['sha256'] for x in old)
p=read(R/'migration-progress.json');assert p['acceptedMilestones']==0 and all(x['status']=='pending' for x in p['milestones'])
b=read(O/'browser-report.json');rules=read(O/'full-rules.json');run=read(O/'run-results.json')
assert len(b['checks'])==21 and not b['errors'] and len(rules)==72 and sum(x['tests'] for x in rules)==41878 and not any(x['exitCode'] for x in rules)
assert run['standard']['exitCode']==0 and run['originals']['exitCode']==1 and not list((O/'standard-client').glob('errors*.json'))
assert read(R/'qa/originals-verification.json')==read(R/'qa/v0.14.0/verification-summary.json')['originals']
served=[]
for x in read(R/'qa/v0.14.0/served-files.json'):
 local=sha(R/x['file']);assert local==x['sha256']
 with urllib.request.urlopen('http://127.0.0.1:8162/'+x['file']) as response:assert hashlib.sha256(response.read()).hexdigest()==local
 served.append(x['file'])
for file in ['migration.html','migration/catalog.json','migration/rooms.json','migration/plan.js','migration/model.js','migration/app.js','migration/style.css','migration/status.json']:
 with urllib.request.urlopen('http://127.0.0.1:8162/'+file) as response:assert hashlib.sha256(response.read()).hexdigest()==sha(R/file)
assert sha(R/'SKYFALL-DESCENT.html')=='5cafe50060e61d99640b20703cea4ec6ffef9f56b21965037719fe0edbba0c24'
for file in ['migration/plan.js','migration/app.js','docs/MIGRATION-DASHBOARD.md','AGENTS.md']:
 text=(R/file).read_text(encoding='utf8');assert '????' not in text and any('\u4e00'<=c<='\u9fff' for c in text)
catalog=read(R/'migration/catalog.json');assert catalog['tasks'][0]['note'][1].startswith('已在试玩版')
recipe=next(x for x in catalog['tasks'] if x['id']=='synergies:recipes.xml:17@17');assert recipe['raw']['input']=='????????'
assert ET.parse(catalog['sources'][recipe['source']]['path']).getroot()[17].get('input')=='????????'
assert all(sha(Path(x['path']))==x['sha256'] for x in catalog['sources'].values())
hub=read(O/'hub-change.json');assert sha(Path(hub['path']))==hub['after'] and sha(O/'hub-index.before.bak')==hub['before']
summary=dict(version='0.1.0',recordedAt=datetime.now(timezone.utc).isoformat(),url='http://127.0.0.1:8162/migration.html',catalogTasks=4745,systemAndDeliveryTasks=70,liveWorkUnits=59,roomSourceRecords=74304,roomFiles=149,uniqueRoomsClaimed=False,acceptedMilestones=0,targetedTests=22,fullRuleFiles=72,fullRuleTests=41878,browserChecks=21,browserErrors=0,actual60SecondAutoSyncTested=True,authoritativeLedgerMutated=False,defaultEnglishChineseToggle=True,exportAllFilteredRowsTested=True,mobileOverflow=False,servedGameFilesUnchanged=len(served),originalsSameAsBaseline=True,playableVersion='0.14.0',portableSha256=sha(R/'SKYFALL-DESCENT.html'),gameplayModified=False,serverRestarted=False,publicDeployment=False,externalClaudeReview=False,screenshotReview=['desktop.png','chinese-detail.png','mobile.png','standard-client/shot-1.png'],resolvedFailures=['ID prefix matching corrected to exact record identity','Extra-pack duplicates retained: five identities, six records','Future-ledger browser probe changed to stable ID instead of language-sensitive text','Encoding guard corrected: original recipe input ???????? is legitimate; actual Chinese fields verified'],limits=['Source records are not unique playable content counts','Mount precedence, candidate taxonomy and conflicting source records remain open','Completed full-port tasks remain zero; verified bounded work is separate','Rebuild content snapshot after runtime/content updates; work ledger and item statuses poll live'])
entry='''
## 2026-10-16 / 完整移植任务网页 0.1.0

- 新增本地migration.html，复用8162服务。50底层任务、11改造玩法任务、9独立交付任务，4745逐项内容／来源任务，149跨包房间文件的74304条未去重记录全部可查。59项现有workUnits实时显示为局部已验证；5角色／29道具效果／11敌人Boss试玩接线仅标部分实现。不是79178个独立已核实内容，不生成任务数完成百分比。
- 搜索／精确ID、类别／状态／节点／来源包筛选、40条分页、验收步骤详情、来源hash、证据链接、完整筛选JSON导出，英文默认／中文切换均实现。实际等候60秒验证自动同步新台账，模拟只在测试浏览器拦截，未改真实迁移JSON。维护规则写入本目录AGENTS.md与docs/MIGRATION-DASHBOARD.md。
- 22专项、41878完整规则／72文件、21真实浏览器检查，桌面／中文详情／移动端／试玩标准客户端四张截图通过；标准客户端两轮，浏览器错误0。编号前缀搜索、重复来源计数预期及中文测试匹配已修复并留日志。原配方合法问号输入不是乱码，中文字段已单独核对。
- 项目中心仅新增本地清单入口，有原字节备份；17个游戏服务文件、离线SHA和原件既有差异保持。游戏仍0.14.0，五阶段pending、accepted0，不重启服务、不公开部署，无新原生机制／自然通关／断网节点验收。下一原生单元仍为0x7310e0背包计数真实扩容，不因网页改换目标。
'''
before=(R/'progress.md').read_bytes();(O/'progress.before.bak').write_bytes(before)
with (R/'progress.md').open('ab') as f:f.write(entry.replace('\n','\r\n').encode('utf8'))
assert (R/'progress.md').read_bytes().startswith(before)
(O/'verification-summary.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
files=['migration.html','AGENTS.md','docs/MIGRATION-DASHBOARD.md','scripts/build-migration-dashboard.py','test/migration-dashboard.test.mjs']+[x.relative_to(R).as_posix() for x in (R/'migration').glob('*') if x.is_file()]+['qa/migration-dashboard/browser.mjs','qa/migration-dashboard/run-rules.py','qa/migration-dashboard/record.py','qa/migration-dashboard/verification-summary.json']
(O/'files.json').write_text(json.dumps([dict(path=x,sha256=sha(R/x),bytes=(R/x).stat().st_size) for x in files],indent=2)+'\n',encoding='utf8')
print(json.dumps({k:summary[k] for k in ['version','catalogTasks','systemAndDeliveryTasks','liveWorkUnits','roomSourceRecords','fullRuleTests','browserChecks','acceptedMilestones']},ensure_ascii=False))
