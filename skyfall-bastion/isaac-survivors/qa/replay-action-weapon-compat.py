"""Replay the sixth existing consumer without rewriting its archived evidence."""
from pathlib import Path
import hashlib, importlib.util, json

R = Path(__file__).resolve().parents[1]
O = R / 'qa/native-movement-actions'
A = Path(r'F:\xuhuohua\isaac-re-analysis')

def module(name, filename):
    spec = importlib.util.spec_from_file_location(name, R / 'scripts' / filename)
    result = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(result)
    return result

H = module('query_harness', 'native_query_harness.py')
W = module('weapon_flags', 'verify-native-weapon-flags.py')
old = json.loads((R / 'qa/native-weapon-flags-evidence.json').read_text(encoding='utf8'))
actual = H.capture_queries(A, old['cases'], W.CODE, trinkets=True)
checks = {key: actual[key] == old[key] for key in [
    'cases', 'executedInstructions', 'helperCounts', 'conditionalBranches',
    'codeBytes', 'snippets', 'constants'
]}
def digest(value):
    return hashlib.sha256(json.dumps(value, sort_keys=True, separators=(',', ':')).encode('utf8')).hexdigest()

result = dict(unit='weapon-flags', cases=len(actual['cases']), checks=checks,
              beforeCasesSHA256=digest(old['cases']), afterCasesSHA256=digest(actual['cases']),
              executedInstructions=actual['executedInstructions'])
(O / 'weapon-harness-compatibility.json').write_text(json.dumps(result, indent=2) + '\n', encoding='utf8')
print(json.dumps(dict(unit=result['unit'], cases=result['cases'], allUnchanged=all(checks.values()))), flush=True)
assert all(checks.values()), checks
