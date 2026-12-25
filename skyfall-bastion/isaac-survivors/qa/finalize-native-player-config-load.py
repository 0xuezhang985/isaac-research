"""Seal actual config-loader evidence; do not accept a gameplay milestone."""
from pathlib import Path
import ast,datetime,hashlib,json,re,urllib.request
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-config-load';N=R/'qa/native-player-animation-start/next-skin-init'
def load(p):return json.loads(Path(p).read_text('utf8'))
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
rules=(O/'full-rules.txt').read_text('utf8');assert re.search(r'pass 42149\b',rules) and re.search(r'fail 0\b',rules)
assert len(list((R/'test').glob('*.test.mjs')))==90
browser={}
for p,count in [('browser-results.json',11),('runtime-offline-results.json',11),('dashboard/browser-report.json',23)]:
 r=load(O/p);assert len(r['checks'])==count and not r['errors'];browser[p]=count
states=[load(p) for p in sorted((O/'standard-client').glob('state-*.json'))];assert len(states)==2 and all(s['version']=='0.15.4' and s['screen']=='playing' for s in states)
assert not list((O/'standard-client').glob('errors-*.json'))
for p in ['result.json','live-manager/result.json','audit-result.json','adapter-checks.json']:assert load(O/p)['passed']
assert len(load(O/'adapter-checks.json')['checks'])==11
stages=load(N/'sequence/stages.json');assert len(stages)==12
failures=[s for s in stages if s['error'] or s['fault']]
assert [s['boundary'] for s in failures]==['0x3000c010','0xaf08bd','0x4149d0','0x40d043','0x699970']
assert all(s['instructions']>0 and not s['fault'] for s in stages)
assert [(s['boundary'],s['error']) for s in stages if s['boundary'] in ['0x3b23ff00','0x3b33ff00','0x40bf30']]==[('0x3b23ff00',None),('0x3b33ff00',None),('0x40bf30',None)]
for p in [O/'next-skin-bind/rotation.json',O/'next-skin-bind/allocator/rotation.json',O/'next-skin-bind/controller-log/rotation.json']:
 for file,digest in load(p)['previousEvidence'].items():assert sha(file)==digest,file
assert load(O/'next-skin-bind/rotation.json')['boundary']=='0x40bf30'
old=[f for f in load(R/'qa/native-player-resource-sequence/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/verified-3/')]
old += [f for f in load(R/'qa/native-player-resource-cache/unit-files.json')['files'] if f['path'].startswith('qa/native-player-resource-sequence/next-live/')]
old += [f for f in load(R/'qa/native-player-controller-init/unit-files.json')['files'] if (f['path'].startswith('qa/native-player-controller-init/') and not f['path'].startswith('qa/native-player-controller-init/next-main-init/')) or f['path'].startswith('qa/native-player-resource-cache/next-init/')]
old += [f for f in load(R/'qa/native-player-animation-start/unit-files.json')['files'] if (f['path'].startswith('qa/native-player-animation-start/') and not f['path'].startswith('qa/native-player-animation-start/next-skin-init/')) or f['path'].startswith('qa/native-player-controller-init/next-main-init/')]
old={f['path']:f for f in old}
for f in old.values():assert sha(R/f['path'])==f['sha256'],f['path']
baseline=load(R/'qa/baseline.json');changed=[f['path'] for f in baseline if sha(R.parent/f['path'])!=f['sha256']]
originals=dict(checked=len(baseline),unchanged=len(baseline)-len(changed),changed=changed)
assert originals==load(R/'qa/native-player-animation-start/originals.json');save(O/'originals.json',originals)
runtime=[f for f in load(R/'qa/v0.15.4/unit-files.json')['files'] if '/' not in f['path'] and f['path'].endswith(('.js','.mjs','.html','.json')) and f['path']!='migration-progress.json']
for f in runtime:assert sha(R/f['path'])==f['sha256'],f['path']
portable=dict(path='SKYFALL-DESCENT.html',bytes=(R/'SKYFALL-DESCENT.html').stat().st_size,sha256=sha(R/'SKYFALL-DESCENT.html'))
assert portable['sha256']=='1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2' and portable['bytes']==3886764
assert sha(O/'isolated/SKYFALL-DESCENT.html')==portable['sha256']
health=json.load(urllib.request.urlopen('http://127.0.0.1:8162/health'));assert health['version']=='0.15.4'
ledger=load(R/'migration-progress.json');assert ledger['acceptedMilestones']==0 and len(ledger['workUnits'])==77 and ledger['workUnits'][-1]['id']=='native-player-config-load-and-skin-source'
live=load(O/'live-final.json');assert live['boundary']=='0x40bf30' and live['skinString']=='gfx/characters/costumes/Character_001_Isaac.png' and live['playerBytesMatch'] and not live['nextCallExecuted'] and live['openFiles']==0 and live['returnAddress']=='0x7bed49'
for p in ['players.xml','live-manager/players.xml']:assert sha(O/p)=='d9bd5db8a1ea970f77a5f5cdec7809fc047aebfd6ccf9088921f5bf2faef3edd'
numbers=load(O/'live-manager/numeric-conversions.json');assert numbers
for n in numbers:
 match=re.match(r'[ \t\n\r\f\v]*([+-]?\d+)',n['text']);expected=int(match[1]) if match else 0
 assert -(1<<31)<=expected<(1<<31) and n['kind']=='atoi' and n['value']==expected
