from pathlib import Path
from datetime import datetime, timezone
import hashlib, json, re

R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
E = Path(__file__).resolve().parent
Q = R / 'qa/unicorn-runtime-10345'
P = Path(r'F:\xuhuohua\isaac-re-unicorn-20261025')
def read(p): return json.loads(p.read_text(encoding='utf-8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def identity(p): return dict(path=str(p), bytes=p.stat().st_size, sha256=sha(p))
def save(p, data): p.write_bytes((json.dumps(data, ensure_ascii=False, indent=2) + '\n').encode('utf-8'))

assert not (E / 'final-verification.json').exists()
report = read(Q / 'dashboard-final/browser-report.json')
assert len(report['checks']) == 23 and not report['errors']
log = (Q / 'metadata-final.log').read_text(encoding='utf-8')
assert re.search(r'^# pass 39$', log, re.M) and re.search(r'^# fail 0$', log, re.M)
rec = read(Q / 'verification-summary.json')
rec['tests']['dashboardFinal'] = dict(checks=23, report='qa/unicorn-runtime-10345/dashboard-final/browser-report.json')
rec['tests']['metadataFinal'] = dict(passed=39, failed=0, log='qa/unicorn-runtime-10345/metadata-final.log')
rec['screenshotsReviewed'].append('dashboard-final/chinese-detail.png')
rec['integrity']['oldAssetUniquePathsUnchanged'] = 725
for p in [Q / 'verification-summary.json', R / 'qa/v1.03.45/verification-summary.json']: save(p, rec)
old = read(P / 'final-verification.json')
planned = set(rec['integrity']['plannedChanges'])
for row in old['files'] + read(E / 'baseline.json'):
    p = Path(row['path'])
    assert sha(p) == row['sha256'] or str(p) in planned, str(p)
paths = {Path(x['path']) for x in old['files'] + read(E / 'baseline.json')}
paths.update(Path(x['path']) for x in read(E / 'native-provenance.json')['sources'])
paths.update(R / x['output'] for x in read(R / 'assets/SOURCE-MANIFEST.json')['files'])
paths.update(p for root in [E, Q, R / 'qa/v1.03.45'] for p in root.rglob('*') if p.is_file())
paths.update(R / p for p in ['docs/UNICORN-1.03.45.md', 'docs/HANDOFF-2026-10-21.md', 'test/unicorn-runtime.test.mjs'])
files = []
for p in sorted(paths, key=lambda p: str(p).lower()):
    assert not str(p).lower().startswith('d:\\codexmigration\\')
    files.append(identity(p))
seal = dict(at=datetime.now(timezone.utc).isoformat(), goalStatus='active', priority='items first; enemy/Boss-specific work deferred', runtimeIntegrated=True, contactReceiverIntegrated=False, nativeComplete=False, acceptedMilestonesAdded=0, verification=rec, nextWork=rec['nextWork'], files=files)
save(E / 'final-verification.json', seal)
for row in files: assert sha(Path(row['path'])) == row['sha256'], row['path']
print(json.dumps(dict(sealedFiles=len(files), sealSHA256=sha(E / 'final-verification.json'), portableSHA256=rec['portable']['sha256'], acceptedMilestones=0, goalStatus='active')))
