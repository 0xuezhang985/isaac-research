"""Execute original variant dispatch to the first resolved case (not the case's full AI)."""
from pathlib import Path
import sys,struct,json,hashlib
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-reverse-stars-10352')
from rewards import m,X,P
home=Path(__file__).resolve().parent;raw=json.loads((home/'bodies-a.json').read_bytes());r=m['Runner']()
import unicorn as U
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
for lo,hi,_ in r.uc.mem_regions():u.mem_map(lo,hi-lo+1)
for _,addr,_,data in r.sections:u.mem_write(addr,data)
rows={row['id']:sorted({v for _,_,rs in row['samples'] for v,n in rs if n}) for row in raw['rows']};rows[519]=[51]
def main(dst):
 assert dst.parent==home and not dst.exists()
 ins=list(r.cs.disasm(bytes(u.mem_read(0x61dde0,27)),0x61dde0));print([(hex(z.address),z.mnemonic,z.op_str) for z in ins])
 # Decode from the actual preceding "mov eax,[edi+2c]" by finding its bytes in this bounded site.
 buf=bytes(u.mem_read(0x61ddc0,0x38));off=buf.rfind(bytes.fromhex('8b472c'));assert off>=0
 start=0x61ddc0+off;switch=0x61ddf2
 layer={c['variant']:c['layer'] for c in json.loads(Path('F:/xuhuohua/isaac-re-familiar-orbit-20261024/orbit-a.json').read_bytes())['layerCases']}
 cases=[]
 for item,vs in sorted(rows.items()):
  variants=[]
  for v in vs:
   u.mem_write(P+0x2c,struct.pack('<I',v));u.reg_write(X.UC_X86_REG_EDI,P);pc=start
   for _ in range(12):
    u.emu_start(pc,0,count=1);pc=u.reg_read(X.UC_X86_REG_EIP)
    if not start<=pc<=switch:break
   target=pc;assert not start<=target<=switch,(v,hex(pc));variants.append(dict(variant=v,case=hex(target),capturedLayer=layer.get(v)))
  cases.append(dict(id=item,variants=variants))
 with dst.open('x',encoding='utf8') as f:json.dump(dict(pe=m['PE_SHA'],script=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),start=hex(start),jump=hex(switch),rows=cases,scope='Body variants with positive prepared counts; 519 initial spawn variant only. Exact first switch destination, not complete Init/Update/attack or same whole AI. Layer values reused from separately bounded native captures where available.'),f,separators=(',',':'));f.write('\n')
 print([r for r in cases if r['id'] in (57,112,128,279,364,698)])
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
