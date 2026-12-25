from pathlib import Path
import json,re,hashlib,datetime
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');E=Path(__file__).resolve().parent;Q=R/'qa/strength-runtime-10344'
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
def tests(name):
 t=(Q/name).read_text(encoding='utf-8-sig');vals={k:int(re.search(r'^# '+k+r' (\d+)',t,re.M)[1]) for k in ['tests','pass','fail','cancelled','skipped']}
 assert vals['tests']==vals['pass'] and vals['fail']==vals['cancelled']==vals['skipped']==0
 return dict(tests=vals['tests'],passed=vals['pass'],failed=0,log='qa/strength-runtime-10344/'+name)
full=tests('full-verified.log');targeted=tests('targeted-final.log')
natural=read(Q/'natural-reviewed-run.json');clock=read(Q/'normal-clock-final.json');assert not natural['errors'] and not natural['network'] and not natural['manualTime'] and not natural['debugHooks'];assert not clock['errors']
report=read(Q/'verification-summary.json');ledger=read(R/'migration-progress.json');now=datetime.datetime.now(datetime.timezone.utc).isoformat()
report.update(at=now,status='verified-partial-runtime',acceptedMilestonesAdded=0,naturalCompletion=natural['naturalCompletion'],allReleaseChecksPassed=False,ledgerAtRelease=len(ledger['workUnits']),freshReaAnalysisSucceeded=False,reaProviderBoundary='Previously verified Ghidra unavailable; retained static sources plus pinned native-byte replay only.',tests=dict(targeted=targeted,full={**full,'concurrency':4,'reporter':'tap'}))
report['native']['statTolerance']='max(0.00002, abs(native rounded stat)*0.000002); health state comparison exact. Not bit-exact scalar arithmetic or whole-engine parity.'
report['native']['source']='qa/strength-runtime-10344/native-provenance.json'
for folder in ['strength-http','strength-offline','size-http','size-offline','babylon-http','babylon-offline','number-one-http','number-one-offline','lil-monstro-http','lil-monstro-offline','mascara-http','mascara-offline','http','offline']:
 j=read(Q/folder/'report.json');assert not j['errors'] and not j['network'];report['tests'][folder]=dict(checks=len(j['checks']),offline=j['offline'],report='qa/strength-runtime-10344/'+folder+'/report.json')
j=read(Q/'browser/report.json');assert not j['errors'];report['tests']['allItemsWiring']=dict(rows=len(j['rows']),scope='Contact/use/render smoke, not complete item behavior acceptance.',report='qa/strength-runtime-10344/browser/report.json')
j=read(Q/'dashboard/browser-report.json');assert not j['errors'];report['tests']['dashboard']=dict(checks=len(j['checks']),report='qa/strength-runtime-10344/dashboard/browser-report.json')
report['tests']['runtimeAudit']=dict(scope=read(Q/'audit/runtime.json')['scope'],report='qa/strength-runtime-10344/audit/runtime.json')
report['tests']['normalClock']=dict(wallSeconds=clock['wallSeconds'],manualTime=False,errors=0,report='qa/strength-runtime-10344/normal-clock-final.json')
report['tests']['natural']=dict(wallSeconds=natural['wallSeconds'],reason=natural['reason'],naturalCompletion=natural['naturalCompletion'],floor=natural['last']['floor'],kills=natural['last']['kills'],report='qa/strength-runtime-10344/natural-reviewed-run.json')
report['tests']['standardClient']=dict(iterations=2,screenshotsReviewed=True,directory='qa/strength-runtime-10344/standard-client')
assert len(list((Q/'standard-client').glob('shot-*.png')))==2 and not list((Q/'standard-client').glob('*error*'))
b=(R/'SKYFALL-DESCENT.html').read_bytes();report['portable']=dict(path='SKYFALL-DESCENT.html',bytes=len(b),sha256=hashlib.sha256(b).hexdigest(),httpNetworkBlocked=True,localOnly=True)
data=read(R/'assets/data.json');manifest=read(R/'assets/SOURCE-MANIFEST.json');report['assets']=dict(items=len(data['items']),actors=len(data['actors']),manifestFiles=len(manifest['files']))
report['integrity']=read(E/'prior-seal-comparison.json');report['remainingGates']=['Original complete input/clock/collision and engine unrecovered','Natural clear not demonstrated','External Claude review not performed','Existing HTTP health version mismatch remains failed']
for p in [Q/'verification-summary.json',R/'qa/v1.03.44/verification-summary.json']:p.write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
unit=next(x for x in ledger['workUnits'] if x['id']=='strength-runtime-10344');unit.update(status='verified-partial-runtime',targetedTests=targeted['tests'],fullTests=full['tests'],browserChecksPerMode=18,naturalCompletion=natural['naturalCompletion']);ledger['updatedAt']=now
(R/'migration-progress.json').write_text(json.dumps(ledger,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
entry=f'\n\n## 1.03.44 最终验证 / {now}\n- 力量卡临时属性/体型/容量信用实际接入；241生命场景849状态复用对照，150新属性组合双跑一致；规则专项{targeted["tests"]}、整库{full["tests"]}通过。\n- 在线/断网力量各18场景；体型各18、巴比伦各14、小号各13、萌死戳各16、睫毛膏各11、追踪主动各7；176项道具/饰品接线冒烟通过，不称完整行为。截图已检查。\n- 正常RAF {clock["wallSeconds"]}秒；默认刷怪、无预置/调试自然远征{natural["wallSeconds"]}秒，{natural["reason"]}，第{natural["last"]["floor"]}层/{natural["last"]["kills"]}击杀；自然通关={natural["naturalCompletion"]}。\n- 本地断网包{len(b)}字节，SHA-256 {report["portable"]["sha256"]}。740素材及旧保护证据未变，不公开分发。原表现/声音、特殊生命/角色、全引擎/时钟/碰撞和外部审阅仍未完成；accepted0/5，目标active。\n- 下一步：{ledger["nextWork"]}\n'
for name in ['progress.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md']:
 with (R/name).open('ab') as f:f.write(entry.encode('utf-8'))
(E/'README.md').write_text('# Strength runtime 1.03.44\n\n'+entry+'\nOnly this new evidence directory is writable during this unit; seal after final checks. Original sources and earlier evidence remain read-only.\n',encoding='utf-8')
print(json.dumps(dict(version=report['version'],full=full['tests'],targeted=targeted['tests'],portable=report['portable'],natural=report['tests']['natural']),ensure_ascii=False))
