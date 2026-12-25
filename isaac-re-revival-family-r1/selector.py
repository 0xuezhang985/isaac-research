"""Execute installed PE instructions in an isolated prepared single-player frame. No process/save edits."""
from pathlib import Path
import sys,struct,json,hashlib
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-bone-slots-10368'))
from slots import env,uc,X,P,G,S,Z,wi,rd,prep,SHA
pe=env['pe'];U=env['U'];steps=env['instructions'];load=env['load'];ad=env['ADAPTERS'];cs=env['Cs'](env['CS_ARCH_X86'],env['CS_MODE_32'])
del ad[0x7706e0]
def window(a,b):
 raw=pe.bytes_at(a,b-a);load(a,raw);steps.update(i.address for i in cs.disasm(raw,a))
for a,b in [(0x7a0fe0,0x7a1015),(0x7a1020,0x7a1090),(0x7a12d4,0x7a1335),(0x7a1848,0x7a1ca5),(0x7bf670,0x7bf6ba),(0x5b17c0,0x5b1820),(0x7e9020,0x7e9050)]:window(a,b)
ids=[11,81,688,212,332,161,311,619];counts=G+0x5000;rng=G+0xb000;trng=G+0x10500;base=G+0x2500
load(0xc812a0,struct.pack('<II',base,base+4))
seen=[];removed=[];dispatch=[];tr={};flow=[]
stops={0x7a1335,0x7a21c4,0x7a1ca1}
adapters={0x7706e0:8,0x78f840:16,0x7a23a0:8,0x7cb6e0:4,0x7a3430:8,0x771f60:4,0x9304f0:12}
def reg(k):return uc.reg_read(getattr(X,'UC_X86_REG_'+k))
def setr(k,v):uc.reg_write(getattr(X,'UC_X86_REG_'+k),v)
def hook(u,a,size,_):
 if a in stops:u.emu_stop();return
 sp=reg('ESP');get=lambda i:rd(sp+i*4)
 if a not in adapters:return
 id=get(1);v=0
 if a==0x7706e0:
  assert reg('ECX')==P and get(2)==0 and id in ids;seen.append(id);v=int(rd(counts+id*4)>0)
 elif a==0x78f840:
  assert reg('ECX')==P and [get(2),get(3),get(4)]==[0,0,1] and rd(counts+id*4)>0
  wi(counts+id*4,rd(counts+id*4)-1);removed.append(id)
 elif a==0x7a23a0:
  assert reg('ECX')==P and get(2)==1;dispatch.append(['item',id])
 elif a==0x7cb6e0:
  assert id in [28,23];v=tr.get(id,0)
 elif a==0x7a3430:assert reg('ECX')==P;dispatch.append(['trinket',id])
 elif a==0x771f60:assert id==23
 elif a==0x9304f0:pass
 setr('EAX',v);setr('ESP',sp+4+adapters[a]);setr('EIP',get(0))
for a in [*stops,*adapters]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
 uc.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def prepare(hero,owned,cat,seed):
 prep([6,0,0,0,0,0],hero);wi(base,P);wi(P+0x16c8,counts);wi(P+0x137e,cat);wi(P+0x1770,rng);wi(P+0x1774,rng+16*740);wi(P+0x177c,trng);wi(P+0x1780,trng+16*180)
 for id,n in owned.items():wi(counts+int(id)*4,n)
 wi(rng+212*16,seed)
def run(start):
 try:uc.emu_start(start,Z,count=10000)
 except Exception as e:raise AssertionError((hex(start),hex(reg('EIP')),str(e))) from e
 return reg('EIP')
def frame():
 sp=S+0x2300;bp=S+0x4400;uc.mem_write(sp-0x1000,bytes(0x3400));wi(sp+0xc,P)
 for k,v in [('ESP',sp),('EBP',bp),('EBX',P),('EDI',P),('ESI',P),('ECX',P),('EAX',0),('EDX',0),('EFLAGS',2)]:setr(k,v)
 return sp,bp
def extra():
 sp,bp=frame();wi(sp,Z);assert run(0x7bf670)==Z;return reg('EAX')
def one(preview):
 sp,bp=frame();wi(bp+8,preview);seen.clear();removed.clear();dispatch.clear()
 end=run(0x7a12d4);assert end in stops
 return [end==0x7a21c4 if preview else list(dispatch),list(removed),struct.unpack('<h',uc.mem_read(P+0x137e,2))[0],rd(rng+212*16)&0xffffffff,list(seen),extra()]
def generate():
 rows=[]
 for hero in [0,8,31]:
  for mask in range(256):
   owned={id:1 for i,id in enumerate(ids) if mask&(1<<i)}
   for seed in [42,43]:
    cat=9 if 81 in owned else 0;prepare(hero,owned,cat,seed);before=extra();test=one(1);use=one(0)
    rows.append([hero,mask,seed,before,test,use])
 chains=[]
 for n in (1,2,3):
  prepare(0,{81:n,11:2,161:1},9*n,42);chain=[]
  for _ in range(9*n+4):chain.append([one(1),one(0)])
  chains.append([n,chain])
 return dict(pe=SHA,ids=ids,rows=rows,chains=chains)
if __name__=='__main__':
 result=generate()
 with Path(sys.argv[1]).open('x') as f:json.dump(result,f,separators=(',',':'))
