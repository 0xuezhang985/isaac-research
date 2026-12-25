"""Read-only audit. Writes no source files; stdout is the audit result."""
import hashlib
import json
from datetime import datetime, timezone
from pathlib import Path

R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
B = Path(__file__).resolve().parent
C = Path(r'F:\xuhuohua\isaac-re-costume-skins-20261025')
A = Path(r'F:\xuhuohua\isaac-re-analysis')

def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()

def read(path):
    return json.loads(path.read_text(encoding='utf-8'))

errors = []
def check(path, expected, label):
    actual = sha(path) if path.is_file() else None
    if actual != expected:
        errors.append({'path': str(path), 'label': label, 'expected': expected, 'actual': actual})

seal = C / 'final-verification.json'
check(seal, '221ada36775d9fc7c1edfaeaee8740168c6e73407f476b71b1965d420b300eb4', 'previous-seal')
old_files = [f for f in read(seal)['files'] if Path(f['path']).is_relative_to(C)]
for f in old_files:
    check(Path(f['path']), f['sha256'], 'previous-evidence')

manifest = read(R / 'assets/SOURCE-MANIFEST.json')
source_root = A / 'resource_work/all_assets_by_pack'
for f in manifest['files']:
    check(source_root / f['source'], f['sha256'], 'original-asset')
    check(R / f['output'], f['sha256'], 'demo-asset')
check(R / 'assets/data.json', manifest['data_sha256'], 'asset-data')
evidence = read(B / 'evidence-index.json')
for name, expected in evidence['sourceFiles'].items():
    check(source_root / name, expected, 'new-proof-original-input')
for f in evidence['staticConsumers']:
    check(Path(f['path']), f['sha256'], 'static-consumer')
check(A / 'native_target/isaac-ng.exe', '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b', 'pinned-pe')
portable = R / 'SKYFALL-DESCENT.html'
check(portable, '537673c7e472e547bd36d4fae7e28e60f15d821d1b4be7ae173d0b74013246e6', 'unchanged-portable')

changed = []
baseline = read(B / 'baseline.json')
for f in baseline['files']:
    path = R / f['path']
    check(B / 'baseline' / f['path'], f['sha256'], 'baseline-copy')
    actual = sha(path) if path.is_file() else None
    if actual != f['sha256']:
        changed.append({'path': f['path'], 'before': f['sha256'], 'after': actual})
allowed = {
    'docs/GOAL-ITEMS-FIRST.md', 'docs/NATIVE-MECHANICS-NEXT.md',
    'migration-progress.json', 'migration/status.json', 'migration/catalog.json',
    'migration/rooms.json', 'progress.md', 'native-costume-animation.js',
}
for f in changed:
    if f['path'].replace('\\', '/') not in allowed:
        errors.append({'unexpectedBaselineChange': f['path']})

out = {
    'at': datetime.now(timezone.utc).isoformat(), 'readOnlyAudit': True,
    'previousEvidenceFiles': len(old_files), 'assetPairs': len(manifest['files']),
    'newProofSourceFiles': len(evidence['sourceFiles']),
    'staticConsumers': len(evidence['staticConsumers']),
    'baselineFiles': len(baseline['files']), 'baselineChanges': changed,
    'portable': {'path': str(portable), 'bytes': portable.stat().st_size, 'sha256': sha(portable)},
    'errors': errors,
}
print(json.dumps(out, ensure_ascii=False, indent=2))
raise SystemExit(bool(errors))
