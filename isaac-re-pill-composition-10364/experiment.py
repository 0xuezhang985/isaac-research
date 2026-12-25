import sys,json
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-pill-lifecycle-10362')
from run_pool import *
m=Machine();u=m.u;sp=STACK+0x20000;bp=sp+0x400;vec=C+0x8000;counts=C+0x9000;slot=vec+49*16
def hook(u,a,size,unused):
 s=u.reg_read(X.UC_X86_REG_ESP);arg=m.r(s+4)
 if a==0x7588a0:delta.append(arg if arg<2**31 else arg-2**32);p=8
 else:delta.append('cleanup');p=0
 u.reg_write(X.UC_X86_REG_EIP,m.r(s));u.reg_write(X.UC_X86_REG_ESP,s+4+p)
for a in (0x7588a0,0x7caad0):u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def sample(seed,items,active,hp,horse):
 global delta
 delta=[];m.ptr=HEAP;m.items=items;m.active=active
 u.mem_write(bp-0x400,bytes(0x400));u.mem_write(counts,bytes(256));m.w(PLAYER+0x16d4,counts);m.w(PLAYER+0x1788,vec);m.w(PLAYER+0x178c,vec+800)
 m.w(PLAYER+0x1340,hp);m.w(PLAYER+0x1574,0);m.w(bp-0x1f4,horse);m.w(bp-0x224,slot)
 for i,x in enumerate([seed,5,9,7]):m.w(slot+4*i,x)
 for k,val in [('EDI',PLAYER),('EBP',bp),('ESP',sp),('ESI',49),('EFLAGS',2)]:u.reg_write(getattr(X,'UC_X86_REG_'+k),val)
 try:u.emu_start(0x7c588c,0x7c5b77,count=50000)
 except Exception as e:raise ValueError((hex(u.reg_read(X.UC_X86_REG_EIP)),)) from e
 assert u.reg_read(X.UC_X86_REG_EIP)==0x7c5b77
 c={i:m.r(counts+i*4) for i in range(50) if m.r(counts+i*4)}
 assert max(c.values())==horse+1,(horse,c)
 return [seed,items,active,hp,horse,c,m.r(PLAYER+0x1574),delta,m.r(slot)]
out=[sample(s,it,act,h,k) for s in [1,2,5,17,45,123,777,33333,0x12345678,0xffffffff] for it,act in [([],0),([75],0),([46],0),([303],0),([],303),([654],0),([75,654],0)] for h in [2,4] for k in [0,1]]
with (Path(__file__).parent/('exp-'+sys.argv[1]+'.json')).open('x') as f:json.dump(out,f,separators=(',',':'))
print(len(out),out[:2])
