"""EvaluateItems flying-cache slice; inventory counts supplied at its native accessor, not a new item table."""
from pathlib import Path
import sys,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-bone-settle-10370'))
from settle import *
low,stop=0x76ac50,0x76aea1;raw=pe.bytes_at(low,stop-low);load(low,raw);steps.update(i.address for i in cs.disasm(raw,low))
ids=[185,184,181,179,159,130,82,20];seen=[];inventory={}
exts={0x770ca0:8,0x930a70:4,0x7aa7c0:4,0x930640:4}
def probe(u,a,size,_):
 if a==stop:u.emu_stop();return
 sp=u.reg_read(X.UC_X86_REG_ESP);v=0
 if a==0x770ca0:
  ident=rd(sp+4);assert ident in ids and rd(sp+8)==0;seen.append(ident);v=inventory.get(ident,0)
 u.reg_write(X.UC_X86_REG_EAX,v);u.reg_write(X.UC_X86_REG_ESP,sp+4+exts[a]);u.reg_write(X.UC_X86_REG_EIP,rd(sp))
for a in [*exts,stop]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,probe,begin=a,end=a)
def row(hero,ident):
 prep([6,6,0,0,0,0],hero);out=[]
 for count,backup in [(0,0),(1,0),(2,0),(1,1),(0,1),(0,0)]:
  inventory.clear();inventory[ident]=count
  if backup:inventory[185]=inventory.get(185,0)+backup
  before=uc.mem_read(P+0x1570,1)[0];bp,sp=frame();seen.clear();uc.emu_start(low,Z,count=8000)
  assert uc.reg_read(X.UC_X86_REG_EIP)==stop and seen==ids and uc.reg_read(X.UC_X86_REG_ESP)==sp
  out.append([count,backup,before,uc.mem_read(P+0x1570,1)[0]])
 return [hero,ident,out]
if __name__=='__main__':
 with Path(sys.argv[1]).open('x') as f:json.dump([row(h,i) for h in [0,1,2,3,6] for i in [*ids,178,180]],f,separators=(',',':'))
