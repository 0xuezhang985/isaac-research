from pathlib import Path
import json,hashlib,re,time,shutil
from datetime import datetime,timezone
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');E=Path(r'F:\xuhuohua\isaac-re-lil-monstro-20261025');Q=R/'qa/lil-monstro-10340'
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def write(p,d):p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def taps(name):
 text=(Q/name).read_text(encoding='utf-8-sig');out={k:int(re.search(r'(?:ℹ|#) '+key+r' (\d+)',text).group(1)) for k,key in [('tests','tests'),('passed','pass'),('failed','fail')]};assert out['failed']==0,name;return {**out,'log':(Q/name).relative_to(R).as_posix()}
for i in range(24):
 if (Q/'natural-run.json').exists():
  try:natural=read(Q/'natural-run.json');break
  except json.JSONDecodeError:pass
 time.sleep(5)
else:raise RuntimeError('Natural run has not returned; no acceptance update')
assert not natural['errors'] and not natural['network'] and natural['reason']!='runtime-error'
now=datetime.now(timezone.utc).isoformat();d=read(Q/'verification-summary.json');d['status']='verified-partial-runtime';d['verifiedAt']=now;d['nativeComplete']=False;d['naturalCompletion']=natural['naturalCompletion'];d['allReleaseChecksPassed']=False;d['localValidationPassed']=True;d['tests']['full']=taps('full-final.tap');d['tests']['targeted']=taps('targeted-final.tap')
for label,folder in [('lilMonstroOnline','lil-monstro-http'),('lilMonstroOffline','lil-monstro-offline'),('numberOneOnline','number-one-http'),('numberOneOffline','number-one-offline'),('mascaraOnline','mascara-http'),('mascaraOffline','mascara-offline'),('telepathyOnline','http'),('telepathyOffline','offline')]:
 r=read(Q/folder/'report.json');assert not r['errors'];d['tests'][label]={'checks':len(r['checks']),'errors':0,'offline':r['offline'],'report':(Q/folder/'report.json').relative_to(R).as_posix()}
