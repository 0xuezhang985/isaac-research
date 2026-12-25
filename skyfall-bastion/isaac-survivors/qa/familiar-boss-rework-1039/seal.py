from pathlib import Path
import datetime
import difflib
import hashlib
import json
import re

R=Path(__file__).resolve().parents[2]
Q=R/'qa/familiar-boss-rework-1039'
def read(p): return json.loads((R/p).read_bytes())
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,value): (R/p).write_text(json.dumps(value,indent=2,ensure_ascii=False)+'\n',encoding='utf-8')
stamp=datetime.datetime.now(datetime.timezone.utc).isoformat()
record=read('qa/v1.03.9/verification-summary.json')
assert sha(R/'SKYFALL-DESCENT.html')==record['portable']['sha256']
identity=read('qa/familiar-boss-rework-1039/identity-source.json')
assert len(identity['familiars'])==30 and len(identity['bosses'])==13
assert all(sha(Path(s['path']))==s['sha256'] for s in identity['sources'])
assert sha(R/'assets/data.json')==identity['assetDataSha256']
for mode in ['online','offline']:
    browser=read(f'qa/familiar-boss-rework-1039/{mode}/report.json')
    assert browser['version']=='1.03.9' and not browser['errors'] and not browser['network']
    assert len(browser['familiars'])==30 and len(browser['bosses'])==13
    assert browser['nativeBehaviorAcceptance'] is False
    for row in browser['familiars']:
        assert all(f['variant']==f['expected'] for level in row['levels'] for f in level)
clock=read('qa/familiar-boss-rework-1039/normal-clock.json')
assert not clock['manualTime'] and clock['wallSeconds']>=45 and not clock['errors']
assert all(s['version']=='1.03.9' and not s['errors'] for s in clock['samples'])
items=read('qa/familiar-boss-rework-1039/browser/report.json')
assert len(items['rows'])==172 and not items['errors']
natural=read('qa/familiar-boss-rework-1039/natural.json')
assert len(natural['results'])==8 and natural['manualGrants'] is False
dashboard=read('qa/familiar-boss-rework-1039/dashboard/browser-report.json')
assert len(dashboard['checks'])==23 and not dashboard['errors']
log=(Q/'rules-final.log').read_text(encoding='utf-8')
rules=int(re.search(r'# tests (\d+)',log)[1]);assert f'# pass {rules}\n' in log and '# fail 0\n' in log
assert 'pass 120' in (Q/'targeted.log').read_text(encoding='utf-8')
native=read('qa/familiar-boss-rework-1039/temporary-effect-evidence.json')
for key in ['rea','probe']:
    assert sha(Path(native[key]['file']))==native[key]['sha256']
assert native['probe']['returnedCases']==660 and native['probe']['failedCases']==0
assert native['probe']['isDifferentialAgainstGame'] is False
for source in native['probe']['sources']: assert sha(Path(source['path']))==source['sha256']
progress=read('migration-progress.json');assert progress['acceptedMilestones']==0 and progress['automation']['status']=='PAUSED'
unit=next(u for u in progress['workUnits'] if u['id']=='familiar-boss-fidelity-1039')
unit.update(status='verified-bounded',verifiedAt=stamp,result={'identityFixOnly':True,'wrongVariantsCorrected':6,'missingVariantsAdded':8,'familiarsChecked':30,'bossesReviewed':13,'nativeBehaviorComplete':False,'rulesPassed':rules})
assert not any(u['id']=='native-temporary-effects-source-20261024' for u in progress['workUnits'])
progress['workUnits'].append({'id':'native-temporary-effects-source-20261024','status':'verified-bounded','source':'docs/FAMILIAR-BOSS-REWORK-1.03.9.md','verification':'qa/familiar-boss-rework-1039/temporary-effect-evidence.json','scope':'Fresh REA AddEffect evidence and 660 prepared native EvaluateItems executions; no game parity claim and no added cards','acceptedMilestonesAdded':0})
save('migration-progress.json',progress)
record.update(status='verified-identity-only',at=stamp,ledgerAtRelease=len(progress['workUnits']),
    tests={'rules':rules,'targeted':120,'failed':0,'browserFamiliarsEach':30,'browserBossesEach':13,'itemAcquisitions':172,'normalClockSeconds':clock['wallSeconds'],'dashboardChecks':23,'naturalSeeds':8,'naturalCompletionAccepted':False},
    scope={'identityFixOnly':True,'wrongVariantsCorrected':6,'missingVariantsAdded':8,'familiarsRequiringBehaviorRework':30,'bossesRequiringBehaviorRework':13,'nativeComplete':False},
    nativeEvidence=native,limits=['Current familiar behaviors and Boss phases are not native-complete.','Dark Esau requests animation names absent from its source actor; Rag Mega has no observed dedicated attack in the controlled sample.','Seven special bosses use authored AI; source state machines remain open.','660 native returns are not gameplay differentials or full native startup.','No milestone, natural-clear or original-engine acceptance.','Existing health endpoint may cache an older version; static UI and offline bundle verified at 1.03.9.'])
