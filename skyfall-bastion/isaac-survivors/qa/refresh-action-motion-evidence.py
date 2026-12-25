"""Refresh transitive timing evidence only after unchanged native motion replay."""
from pathlib import Path
import copy, hashlib, json

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-movement-actions'
def read(path): return json.loads(path.read_text(encoding='utf8'))
def sha(path): return hashlib.sha256(path.read_bytes()).hexdigest()

name = 'qa/native-motion-time-scale-evidence.json'
path = R / name
backup = O / 'before' / name
assert backup.read_bytes() == path.read_bytes()
old = read(path)
new = read(O / 'motion-time-scale-replay.json')
previous = old['timeScaleEvidence']['sha256']
current = sha(R / 'qa/native-time-scale-evidence.json')
assert previous == sha(O / 'before/qa/native-time-scale-evidence.json') and previous != current
expected = copy.deepcopy(old)
expected['timeScaleEvidence']['sha256'] = current
assert new == expected
raw = path.read_bytes()
assert raw.count(previous.encode('ascii')) == 1
updated = raw.replace(previous.encode('ascii'), current.encode('ascii'))
assert json.loads(updated) == new
path.write_bytes(updated)
record = dict(file=name, beforeSHA256=sha(backup), afterSHA256=sha(path),
              changedKeys=['timeScaleEvidence.sha256'], cases=new['totalCases'],
              executedInstructions=new['executedInstructions'], mismatches=new['mismatches'],
              allOtherEvidenceUnchanged=True)
(O / 'motion-evidence-identity-refresh.json').write_text(json.dumps(record, indent=2) + '\n', encoding='utf8')
print(json.dumps(record))
