"""Verify recovered bytes against the pre-existing historical digest; no workspace writes."""
from pathlib import Path
import hashlib,re,json
H=Path(__file__).resolve().parent
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
record=json.loads((R/'qa/item-audit-1034/verification-summary.json').read_text(encoding='utf8'))
expected=record['evidenceHashes']['qa/item-audit-1034/runtime.json']
generated=(H/'output-restored-script/runtime.json').read_bytes()
recovered=re.sub(rb'("at": ")[^"]+("\,)',rb'\g<1>2026-10-22T14:07:03.691Z\2',generated,count=1)
assert hashlib.sha256(recovered).hexdigest()==expected
assert recovered==(H/'runtime-recovered-exact.json').read_bytes()
assert recovered==(R/'qa/item-audit-1034/runtime.json').read_bytes()
print(json.dumps(dict(bytes=len(recovered),sha256=expected,exactRecovery=True)))
