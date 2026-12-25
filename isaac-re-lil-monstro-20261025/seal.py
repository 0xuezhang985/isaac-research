"""Seal this new evidence unit only; never writes original inputs or old evidence."""
import datetime
import hashlib
import json
from pathlib import Path

E = Path(__file__).resolve().parent
R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
Q = R / 'qa/lil-monstro-10340'

def read(p):
    return json.loads(p.read_text(encoding='utf-8'))

def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()

target = E / 'final-verification.json'
assert not target.exists(), 'Existing seal must not be overwritten'
v = read(Q / 'verification-summary.json')
progress = read(R / 'migration-progress.json')
assert v['version'] == progress['playableVersion'] == '1.03.40'
assert v['acceptedMilestones'] == progress['acceptedMilestones'] == 0
assert v['goalStatus'] == 'active' and v['priority'] == 'items-first'
assert v['tests']['full']['failed'] == 0
assert v['tests']['dashboard']['finalCatalogRetest'] == 'passed'
assert v['tests']['naturalRun']['status'] == 'completed-without-runtime-errors-not-a-clear'
assert v['naturalCompletion'] is False and v['nativeComplete'] is False
assert v['healthVersionMatches'] is False and v['allReleaseChecksPassed'] is False
assert v['runtimeChecksPassed'] is True and v['localValidationPassed'] is False
assert sha(R / 'SKYFALL-DESCENT.html') == v['portable']['sha256']
for row in read(E / 'baseline.json')['files']:
    if row['category'] in ['immutable-evidence', 'qa']:
        assert sha(Path(row['path'])) == row['sha256'], row['path']
for row in read(E / 'source-fingerprints.json'):
    assert sha(Path(row['path'])) == row['sha256'], row['path']

files = {}
def add(p, category):
    if p.is_file():
        files[str(p)] = {'path': str(p), 'category': category,
                         'bytes': p.stat().st_size, 'sha256': sha(p)}

for p in E.rglob('*'):
    if '__pycache__' not in p.parts and p != target:
        add(p, 'immutable-evidence')
for folder in [Q, R / 'qa/v1.03.40']:
    for p in folder.rglob('*'):
        add(p, 'qa')
for pattern in ['*.js', '*.mjs', 'test/*.mjs']:
    for p in R.glob(pattern):
        add(p, 'workspace-snapshot')
for name in ['index.html', 'style.css', 'package.json', 'SKYFALL-DESCENT.html',
             'CHANGELOG.md', 'progress.md', 'migration-progress.json',
             'assets/data.json', 'assets/SOURCE-MANIFEST.json',
             'migration/status.json', 'migration/catalog.json', 'migration/rooms.json',
             'docs/GOAL-ITEMS-FIRST.md', 'docs/NATIVE-MECHANICS-NEXT.md',
             'docs/LIL-MONSTRO-1.03.40.md', 'docs/MIGRATION-MILESTONES.md',
             'docs/HANDOFF-2026-10-20.md', 'docs/HANDOFF-2026-10-21.md',
             'docs/MIGRATION-STATUS.md']:
    p = R / name
    assert p.is_file(), name
    add(p, 'workspace-snapshot')
out = {'at': datetime.datetime.now(datetime.timezone.utc).isoformat(),
       'goalStatus': 'active', 'priority': 'items-first', 'runtimeIntegrated': True,
       'acceptedMilestonesAdded': 0, 'naturalCompletion': False,
       'verification': str(Q / 'verification-summary.json'),
       'files': sorted(files.values(), key=lambda row: row['path'])}
target.write_text(json.dumps(out, ensure_ascii=False, indent=2)+'\n', encoding='utf-8')
for row in read(target)['files']:
    assert sha(Path(row['path'])) == row['sha256'], row['path']
print(json.dumps({'sealedFiles': len(files), 'failures': 0, 'sealSha256': sha(target)}))