for name in ['browser-http','browser-offline']:d['tests'].pop(name,None)
r=read(Q/'browser/report.json');assert not r['errors'];d['tests']['allItems']={'rows':len(r['rows']),'collectibles':167,'trinkets':8,'errors':0,'report':'qa/lil-monstro-10340/browser/report.json','meaning':'Acquisition/activation/render wiring only; not all-item native acceptance.'}
r=read(Q/'normal-clock.json');assert not r['errors'];d['tests']['normalClock']={'wallSeconds':r['wallSeconds'],'manualTime':False,'errors':0,'report':'qa/lil-monstro-10340/normal-clock.json'}
d['tests']['naturalRun']={'status':'completed-without-runtime-errors-not-a-clear' if not natural['naturalCompletion'] else 'natural-clear','reason':natural['reason'],'wallSeconds':natural['wallSeconds'],'gameSeconds':natural['last']['time'],'floor':natural['last']['floor'],'kills':natural['last']['kills'],'mode':natural['last']['mode'],'manualTime':False,'debugHooks':False,'preparedInventory':False,'forcedDamageOrWin':False,'errors':0,'externalNetworkRequests':0,'naturalCompletion':natural['naturalCompletion'],'report':'qa/lil-monstro-10340/natural-run.json'}
r=read(Q/'dashboard/browser-report.json');assert not r['errors'];d['tests']['dashboard']={'checks':len(r['checks']),'errors':0,'report':'qa/lil-monstro-10340/dashboard/browser-report.json','finalCatalogRetest':'pending'}
assert len(list((Q/'standard').glob('shot-*.png')))==2 and not list((Q/'standard').glob('errors-*.json'));d['tests']['standardClient']={'iterations':2,'errors':0,'directory':'qa/lil-monstro-10340/standard','warning':'External skill package MODULE_TYPELESS_PACKAGE_JSON only.'}
d['health']=read(Q/'health.json');d['healthExpectedVersion']='1.03.40';d['healthVersionMatches']=d['health']['version']=='1.03.40';d['runtimeChecksPassed']=True;d['localValidationPassed']=d['healthVersionMatches'];d['serviceGate']='passed' if d['healthVersionMatches'] else 'failed-version-mismatch-preserved-without-service-restart'
d['integrity']=read(Q/'integrity.json');d['integrity']['sourceFiles']=len(read(E/'source-fingerprints.json'))
d['nativeComparison']['traces']=[{'name':name,'sha256':sha(E/name),'instructions':read(E/name)['instructions']} for name in ['charge-native-2.json','projectile-native-2.json','follow-native-1.json']]
d['nativeComparison']['reaLookup']='No retained matching REA record; reused immutable Ghidra export and strict original-byte execution. Failed decompilation is not recovered source.'
d['visualInspection']=['lil-monstro-http/charge-frame-15.png','lil-monstro-http/arcing-blood-tears.png','lil-monstro-http/ordered-followers.png','lil-monstro-http/preview-zh.png','lil-monstro-offline/arcing-blood-tears.png','standard/shot-1.png','dashboard/desktop.png','dashboard/mobile.png']
d['failureHistory']=['rules-initial.tap: missing animation-length argument displaced runtime fire callback; fixed and retested.','projectile-diff-initial.json: 25 native velocity differences due to ordinary normalization incorrectly applied to 108; corrected.','rules-third.tap: random angles may coincide after rounding; preserve exact angles and twelve actual tears.','full-initial.tap: five failures from obsolete constant-radius and current-version evidence expectations; old files preserved and fresh witnesses generated.','mascara-regression.log: --offline argument was ignored by old script; rerun with actual MASCARA_QA_URL and confirmed network blocking.']
p=read(R/'migration-progress.json');u=p['workUnits'][-1];assert u['id']=='lil-monstro-runtime-10340';u['status']='verified-partial-runtime';u['targetedTests']=d['tests']['targeted']['tests'];u['fullTests']=d['tests']['full']['tests'];u['browserChecksPerMode']=12;u['nativeComplete']=False;u['remaining']='Charge flash color queue and full native lifecycle/scheduler/collision/synergies remain open.';p['updatedAt']=now;d['nextWork']=p['nextWork'];write(R/'migration-progress.json',p)
write(Q/'verification-summary.json',d);write(R/'qa/v1.03.40/verification-summary.json',d)
message='\n\n## 1.03.40 最终验证 / '+now+'\n- 全库78,684/78,684；271专项通过；萌死戳在线与断网各12项，真实拾取、动画、12发、原音效、暂停、重开清理与响应式截图已检查。167收藏品/8饰品仅接线冒烟，不是完整原版效果验收。\n- 小号在线/断网各13项、睫毛膏各11项、192各7项；正常RAF '+str(r if False else d['tests']['normalClock']['wallSeconds'])+'秒零错误；标准客户端2轮。\n- 默认刷怪、正常时钟、无预置道具/调试强制推进，自然远征 '+str(round(natural['wallSeconds'],3))+'秒，结局 '+natural['reason']+'，层 '+str(natural['last']['floor'])+'，击杀 '+str(natural['last']['kills'])+'；没有把限时观察算通关。\n- 738旧素材、739当前素材来源与469旧封存证据/QA哈希一致。独立包24,647,134字节，SHA-256 '+d['portable']['sha256']+'；仅本地，不分发原素材。\n- 健康接口仍返回旧版本，与实测页面1.03.40不一致；服务版本门禁未通过，保留失败、不重启既有进程，不称整轮交付验收通过。\n- 蓄满闪色颜色队列仍未接，完整Init/Update、原时钟/碰撞/引擎与全部联动仍未知，未取得外部Claude审核；accepted仍0/5，目标active，敌人/Boss专项延期。下一单元见nextWork；不重复本轮隔离对照代替接入。\n'
for name in ['progress.md','docs/GOAL-ITEMS-FIRST.md','docs/NATIVE-MECHANICS-NEXT.md']:
 with (R/name).open('a',encoding='utf-8',newline='')as f:f.write(message)
(E/'README.md').write_text((R/'docs/LIL-MONSTRO-1.03.40.md').read_text(encoding='utf-8')+'\n'+message,encoding='utf-8')
print(json.dumps({'version':d['version'],'full':d['tests']['full'],'targeted':d['tests']['targeted'],'natural':d['tests']['naturalRun'],'accepted':0},ensure_ascii=False))
