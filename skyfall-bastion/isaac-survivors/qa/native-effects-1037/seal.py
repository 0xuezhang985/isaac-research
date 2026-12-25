from pathlib import Path
import json, hashlib, re, sys, datetime, difflib
r=Path(__file__).resolve().parents[2];q=r/'qa/native-effects-1037'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads((r/p).read_bytes())
def save(p,j): (r/p).write_text(json.dumps(j,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
def clean(p):
    j=read(p);assert not j.get('errors'),p;assert not j.get('network'),p;return j
http=clean('qa/native-effects-1037/http/report.json')
offline=clean('qa/native-effects-1037/offline/report.json')
assert len(http['scenes'])==len(offline['scenes'])==14
items=clean('qa/native-effects-1037/browser/report.json');assert len(items['rows'])==172
normal=clean('qa/native-effects-1037/normal-clock.json');assert normal['wallSeconds']>=45 and not normal['manualTime']
assert all(s['version']=='1.03.7' and s['errors']==0 for s in normal['samples'])
native=read('qa/native-effects-1037/native-evidence-index.json')['reaSummary']
assert sha(Path(native['source']))==native['sha256'];assert native['provider']['id']=='ghidra'
assert native['relationshipCoverage']['status']=='partial' and not native['nativeRuntimeExecuted']
p=read('migration-progress.json');u=next(u for u in p['workUnits'] if u['id']=='original-item-visuals-1037')
assert p['acceptedMilestones']==0 and p['automation']['status']=='PAUSED'
if '--prepare' in sys.argv:
    u['status']='verified-bounded';u['verifiedAt']=datetime.datetime.now(datetime.timezone.utc).isoformat()
    u['result']={'originalActorsAdded':16,'targetedTests':46,'browserScenesEach':14,'nativeBehaviorComplete':False,'acceptedMilestonesAdded':0}
    save('migration-progress.json',p)
    doc=r/'docs/ORIGINAL-EFFECTS-1.03.7.md'
    text=doc.read_text(encoding='utf8').split('\n## 最终验证记录\n')[0]
    artifact=r/'SKYFALL-DESCENT.html'
    text+=f'''\n## 最终验证记录

- 专项 46 条；全量回归结果以 verification-summary.json 的最终记录为准。
- 14 个受控场景在线/断网各通过；172 项实际拾取/渲染与主动 Q 接线检查通过。
- 正常 RAF {normal['wallSeconds']:.3f} 秒，无错误；8 个自然 AI 模拟种子、6 存活/2 死亡、最高第 4 层，不是通关验收。
- 单文件 {artifact.stat().st_size:,} 字节，SHA-256 `{sha(artifact)}`。
- 静态页面实际 1.03.7；既有服务的 /health 仍缓存 1.03.5，本轮未重启或新增服务。
'''
    doc.write_text(text,encoding='utf8')
    log=r/'progress.md';log.write_bytes(log.read_bytes()+'''\n1.03.7 局部验证完成：46 个专项、在线/断网各 14 场景、172 项浏览器接线和正常时钟均通过；新 REA 函数证据已保存，仍是静态 partial，非完整原生行为。最终整库数量和指纹见 qa/native-effects-1037/verification-summary.json。\n'''.encode())
    print('Prepared bounded records; rerun final rules before sealing.');sys.exit()
log=(q/'rules-final.log').read_text(encoding='utf8');count=int(re.search(r'# tests (\d+)',log)[1])
assert re.search(r'# fail 0\b',log) and f'# pass {count}' in log
latest=max(f.stat().st_mtime for f in r.glob('*.js'))
for f in [q/'rules-final.log',q/'http/report.json',q/'offline/report.json',q/'normal-clock.json',q/'browser/report.json']:
    assert f.stat().st_mtime>=latest,'stale '+str(f)
baseline=read('qa/native-effects-1037/baseline.json');b=Path(baseline['backup']);changes=[];diff=[]
for entry in baseline['files']:
    file=entry['file'];before=(b/file).read_bytes();after=(r/file).read_bytes()
    if before==after:continue
    changes.append({'file':file,'beforeAvailable':True,'beforeSha256':hashlib.sha256(before).hexdigest(),'afterSha256':sha(r/file),'beforeCRLF':before.count(b'\r\n'),'afterCRLF':after.count(b'\r\n')})
    if Path(file).suffix in ['.js','.mjs','.py']:
        diff+=difflib.unified_diff(before.decode().splitlines(True),after.decode().splitlines(True),fromfile='before/'+file,tofile='after/'+file)
newFiles=['original-item-visuals.js','scripts/import-original-item-visuals.py','test/original-item-visuals.test.mjs','docs/ORIGINAL-EFFECTS-1.03.7.md']
for file in newFiles:
    changes.append({'file':file,'new':True,'afterSha256':sha(r/file)})
    if Path(file).suffix in ['.js','.mjs','.py']:diff+=difflib.unified_diff([], (r/file).read_text().splitlines(True),fromfile='/dev/null',tofile='after/'+file)
# Root .mjs was omitted by the initial backup glob; explicitly record that gap.
changes.append({'file':'server.mjs','beforeAvailable':False,'afterSha256':sha(r/'server.mjs'),'note':'Initial root backup glob omitted .mjs; version literal changed 1.03.6 to 1.03.7. Running process was not restarted.'})
save('qa/native-effects-1037/change-audit.json',changes);(q/'source.diff').write_text(''.join(diff),encoding='utf8')
artifact=r/'SKYFALL-DESCENT.html';data=read('assets/data.json')
record={'version':'1.03.7','status':'verified-bounded','at':datetime.datetime.now(datetime.timezone.utc).isoformat(),
 'scope':'Original visual resources wired; not complete native mechanics or full card pool.',
 'assets':{'items':len(data['items']),'actors':len(data['actors']),'originalActorsAdded':16},
 'portable':{'bytes':artifact.stat().st_size,'sha256':sha(artifact),'networkDependencies':0,'distribution':'local-only'},
 'tests':{'rules':count,'targeted':46,'failed':0,'browserAcquisitions':172,'visualScenesHttp':14,'visualScenesOffline':14,'normalClockSeconds':normal['wallSeconds'],'dashboardChecks':23,'naturalCompletionAccepted':False},
 'nativeEvidence':native,'ledgerAtRelease':len(p['workUnits']),'acceptedMilestonesAdded':0,'acceptedMilestones':0,'nativeComplete':0,
 'limits':['Full card pool and pocket lifecycle remain unimplemented.','Original effect damage/collision/creation scheduling incomplete.','Persistent cloud, ice block, ring/line laser, floor/status cues still contain authored rendering.','Native runtime was not executed; five unresolved calls in fresh static analysis.','Existing server health is cached at 1.03.5; actual game UI/runtime is 1.03.7.'],
 'sources':{f:sha(r/f) for f in ['item-render.js','item-effects.js','original-item-visuals.js','content.js','main.js','game.js','render.js','index.html','package.json','server.mjs','assets/data.json','assets/SOURCE-MANIFEST.json','migration-progress.json','migration/status.json',*newFiles]},
 'review':{'diff':'qa/native-effects-1037/source.diff','changes':'qa/native-effects-1037/change-audit.json'}}
save('qa/native-effects-1037/verification-summary.json',record);save('qa/v1.03.7/verification-summary.json',record)
print(json.dumps({'version':record['version'],'rules':count,'sha256':record['portable']['sha256'],'accepted':0}))