doc=R/'docs/FAMILIAR-BOSS-REWORK-1.03.9.md'
doc.write_bytes(doc.read_bytes()+f'\n## 最终有界验证\n\n{rules:,} 条规则、120 专项通过；在线/断网各 30 跟班和 13 Boss 运行检查、172 道具接线、正常时钟 {clock["wallSeconds"]:.3f} 秒和任务页 23 项通过。8 种子自然远征抽样不是通关验收。已查看跟班、Boss、断网及标准客户端截图；Dark Esau 缺失动画仍未修复。\n\n本地独立包：{record["portable"]["bytes"]} 字节，SHA-256 `{record["portable"]["sha256"]}`。仅身份修复验证完成；accepted 0/5，原版全行为仍需返工。\n'.encode('utf-8'))
p=R/'progress.md';p.write_bytes(p.read_bytes()+f'\n1.03.9 有界验证：{rules} 规则、120 专项、在线/断网 30 跟班+13 Boss、172 接线、45 秒正常时钟和 23 清单检查通过。原版行为未验收；Dark Esau 不存在动画名与 Rag Mega 无专属攻击实景反例保留，下一步优先原生行为返工。独立临时效果 REA 与 660 个准备态原生返回已保存，不是新增卡牌或游戏一致证明。\n'.encode('utf-8'))
baseline=read('qa/familiar-boss-rework-1039/baseline.json');backup=Path(baseline['backup']);changes=[];diff=[]
for row in baseline['files']:
    p=R/row['path'];before=(backup/row['path']).read_bytes();after=p.read_bytes()
    if before==after: continue
    changes.append({'path':row['path'],'before':row['sha256'],'after':sha(p),'beforeCRLF':before.count(b'\r\n'),'afterCRLF':after.count(b'\r\n')})
    if p.suffix in ['.js','.mjs','.py']:diff.extend(difflib.unified_diff(before.decode().splitlines(True),after.decode().splitlines(True),fromfile='before/'+row['path'],tofile='after/'+row['path']))
for name in ['test/familiar-native-identity.test.mjs','docs/FAMILIAR-BOSS-REWORK-1.03.9.md','scripts/probe-native-temporary-stats.py']:
    changes.append({'path':name,'after':sha(R/name),'newThisTurn':True})
save('qa/familiar-boss-rework-1039/change-audit.json',changes)
(Q/'source.diff').write_text(''.join(diff),encoding='utf-8')
record['review']={'diff':'qa/familiar-boss-rework-1039/source.diff','changes':'qa/familiar-boss-rework-1039/change-audit.json'}
record['sources']={row['path']:sha(R/row['path']) for row in changes}
save('qa/familiar-boss-rework-1039/verification-summary.json',record);save('qa/v1.03.9/verification-summary.json',record)
print(json.dumps({'rules':rules,'sha256':record['portable']['sha256'],'accepted':0,'behaviorComplete':False}))
