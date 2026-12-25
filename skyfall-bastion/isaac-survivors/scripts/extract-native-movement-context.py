"""Static context for the preparation harness. Does not execute these slices."""
from pathlib import Path
import hashlib, importlib.util, json, sys

R = Path(__file__).resolve().parents[1]
A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
spec = importlib.util.spec_from_file_location('pe', R / 'scripts/verify-native-fire-rate.py')
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)
pe = module.PE(A / 'native_target/isaac-ng.exe')
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
decoder = Cs(CS_ARCH_X86, CS_MODE_32)
parts = []
for name, lo, hi in [
    ('player-update-call', 0x785bc0, 0x785be5),
    ('excluded-angle-smoothing', 0x779f6a, 0x779fac),
    ('field1888-update-tail', 0x79a87e, 0x79a88f),
]:
    raw = pe.bytes_at(lo, hi - lo)
    instructions = list(decoder.disasm(raw, lo))
    assert sum(i.size for i in instructions) == len(raw)
    parts.append(dict(name=name, start=hex(lo), endExclusive=hex(hi),
                      sha256=hashlib.sha256(raw).hexdigest(),
                      assembly='\n'.join(f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in instructions)))
sources = [A / 'native_full/pseudocode/00782af0.c',
           A / 'native_retry/pseudocode/00794e50.c',
           A / 'native_full/pseudocode/0078e1f0.c']
output = dict(peSHA256=pe.sha,
              evidenceType='Static disassembly only; no execution of these context slices by the preparation harness',
              sections=parts,
              sourceFiles=[dict(path=str(p), sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],
              generatorSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
(R / 'qa/native-movement-preparation/static-context.json').write_text(json.dumps(output, indent=2) + '\n', encoding='utf8')
print(json.dumps({'staticSlices': len(parts), 'sourceFiles': len(sources)}))
