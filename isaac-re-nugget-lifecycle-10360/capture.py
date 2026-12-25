"""Replay original PE instruction paths, no native process launch or disk mutation. New output only."""
from pathlib import Path
import sys,struct,json,hashlib,itertools
D=Path('F:/xuhuohua/isaac-re-analysis');sys.path.insert(0,str(D/'python_deps'))
import unicorn as ulib,pefile
from unicorn import x86_const as X
N=Path(__file__).parent;raw=(D/'native_target/isaac-ng.exe').read_bytes();sha=hashlib.sha256(raw).hexdigest()
assert sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(data=raw);u=ulib.Uc(ulib.UC_ARCH_X86,ulib.UC_MODE_32);img=pe.get_memory_mapped_image();u.mem_map(0x400000,(max(len(img),pe.OPTIONAL_HEADER.SizeOfImage)+4095)&~4095);u.mem_write(0x400000,img)
base=0x3000000;u.mem_map(base,0xa0000);u.mem_map(0,0x1000);g=base;p=base+0x30000;p2=p+0x4000;obj=p+0x8000;listp=p+0x9000;rg=p+0xb000;sp=base+0x70000;bp=sp+0x1000;end=base+0x88000;blocks=[base+0x50000+i*0x1000 for i in range(3)]
def w(a,*v):u.mem_write(a,struct.pack('<'+'I'*len(v),*[x&0xffffffff for x in v]))
def r(a):return int.from_bytes(u.mem_read(a,4),'little')
def w8(a,v):u.mem_write(a,bytes([v]))
def b(a,n=1):return list(u.mem_read(a,n))
def reg(k):return u.reg_read(getattr(X,'UC_X86_REG_'+k))
def put(**k):
 for x,v in k.items():u.reg_write(getattr(X,'UC_X86_REG_'+x),v)
def ret(args,v=0):
 a=reg('ESP');put(EIP=r(a),ESP=a+4+args*4,EAX=v)
w(0xc71678,g)
def reset():
 global events,owners,pool,down,flag
 events=[];owners={};pool={};down=True;flag=False
 u.mem_write(p,bytes(0x11000));u.mem_write(sp-2048,bytes(0x2000));w(0,0);w(g+0x1baa8,listp,listp);w(g+0x22ed4,0,0,73);w(p+6000,rg);w(rg+0x17a0,1,4,3,17)
def roster(rows):
 for i,(kind,t,id619) in enumerate(rows):
  who=[p,p2][i];w(listp+4*i,who);w(who+0x2c,kind);w(who+0x13c0,t);owners[who]=id619
 w(g+0x1baa8,listp,listp+4*len(rows))
produceNative=False
def hook(u,a,sz,_):
 ecx=reg('ECX');s=reg('ESP');arg=lambda n:r(s+n*4)
 if a==0x7706e0:
  assert arg(1)==619 and arg(2)==0;events.append(['query619',0 if ecx==p else 1]);ret(2,owners[ecx])
 elif a==0x7597e0:assert arg(1)==128;events.append(['refresh',128]);ret(1)
 elif a==0x417430:assert arg(1)==0x800 and arg(2)==0;ret(2,flag)
 elif a==0x9561e0:assert arg(1)==8 and arg(3)==p;ret(4,down)
 elif a==0x7d7290:
  events.append(['spell',arg(1)])
  if not produceNative:ret(1)
 elif a==0x4a11c0:
  # Empty vector's first insertion: supply storage; all subsequent weights, selections and shuffle execute in the PE.
  assert r(ecx)==0 and r(ecx+4)==0 and arg(1)==0
  assert ecx not in pool;dest=blocks[len(pool)];pool[ecx]=dest
  u.mem_write(dest,bytes(u.mem_read(arg(2),8)));w(ecx,dest,dest+8,dest+128);ret(2,dest)
 elif a==0xaef15c:assert arg(1) in blocks;ret(0)
