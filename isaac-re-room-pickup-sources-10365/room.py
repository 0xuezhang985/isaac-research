from pathlib import Path
import hashlib,json,sys,struct
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-pill-lifecycle-10362')
from run_pool import *
import pefile
m=Machine();u=m.u
ROOM=POOL;BP=STACK+0x30000;SP=STACK+0x28000;RNG=C+0xaa00;V=HEAP+0xa0000;E=HEAP+0x10000;VT=HEAP+0xb0000;UPDATE=STOP+0x80
pf=lambda a,v:u.mem_write(a,struct.pack('<f',v))
rf=lambda a:struct.unpack('<f',u.mem_read(a,4))[0]
crt=Path('C:/Windows/SysWOW64/ucrtbase.dll');dll=pefile.PE(str(crt));cb=0x50000000;dll.relocate_image(cb);u.mem_map(cb,dll.OPTIONAL_HEADER.SizeOfImage);u.mem_write(cb,dll.get_memory_mapped_image());m.w(0xb18820,cb+0x905d0);m.w(0xb18834,cb+0x93a60)
def regs():
 return u.reg_read(X.UC_X86_REG_ECX),u.reg_read(X.UC_X86_REG_ESP)
def hook(u,a,sz,d):
 global stream
 ecx,sp=regs();arg=lambda i:m.r(sp+4*i)
 def ret(pop,val=0):
  u.reg_write(X.UC_X86_REG_EAX,val&0xffffffff);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
 if a==0x407480:ret(0,ROOM)
 elif a==0x812f50:
  dest,ori=arg(1),arg(2);x,y=rf(ori),rf(ori+4)
  pf(dest,max(40,min(40+40*12,x)));pf(dest+4,max(120,min(120+40*6,y)));ret(5,dest)
 elif a==0x7f0800:ret(1,int(arg(1) in blocks))
 elif a==0x6eef60:
  # Explicit external RNG words; verify they are requested once per pill drop.
  stream=(stream*1664525+1013904223)&0xffffffff;ret(0,stream)
 elif a==0x428b20:
  typ,var,pos,vel,owner,sub,seed=[arg(i) for i in range(1,8)];assert typ==5 and owner==PLAYER and vel==0xc7b640
  ent=E+0x700*len(entities);entities.append(ent);m.w(ent,VT);m.w(VT+12,UPDATE);m.w(ent+0x28,typ);m.w(ent+0x554,0);x=rf(pos);y=rf(pos+4);pf(ent+0x33c,x);pf(ent+0x340,y);m.w(V+4*(len(entities)-1),ent);m.w(ROOM+0x1264,len(entities))
  drops.append([var,sub,seed,x,y]);ret(7,ent)
 elif a==UPDATE:updates.append(len(drops)-1);ret(0)
 elif a==0x7ce420:ret(0) # unrelated ordinary character update after red-heart clamp
 elif a==0x771550:assert arg(1)==22;ret(2,0)
 else:raise ValueError(hex(a))
for a in [0x407480,0x812f50,0x7f0800,0x6eef60,0x428b20,UPDATE,0x7ce420,0x771550]:u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def sample(kind,id,seed,big,maxhp,hp,blocked,origin):
 global blocks,entities,drops,updates,stream
 stream=seed;blocks=set(blocked);entities=[];drops=[];updates=[]
 u.mem_write(ROOM,bytes(0x4000));u.mem_write(PLAYER,bytes(0x8000));u.mem_write(BP-0x600,bytes(0x600));m.w(G+0x18300,ROOM);m.w(ROOM+0xc,13);m.w(ROOM+0x10,7);m.w(ROOM+0x125c,V);m.w(PLAYER+0x1340,maxhp);m.w(PLAYER+0x1344,hp);m.w(PLAYER+0x134c,4);pf(PLAYER+0x33c,origin[0]);pf(PLAYER+0x340,origin[1])
 for i,x in enumerate([seed,5,9,7]):m.w(RNG+4*i,x)
 for k,v in [('EDI',PLAYER),('ESI',RNG),('EBP',BP),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80)]:u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
 if kind=='card':
  m.w(BP-0x294,RNG);m.w(BP-0x29d,big);begin=m.r(0x7b8a00+(id-1)*4);end=0x7b897c
 else:m.w(BP-0x224,RNG);m.w(BP-0x1f4,big);begin=m.r(0x7c77e4+id*4);end=0x7c5fcc
 try:u.emu_start(begin,end,count=2500000)
 except Exception as ex:raise RuntimeError((kind,id,hex(u.reg_read(X.UC_X86_REG_EIP)),len(drops),len(entities))) from ex
 assert u.reg_read(X.UC_X86_REG_EIP)==end,(kind,id,hex(u.reg_read(X.UC_X86_REG_EIP)))
 for row,ent in zip(drops,entities):row.append(m.r(ent+0x554))
 return dict(kind=kind,id=id,seed=seed,big=big,maxHp=maxhp,hp=hp,blocks=blocked,origin=origin,afterHp=m.r(PLAYER+0x1344),soul=m.r(PLAYER+0x134c),endRng=m.r(RNG),drops=drops,immediateUpdates=updates)
if __name__=='__main__':
 out=[sample(k,id,s,b,cap,h,blk,o) for k,id in [('pill',21),('card',6),('card',7),('card',9),('card',79)] for s in [1,7,19,128,0xffffffff] for b in [0,1] for cap,h,blk,o in [(0,0,[],[280,240]),(6,1,[46,58],[280,240]),(6,5,[],[45,123]),(12,6,[0,1,14,39],[510,345])]]
 with (Path(__file__).parent/('room-'+sys.argv[1]+'.json')).open('x') as f:json.dump(out,f,separators=(',',':'))
 print(len(out),out[1])
