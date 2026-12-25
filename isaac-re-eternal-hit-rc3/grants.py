"""Original table-selected sources feeding AddEternalHearts; health + presentation request, no OEM files saved here."""
from pathlib import Path
import json,sys
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-bone-settle-10370'))
from settle import *
for a,b in [(0x758bd0,0x758cf7),(0x75fb85,0x75fbdc),(0x760333,0x76034e),(0x7608e5,0x760916),(0x761701,0x761720),(0x5b565b,0x5b567f)]:
 raw=pe.bytes_at(a,b-a);load(a,raw);steps.update(i.address for i in cs.disasm(raw,a))
for a,n in [(0x762d4c,0x74),(0x762dc4,252),(0x76301c,0x64),(0x763080,145)]:load(a,pe.bytes_at(a,n))
def select(tab,entry):return int.from_bytes(pe.bytes_at(tab+4*pe.bytes_at(entry,1)[0],4),'little')
assert [select(0x762d4c,0x762dc4+179-12),select(0x76301c,0x763080+601-588),select(0x5c73a0,0x5c746c+146-33)]==[0x760333,0x760333,0x5b565b]
ends=[0x762806,0x5b46d8];req=[]
def hooks(u,a,size,_):
 if a in ends:u.emu_stop();return
 sp=u.reg_read(X.UC_X86_REG_ESP);args=[rd(sp+i) for i in (4,8,12)];assert args==[13,1,0];req.append(args);u.reg_write(X.UC_X86_REG_EIP,rd(sp));u.reg_write(X.UC_X86_REG_ESP,sp+16)
for a in [*ends,0x9ad210]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,hooks,begin=a,end=a)
def sample(identifier,hero,h,e,on):
 prep(h,hero);wi(P+0x1348,e);out=[]
 for _ in range(3):
  bp,sp=frame();req.clear();wi(P+0x1770,G+0x4000);wi(bp-0x1dc,identifier);wi(bp-0x1c0,on);wi(bp-0x5d0,P);wi(P+0x2c,int(not on) if identifier==146 else 0)
  uc.emu_start(0x5b565b if identifier==146 else 0x75fb85,Z,count=70000)
  assert uc.reg_read(X.UC_X86_REG_EIP)==ends[int(identifier==146)] and uc.reg_read(X.UC_X86_REG_ESP)==sp
  out.append([state(),rd(P+0x1348),list(req)])
 return [identifier,hero,h,e,on,out]
if __name__=='__main__':
 rows=[sample(i,k,h,e,on) for i in [146,179,601] for k in [0,1,2,3,6] for h in [[0,0,0,0,0,0],[6,3,1,1,1,2],[22,22,2,1,0,0],[22,24,0,0,1,1],[24,20,0,0,0,0],[0,4,20,341,2,3]] for e in (0,1) for on in (0,1)]
 with Path(sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
