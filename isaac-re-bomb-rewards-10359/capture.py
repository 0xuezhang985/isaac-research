"""Offline PE32 bounded reward-bomb paths; never launch or modify the target.
Usage: python -B capture.py NEW_OUTPUT.json
"""
from pathlib import Path
import sys,struct,json,hashlib,itertools
sys.dont_write_bytecode=True
HERE=Path(__file__).resolve().parent; SOURCE=Path('F:/xuhuohua/isaac-re-analysis')
sys.path.insert(0,str(SOURCE/'python_deps'))
import pefile,unicorn as U
from unicorn import x86_const as X
exe=SOURCE/'native_target/isaac-ng.exe';sha=lambda b:hashlib.sha256(b).hexdigest()
assert sha(exe.read_bytes())=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe));libfile=Path('C:/Windows/SysWOW64/ucrtbase.dll');lib=pefile.PE(str(libfile))
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
def image(p,at):
 b=p.get_memory_mapped_image(ImageBase=at);u.mem_map(at,(max(len(b),p.OPTIONAL_HEADER.SizeOfImage)+4095)&~4095);u.mem_write(at,b)
image(pe,0x400000);image(lib,0x50000000)
def w(a,*v):u.mem_write(a,struct.pack('<'+'I'*len(v),*v))
def rd(a,n=1):return struct.unpack('<'+'I'*n,u.mem_read(a,n*4))
r=lambda a:rd(a)[0]
def vf(a,*v):u.mem_write(a,struct.pack('<'+'f'*len(v),*v))
def floats(a,n=2):return list(struct.unpack('<'+'f'*n,u.mem_read(a,n*4)))
for name in [b'_libm_sse2_sin_precise',b'_libm_sse2_cos_precise']:
 dep=next(x for d in pe.DIRECTORY_ENTRY_IMPORT for x in d.imports if x.name==name)
 sym=next(x for x in lib.DIRECTORY_ENTRY_EXPORT.symbols if x.name==name);assert not sym.forwarder
 w(dep.address,0x50000000+sym.address)
obj=0x2000000;target=obj+0x2000;output=obj+0x4000;vt=obj+0x6000;game=obj+0x10000;sp=obj+0x59000;bp=sp+0x400
u.mem_map(obj,0x60000);remove=vt+0x100;w(vt+0x28,remove);w(0xc71678,game)
regs={k:getattr(X,'UC_X86_REG_'+k) for k in ('EIP','ESP','EBP','EDI','ESI','EAX','ECX','EDX','XMM0')}
def reg(k):return u.reg_read(regs[k])
def put(**kw):
 for k,v in kw.items():u.reg_write(regs[k],v)
def ret(n,v=0):
 s=reg('ESP');put(EAX=v,EIP=r(s),ESP=s+4+n*4)
def textat(p):
 b=bytes(u.mem_read(p,64));return b[:b.index(0)].decode()
events=[];given=0;scissors=False
def hook(u,a,sz,ud):
 s=reg('ESP');arg=lambda i:r(s+i*4)
 if a==0x6eef60:events.append(['global']);ret(0,given)
 elif a==0x428b20:
  assert reg('ECX')==game
  events.append(['spawn',arg(1),arg(2),arg(6),arg(7),floats(arg(3)),floats(arg(4)),arg(5)]);ret(7,output)
 elif a==remove:assert reg('ECX')==obj;events.append(['remove']);ret(0)
 elif a==0x44bfb0:assert arg(1)==63;events.append(['trinket',63]);ret(1,int(scissors))
 elif a==0x9568e0:events.append(['sound',arg(1)]);ret(4)
 elif a==0x703950:assert arg(1)==obj+0x33c;events.append(['target']);ret(1,target)
 elif a in [0x40a380,0x40a5d0]:events.append(['animation',textat(arg(1)),arg(2)]);ret(2,0)
 elif a==0x700060:
  assert arg(1)==obj+0x33c and arg(7)==obj+0xf0 and arg(8)==obj
  events.append(['blast',floats(s+8,1)[0],list(rd(s+12,4)),floats(s+36,1)[0],list(rd(s+40,4))]);ret(13)
