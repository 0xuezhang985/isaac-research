from pathlib import Path
import sys
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-revival-family-r1'))
from selector import pe,cs
for j in range(1,len(sys.argv),2):
 a,b=[int(v,16) for v in sys.argv[j:j+2]]
 for i in cs.disasm(pe.bytes_at(a,b-a),a):print(f'{i.address:x} {i.mnemonic} {i.op_str}')
