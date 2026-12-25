from pathlib import Path
import hashlib,json,datetime,re
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');Q=R/'qa/strength-runtime-10344'
read=lambda p:json.loads(p.read_text(encoding='utf-8'))
report=read(Q/'verification-summary.json');assert report['status']=='verified-partial-runtime'
t=(Q/'full-release-record.log').read_text(encoding='utf-8-sig');assert re.search(r'^# tests 80559$',t,re.M) and re.search(r'^# pass 80559$',t,re.M) and re.search(r'^# fail 0$',t,re.M)
dashboard=read(Q/'dashboard-final/browser-report.json');assert not dashboard['errors'] and len(dashboard['checks'])==23
report['tests']['fullPostRecord']=dict(tests=80559,passed=80559,failed=0,log='qa/strength-runtime-10344/full-release-record.log')
report['tests']['dashboard']['finalCatalogRetest']='qa/strength-runtime-10344/dashboard-final/browser-report.json'
detail=(Q/'card-dashboard-verified.txt').read_text(encoding='utf-8');assert 'Partial / demo' in detail and 'Ordinary Strength' in detail and 'strength-runtime-10344/verification-summary.json' in detail
report['tests']['strengthDashboard']=dict(state='partial',checkedCriteria='3 / 7',report='qa/strength-runtime-10344/card-dashboard-verified.txt',note='UI merges status overlay; base catalog deliberately retains source-only state. Initial test expected a Markdown link, but UI deliberately links JSON evidence only; corrected assertion and retained failed log.')
report['screenshotsReviewed']=['strength-http/strength-active.png','strength-offline/preview-zh.png','strength-offline/responsive.png','standard-client/shot-1.png','natural-reviewed-run.png','dashboard-final/desktop.png']
for p in [Q/'verification-summary.json',R/'qa/v1.03.44/verification-summary.json']:p.write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
paths={Path(row['path']) for row in read(Path(r'F:\xuhuohua\isaac-re-player-size-20261025\final-verification.json'))['files']}
paths.update(p for p in E.rglob('*') if p.is_file());paths.update(p for p in Q.rglob('*') if p.is_file());paths.update([R/'native-strength-health.js',R/'test/strength-runtime.test.mjs',R/'docs/STRENGTH-1.03.44.md',R/'qa/v1.03.44/verification-summary.json'])
for row in read(R/'assets/SOURCE-MANIFEST.json')['files']:paths.add(R/row['output'])
files=[dict(path=str(p),bytes=p.stat().st_size,sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sorted(paths)]
seal=dict(at=datetime.datetime.now(datetime.timezone.utc).isoformat(),goalStatus='active',priority='items first; enemy/Boss work deferred',runtimeIntegrated=True,nativeComplete=False,acceptedMilestonesAdded=0,verification=report,nextWork=report['nextWork'],files=files)
p=E/'final-verification.json';assert not p.exists();p.write_text(json.dumps(seal,ensure_ascii=False,indent=2)+'\n',encoding='utf-8');print(json.dumps(dict(files=len(files),sealed=str(p),version=report['version'],accepted=0)))
