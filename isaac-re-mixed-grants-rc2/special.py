"""Collectible table -> bone consumer -> spawn ABI. Position finder/allocator/config predicates are explicit boundaries."""
from pathlib import Path
import sys,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-bone-settle-10370'))
from settle import *
for a,b in [(0x75fb85,0x75fbba),(0x7608e5,0x760916),(0x7611d3,0x76132b),(0x7627f9,0x762806),(0x7e90f0,0x7e912e)]:
 raw=pe.bytes_at(a,b-a);load(a,raw);steps.update(i.address for i in cs.disasm(raw,a))
for a,n in [(0x762ec0,0x6c),(0x762f2c,0xef)]:load(a,pe.bytes_at(a,n))
load(0xc7b640,bytes(8))
load(0xc7169c,struct.pack('<I',G+0x5000));end=0x762806
births=[];spot=[];targetIds=[541,547,548]
def observe(u,a,size,_):
 if a==end:u.emu_stop();return
 sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda i:rd(sp+4+i*4)&0xffffffff
 if a==0x813520:
  assert arg(1)==P+0x33c and arg(2)==0x42200000 and [arg(i) for i in (3,4,5)]==[0,0,0]
  pos=arg(0);wi(pos,0x42a00000+len(spot));wi(pos+4,0x43200000);spot.append(pos);k,v=24,pos
 elif a==0x734130:
  assert arg(0)==21;k,v=4,unlocked
 else:
  assert arg(2)==spot[-1] and arg(3)==0xc7b640 and arg(4)==P
  ent=G+0x11000+0x800*len(births);births.append([arg(0),arg(1),arg(5),arg(6),ent]);k,v=28,ent
 u.reg_write(X.UC_X86_REG_EAX,v);u.reg_write(X.UC_X86_REG_ESP,sp+k+4);u.reg_write(X.UC_X86_REG_EIP,rd(sp))
for a in [0x813520,0x428b20,0x734130,end]:load(a,b'\xc3');steps.add(a);uc.hook_add(U.UC_HOOK_CODE,observe,begin=a,end=a)
def one(id,flag,permit,app,seed,h):
 global unlocked
 unlocked=permit;prep(h,0);bp,sp=frame();births.clear();spot.clear()
 arr=G+0x6000;rng=arr+id*16;wi(P+0x1770,arr);wi(G+0x18300,G+0x23000);wi(bp-0x1dc,id);wi(bp-0x1c0,flag);wi(G+0x5000+0xc7,app)
 for i,v in enumerate([seed,5,9,7]):wi(rng+4*i,v)
 uc.emu_start(0x75fb85,Z,count=90000);assert uc.reg_read(X.UC_X86_REG_EIP)==end and uc.reg_read(X.UC_X86_REG_ESP)==sp
 return [id,flag,permit,app,seed,h,state(),[(t,v,s,k,rd(a+0x554)) for t,v,s,k,a in births],rd(rng)&0xffffffff]
rows=[one(i,f,t,b,seed,h) for i in targetIds for f in [0,1] for t in [0,1] for b in [0,1] for seed in [1,55,12345,0xfffffffe] for h in [[6,6,0,0,0,0],[2,4,3,1,2,9],[22,23,0,0,1,1]]]
with Path(sys.argv[1]).open('x') as fp:json.dump(rows,fp,separators=(',',':'))