for h in [0x6eef60,0x428b20,remove,0x44bfb0,0x9568e0,0x703950,0x40a380,0x40a5d0,0x700060]:u.hook_add(U.UC_HOOK_CODE,hook,begin=h,end=h)
def run(lo,hi,**kw):
 put(ESP=sp,EBP=bp,EDI=obj,ESI=obj+0x438,**kw);w(bp-0xa0,0);w(bp-0xc0,obj)
 try:u.emu_start(lo,hi,count=10000)
 except U.UcError as e:raise ValueError((hex(lo),hex(reg('EIP')),events)) from e
 assert reg('EIP')==hi,(hex(lo),hex(reg('EIP')),hex(hi))
def clear():
 u.mem_write(obj,bytes(0x5000));u.mem_write(sp-0x800,bytes(0x1000));w(obj,vt);events.clear()
def setup(v,seed):
 w(sp,0,4,v,0,seed);run(0x6a93a0,0x6a93e6,ECX=obj)
 assert rd(obj+0x3dc,4)==(seed,4,3,17);run(0x6a207a,0x6a2206)
 return [r(obj+0x410),r(obj+0x3dc),floats(obj+0x418,1)[0],floats(obj+0x44c,1)[0]]
def snapshot():
 return [r(obj+0x410),r(obj+0x3dc),int(u.mem_read(obj+0x173,1)[0]),r(obj+0x45c),floats(obj+0x360)]
def capture():
 global given,scissors
 cases={'convert':[],'init':[],'tick':[],'blast':[],'seek':[]}
 for val,sub in [(40,i) for i in range(8)]+[(20,3),(42,1)]:
  for seed in [1,842,0xffffffff]:
   clear();given=seed;w(obj+0x2c,val,sub);vf(obj+0x33c,20,-28);vf(obj+0x360,4,-2)
   end=0x6e43b1 if val!=40 else (0x6e6962 if sub in (3,5,6) else 0x6e4332)
   run(0x6e4283,end);cases['convert'].append([[val,sub,seed],events.copy()])
 for v in [0,3,4,8,15,17,18,20]:
  for seed in list(range(1,121))+[842,0x80000000,0xffffffff]:
   clear();cases['init'].append([[v,seed],setup(v,seed)])
 for v,t,sc, in itertools.product([0,3,4,8,18],[1,2,45],[False,True]):
  clear();scissors=sc;given=842;setup(v,842);w(obj+0x410,t);vf(obj+0x33c,20,-28);vf(obj+0x360,4,-2)
  run(0x6a422f,0x6a5a3c if t==1 and sc and v in (3,4,8,18) else 0x6a52da)
  cases['tick'].append([[v,t,sc],[r(obj+0x410),events.copy()]])
 for v,seed in itertools.product([0,3,4,18],[1,2,3,42,842,45678,0x80000000,0xffffffff]):
  clear();setup(v,seed);w(obj+0x410,0)
  for cycle in range(3 if v==18 else 1):
   w(obj+0x410,0);events.clear();run(0x6a422f,0x6a5271)
   cases['blast'].append([[v,seed,cycle],[snapshot(),events.copy()]])
 for v in [0,3,4,18]:
  for x,y,vx,vy in [(0,0,0,0),(3,4,0,0),(-3,4,0,0),(269.99997,0,0,0),(270,0,0,0),(270.00003,0,0,0),(275,0,-2,0),(260,0,2,0),(0,300,1,-8)]:
   for age in (19,20):
    clear();setup(v,1);vf(obj+0x360,-2,3);vf(obj+0x36c,2);vf(target+0x33c,x,y);vf(target+0x360,vx,vy);w(game+0x264f8,100);w(obj+0x328,100-age)
    run(0x6a52da,0x6a545a);cases['seek'].append([[v,*floats(target+0x33c),vx,vy,age],[floats(obj+0x360),floats(obj+0x36c,1)[0],events.copy()]])
 return cases
if __name__=='__main__':
 cases=capture();doc={'schema':1,'exeSha256':sha(exe.read_bytes()),'crtSha256':sha(libfile.read_bytes()),'scope':'Base.Init seed stores; Bomb.Init after base; Pickup.Update conversion; ownerless no-flag Bomb.Update after early logic. Spawn/lookup/disarm ownership/animation/sound/blast are observation or supplied boundaries; no original room, assets, collision, damage recipient or playback run.','cases':cases}
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(doc,f,separators=(',',':'));f.write('\n')
 print({k:len(v) for k,v in cases.items()})
