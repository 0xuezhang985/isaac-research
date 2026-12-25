"""Finish the already-tested ANM unit without changing the accepted ledger."""
from pathlib import Path
import datetime, hashlib, json, urllib.request

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-animation-metadata'
def read(p): return json.loads(p.read_text('utf8'))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def write(p, obj): p.write_text(json.dumps(obj, ensure_ascii=False, indent=2) + '\n', encoding='utf8', newline='')

s = read(O / 'verification-summary.json')
d = read(O / 'final-dashboard-0152/browser-report.json')
assert len(d['checks']) == 23 and not d['errors'] and not d['authoritativeProgressMutated']
rules = (O / 'final-dashboard-rules.txt').read_text('utf8')
assert 'tests 22' in rules and 'pass 22' in rules and 'fail 0' in rules
ledger = read(R / 'migration-progress.json')
assert ledger['acceptedMilestones'] == 0 and ledger['workUnits'][-1]['id'] == 'native-animation-metadata'
assert sha(R / 'SKYFALL-DESCENT.html') == s['portable']['sha256']
assert read(R / 'package.json')['version'] == s['gameVersion'] == '0.15.2'
served = []
for name in ['index.html','content.js','game.js','render.js','native-animation-metadata.js',
             'migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']:
    raw = urllib.request.urlopen('http://127.0.0.1:8162/' + name, timeout=20).read()
    assert raw == (R / name).read_bytes(), name
    served.append(dict(path=name, bytes=len(raw), sha256=hashlib.sha256(raw).hexdigest()))
for row in read(R / 'qa/native-animation-metadata-evidence.json')['sourceFiles']:
    assert sha(Path(row['path'])) == row['sha256'], row['path']
prior = read(R / 'qa/v0.15.2/verification-summary.json')
baseline = read(R / 'qa/baseline.json')
changed = [x['path'] for x in baseline if sha(R.parent / x['path']) != x['sha256']]
assert changed == prior['originals']['changed']
for row in read(R / 'qa/v0.15.0/skyfall-reference.json'):
    assert sha(Path(row['path'])) == row['sha256']
s.update(dashboardFinalVerification='passed', dashboardRuleTests=22, dashboardBrowserChecks=23,
         finalVerifiedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(), servedFiles=served)
s['visualReview'].append('final-dashboard-0152/desktop.png')
write(O / 'verification-summary.json', s)
names = ['native-animation-metadata.js','test/native-animation-metadata.test.mjs',
         'scripts/verify-native-animation-metadata.py','qa/native-animation-metadata-evidence.json',
         'qa/probe-animation-metadata.py','qa/animation-metadata-final-browser.mjs',
         'qa/close-animation-metadata.py','qa/finalize-animation-metadata.py',
         'docs/NATIVE-ANIMATION-METADATA.md','docs/NATIVE-MECHANICS-NEXT.md','progress.md',
         'migration-progress.json','migration/status.json','migration/catalog.json','migration/rooms.json']
files = [R / n for n in names if (R / n).is_file()]
files += [p for p in O.rglob('*') if p.is_file() and p.name != 'unit-files.json']
write(O / 'unit-files.json', [dict(path=p.relative_to(R).as_posix(), bytes=p.stat().st_size, sha256=sha(p)) for p in sorted(set(files))])
print(json.dumps(dict(workUnits=len(ledger['workUnits']), accepted=0, dashboardChecks=23,
                     manifestFiles=len(set(files)), servedFiles=len(served), originalChanges=changed)))
