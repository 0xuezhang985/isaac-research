from pathlib import Path
import sys,json,re,bisect,struct
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-revival-family-r1'))
from selector import pe,cs
base=Path('F:/xuhuohua/isaac-re-analysis/native_full')
funcs=sorted(int(json.loads(t)['address'],16) for t in (base/'functions.jsonl').read_text('utf8').splitlines())
def owner(a):return hex(funcs[bisect.bisect_right(funcs,a)-1])
if __name__=='__main__':
 lo=0x700000;data=pe.bytes_at(lo,0xf0000)
 spots={}
 for ofs in (0x1770,0x177c,0x1788):
  for m in re.finditer(re.escape(struct.pack('<I',ofs)),data):
   i=m.start()
   for n in (2,3):
    rows=list(cs.disasm(data[i-n:i+4],lo+i-n))
    if len(rows)==1 and rows[0].size==n+4 and hex(ofs) in rows[0].op_str:
     ins=rows[0];spots.setdefault(owner(ins.address),[]).append((hex(ins.address),ins.mnemonic,ins.op_str))
 for k,rows in spots.items():
  if any(r[1] in ('lea','add') or r[2].split(',')[0].startswith('dword ptr [') for r in rows):print(k,[(a,b,c) for a,b,c in rows if b=='lea' or c.split(',')[0].startswith('dword ptr [')][:9])
