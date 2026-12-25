"""One-time metadata refresh, only after exact native compatibility replay."""
from pathlib import Path
import hashlib, json, shutil

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-movement-actions'
def read(path): return json.loads(path.read_text(encoding='utf8'))
def sha(path): return hashlib.sha256(path.read_bytes()).hexdigest()

results = read(O / 'harness-compatibility.json') + [read(O / 'weapon-harness-compatibility.json')]
assert {x['unit'] for x in results} == {'inventory', 'trinkets', 'time-scale', 'collectible-count', 'tears-producer', 'weapon-flags'}
assert sum(x['cases'] for x in results) == 11602
assert all(all(x['checks'].values()) and x['beforeCasesSHA256'] == x['afterCasesSHA256'] for x in results)
before = sha(O / 'before/scripts/native_query_harness.py')
after = sha(R / 'scripts/native_query_harness.py')
assert before != after
new = read(R / 'qa/native-movement-actions-evidence.json')
first = read(O / 'first-run/native-movement-actions-evidence.json')
assert new['harnessSha256'] == first['harnessSha256'] == after
assert {k: v for k, v in new.items() if k not in ['generatorSha256', 'dependencySha256']} == {
    k: v for k, v in first.items() if k not in ['generatorSha256', 'dependencySha256']}

changes = []
for result in results:
    name = 'qa/native-' + result['unit'] + '-evidence.json'
    path = R / name
    previous = read(path)
    assert previous['harnessSha256'] == before, name
    raw = path.read_bytes()
    assert raw.count(before.encode('ascii')) == 1, name
    updated = raw.replace(before.encode('ascii'), after.encode('ascii'))
    assert json.loads(updated) == {**previous, 'harnessSha256': after}
    backup = O / 'before' / name
    assert not backup.exists(), name
    backup.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(path, backup)
    path.write_bytes(updated)
    changes.append(dict(file=name, beforeSHA256=sha(backup), afterSHA256=sha(path), changedKeys=['harnessSha256']))

record = dict(previousHarnessSHA256=before, currentHarnessSHA256=after,
              replayedCases=11602, nativeComparisons=results, changes=changes,
              newActionProofUnchangedExceptGeneratorIdentity=True)
(O / 'evidence-identity-refresh.json').write_text(json.dumps(record, indent=2) + '\n', encoding='utf8')
print(json.dumps(dict(refreshed=len(changes), replayedCases=11602, casesAndNativeExecutionUnchanged=True)))