sources=['qa/native-player-config-load.py','qa/native-player-config-audit.py','qa/check-native-player-config-adapters.py','qa/seal-native-player-config-load.py','qa/record-native-player-config-load.py','qa/finalize-native-player-config-load.py']
for p in sources:ast.parse((R/p).read_text('utf8'),filename=p)
for prefix in ['', 'live-manager/']:assert (R/'qa/native-player-config-load.py').read_bytes()==(O/(prefix+'native-player-config-load-final.py')).read_bytes()
summary=dict(verifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),scope='Two explicit original config dependency loads and real first skin consumer on retained Init stack; not natural startup',version='0.15.4',ruleFiles=90,ruleTests=42149,newRuleTests=14,hostAdapterChecks=11,browserChecks=browser,totalBrowserChecks=sum(browser.values()),standardClientIterations=2,nativeStages=len(stages),nativeInstructions=sum(s['instructions'] for s in stages),recoveredStops=len(failures),actualDependencyReturns=['0x3b23ff00','0x3b33ff00'],nativeNumericConversions=len(numbers),numericAdapter='bounded host Windows UCRT atoi, not target x86 CRT execution',configRecordCount=41,edenHairCount=40,ownedAllocationsPerLoad=219,sourceXmlFreed=True,originalBoundary='0x40bf30',skinReplacementExecuted=False,newPngLoads=0,newGpuUploads=0,retainedTextures=4,originals=originals,runtimeFilesUnchanged=[f['path'] for f in runtime],portable=portable,health=health,liveNative=live,previousClosedProofFilesUnchanged=len(old),visualReview=['config-proof.png','gameplay.png','realtime.png','offline.png','standard-client/shot-1.png','dashboard/chinese-detail.png'],naturalCompletionRunsThisUnit=0,externalClaudeReview=False,acceptedMilestonesAdded=0,
 failuresPreserved=[dict(boundary=s['boundary'],error=s['error'].splitlines()[-1]) for s in failures]+[dict(boundary='rule audit',error='Initial record lacked a later explanatory flag; actual stack/return fields checked instead; rules-first-attempt.txt retained'),dict(boundary='finalizer audit',error='Strict Python int rejected observed atoi(false)=0; bounded ASCII prefix audit corrected without native replay; failure-finalize-atoi.json retained')],
 limits=['Same prepared emulator state, not two independent natural starts; previous ANM path substitution and startup preparations remain explicit','DLC3 players.xml explicitly selected; native resource pack priority still unknown','Native config fields do not implement character-specific gameplay or all XML loader branches/mod behavior','Only first skin request reached; ReplaceSpritesheet, PNG load and complete skin/costume pipeline remain unfinished','Unicorn original instructions with bounded host memory/file/CRT and existing GPU adapters, not a recovered engine','Complete Player.Init, manager return and normal native input/clock/collision/weapon frame remain incomplete','Game content/version and accepted milestones unchanged; no fresh natural-completion run or Claude external review'])
save(O/'verification-summary.json',summary)
note='\n### 角色配置加载单元收尾\n\n90文件/42149规则、11宿主反例、45浏览器检查（专项11＋正常RAF/断网11＋任务页23）与标准客户端两轮通过，六张截图已查看。旧封存原生证据逐hash保持，原Skyfall109文件仍为同8历史差异；0.15.4独立包3886764字节/SHA256 1cda47b212cb9b04e1d1286f292e53f6171e3c60f345e750975751862b9b4dd2保持。未新增自然通关或节点验收，accepted0；完整结果qa/native-player-config-load/verification-summary.json。\n'
p=R/'progress.md';b=p.read_bytes()
if '### 角色配置加载单元收尾' not in b.decode('utf8'):
 nl='\r\n' if b'\r\n' in b else '\n';p.write_bytes(b+note.replace('\n',nl).encode('utf8'))
paths=[R/p for p in sources+['test/native-player-config-load.test.mjs','docs/NATIVE-PLAYER-CONFIG-LOAD.md','docs/GITHUB-REFERENCES.md','docs/NATIVE-MECHANICS-NEXT.md','progress.md','qa/native-animation-png/CHECKPOINT.md','migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']]
paths += [p for p in O.rglob('*') if p.is_file() and p.name!='unit-files.json' and 'next-skin-bind' not in p.relative_to(O).parts]
paths += [p for p in N.rglob('*') if p.is_file()]
paths += [p for p in (R/'qa/native-player-config-github').rglob('*') if p.is_file()]
save(O/'unit-files.json',dict(files=[dict(path=p.relative_to(R).as_posix(),bytes=p.stat().st_size,sha256=sha(p)) for p in sorted(set(paths))]))
print(json.dumps(dict(ruleFiles=90,rules=42149,browserChecks=summary['totalBrowserChecks'],preservedNativeFiles=len(old),portable=portable,accepted=0)))
