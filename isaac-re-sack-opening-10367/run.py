"""Private offline PE replay: sack contact branch and its source function. No installed game writes."""
from pathlib import Path
import sys,struct,json,random,hashlib
sys.dont_write_bytecode=True
N=Path(__file__).resolve().parent;sys.path.insert(0,str(N.parent/'isaac-re-pill-lifecycle-10362'))
from run_pool import Machine,U,X,G,APP,POOL,PLAYER,STACK,HEAP,STOP,C,b,base,p
import pefile
m=Machine();u=m.u;BP=STACK+0x30000;SP=STACK+0x20000;SACK=C+0xb000;ROOM=HEAP+0xc0000;CHILD=C+0xf000;VT=C+0xfe00;UP=STOP+32;OUT=C+0xd000
def fl(a,v):u.mem_write(a,struct.pack('<f',v))
def words(addr,n):return [m.r(addr+i*4) for i in range(n)]
def hook(u,a,sz,_):
 sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX);arg=lambda i:m.r(sp+i*4)
 def ret(pop=0,value=0):
  u.reg_write(X.UC_X86_REG_EAX,value);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
 if a==0x85bed0:
  # Actual descriptor -> spawn helper is the room factory boundary; velocity and origin are already computed.
  born.append([words(ecx,5),words(arg(1),2),words(arg(2),2)])
  assert arg(3)==SACK;m.w(CHILD,VT);m.w(VT+12,UP);ret(3,CHILD)
 elif a==UP:updated.append(len(born)-1);ret()
 elif a==0x6b84e0:
  requests.append([arg(i) for i in range(1,6)]) # observe, execute original deque insertion
 elif a==0x6dcb9c:
  ebp=u.reg_read(X.UC_X86_REG_EBP);start,end=words(ebp-0xa4,2);tables.extend(words(r,2) for r in range(start,end,8))
 elif a==0x6ec787: pass
for a in (0x85bed0,UP,0x6b84e0,0x6dcb9c):u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
# import host 32-bit CRT math and memmove when referenced with this exact PE.
crt=Path('C:/Windows/SysWOW64/ucrtbase.dll');dll=pefile.PE(str(crt));cb=0x50000000;dll.relocate_image(cb);u.mem_map(cb,dll.OPTIONAL_HEADER.SizeOfImage);u.mem_write(cb,dll.get_memory_mapped_image());m.w(0xb18820,cb+0x905d0);m.w(0xb18834,cb+0x93a60)
def run(sub,seed,mode='contact',dropSeed=None,origin=(280,240)):
 global born,requests,updated,tables
 born=[];requests=[];updated=[];tables=[];m.ptr=HEAP+0x1000
 u.mem_write(m.ptr,bytes(0xf000));u.mem_write(SP-0x3000,bytes(0x3400));u.mem_write(BP-0x400,bytes(0x400));u.mem_write(SACK,bytes(0x700));u.mem_write(OUT,bytes(0x44))
 m.w(0,0);m.w(G+0x18300,ROOM);m.w(G+0x1baa8,0);m.w(G+0x1baac,0);m.w(SACK+0x2c,69);m.w(SACK+0x30,sub);m.w(SACK+0x3ec,seed)
 for i,v in enumerate([dropSeed or seed,4,3,17]):m.w(SACK+0x3dc+i*4,v)
 fl(SACK+0x33c,origin[0]);fl(SACK+0x340,origin[1]);m.w(BP-0x8c,SACK);m.w(BP-0xc0,PLAYER);m.w(ROOM+0x7894,0)
 for k,v in [('EAX',69),('ECX',SACK),('EDI',PLAYER),('ESI',SACK),('EBP',BP),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80)]:u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
 if mode=='contact':a,z=0x6ec571,0x6ec7b6
 else:
  a,z=0x6dae40,STOP;m.w(SP,STOP);m.w(SP+4,OUT);m.w(SP+8,int(mode=='commit'));m.w(SP+12,PLAYER)
 try:u.emu_start(a,z,count=70000)
 except Exception as ex:raise RuntimeError((hex(u.reg_read(X.UC_X86_REG_EIP)),hex(m.r(u.reg_read(X.UC_X86_REG_ESP))),sub,seed,requests,born)) from ex
 assert u.reg_read(X.UC_X86_REG_EIP)==z
 return dict(sub=sub,seed=seed,drop=dropSeed or seed,mode=mode,origin=origin,table=tables,requests=requests,end=m.r(SACK+0x3dc),born=born,updates=updated,room=m.r(ROOM+0x7894)&255)
if __name__=='__main__':
 args=sys.argv[1:]
 if args[0]=='probe':
  print(run(1,123,'preview'));print(run(2,45678));exit()
 rng=random.Random(10367)
 seeds=[1,2,3,23,42,455,45678,0x7fff,0x8000,0x80000000,0xffffffff,*[rng.randrange(1,2**32) for _ in range(181)]]
 records=[run(sub,s,mode) for s in seeds for sub in (1,2) for mode in ('preview','commit','contact')]
 records.extend(run(sub,s,'contact',(s^0xabcdef) or 1,(35.25,132.75)) for s in seeds[:48] for sub in (1,2))
 with (N/args[0]).open('x') as out:json.dump(dict(pe=hashlib.sha256(p.read_bytes()).hexdigest(),crt=hashlib.sha256(crt.read_bytes()).hexdigest(),records=records),out,separators=(',',':'))
 print(len(records),sum(len(r['born']) for r in records))