for addr in [0x7706e0,0x7597e0,0x417430,0x9561e0,0x7d7290,0x4a11c0,0xaef15c]:u.hook_add(ulib.UC_HOOK_CODE,hook,begin=addr,end=addr)
def stop(u,a,_size,_):u.emu_stop()
for addr in [end,0x6ec7e5,0x6ebf92,0x781044,0x78104a,0x781b84]:u.hook_add(ulib.UC_HOOK_CODE,stop,begin=addr,end=addr)
def run(a,stops,**kw):
 put(ESP=sp,EBP=bp,**kw)
 try:u.emu_start(a,0,count=30000)
 except ulib.UcError as err:raise ValueError((hex(reg('EIP')),hex(a),events,pool)) from err
 ep=reg('EIP');assert ep in stops,(hex(a),hex(ep),events);return ep
def wallet():return [r(p+0x1f54),r(g+0x22ed4),r(g+0x22edc)]
configs=[[],[[0,25,0]],[[0,25,1]],[[0,0,1]],[[1,25,1]],[[0,0,1],[0,25,1]],[[0,25,0],[1,25,1]]]
def queues():return [b(p+0x1f58,6),b(p+0x1f5e,b(p+0x1f72)[0]),r(rg+0x17a0)]
def state(q,bag,seed,shifts):
 u.mem_write(p+0x1f58,bytes(q));w8(p+0x1f72,len(bag))
 if bag:u.mem_write(p+0x1f5e,bytes(bag))
 w(rg+0x17a0,seed,*shifts)
if __name__=='__main__':
 credits=[]
 for cfg,stock,delta,hud in itertools.product(configs,[0,1,8,9,28,29],[0,1,3,-1,-30,50],[0,2]):
  reset();roster(cfg);w(p+0x1f54,stock);w(g+0x22ed4,hud);w(sp,end,delta);run(0x7d65e0,[end],ECX=p)
  credits.append([[cfg,stock,delta,hud],wallet(),events.copy()])
 touch=[]
 for v,sub,stock,cfg in itertools.product([41,42,43],[0,1,2],[0,8,9,28,29],configs):
  reset();roster(cfg);w(p+0x1f54,stock);w(obj+0x30,sub);ep=run(0x6ec7bb,[0x6ec7e5,0x6ebf92],EAX=v,EDI=p,ESI=obj)
  touch.append([[v,sub,stock,cfg],wallet(),b(bp-0x85)[0],events.copy()])
 fills=[]
 for seed,shifts,q,bag in itertools.product([1,37,234567,0x80000001,0xffffffff],[[4,3,17],[5,9,7]],[[0]*6,[3,0,9,0,4,0],[10,4,2,5,9,8]],[[],[8],[1,3,5,7,9,11]]):
  reset();state(q,bag,seed,shifts);w(sp,end);run(0x7d6670,[end],ECX=p)
  fills.append([[q,bag,seed,shifts],queues()])
 uses=[]
 for role,on,wait,flagged,pressed,stock,bag in itertools.product([0,25,40],[0,1],[0,3],[0,1],[0,1],[0,1,9],[[],[3,5,8]]):
  reset();roster([[0,role,0]]);down=bool(pressed);flag=bool(flagged);w8(p+0x410,on);w(p+0x414,wait);w(p+0x1f54,stock)
  q=[11,7,1,2,3,4];state(q,bag,37,[4,3,17]);ep=run(0x780f6a,[0x781044,0x78104a,0x781b84],EDI=p,ECX=p)
  uses.append([[role,on,wait,flagged,pressed,stock,bag],hex(ep),wallet(),queues(),events.copy(),r(p+0x1378)])
 res={'sha256':sha,'credits':credits,'contacts':touch,'fills':fills,'uses':uses}
 with (N/sys.argv[1]).open('x',encoding='utf8') as f:json.dump(res,f,separators=(',',':'));f.write('\n')
 print({k:len(v) for k,v in res.items() if k!='sha256'})
