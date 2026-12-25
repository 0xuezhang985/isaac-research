"""Original Box of Friends ordinary grant selector, effect storage and room clear. Local bounded replay."""
from pathlib import Path
import sys,struct,json,hashlib,collections
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-reverse-stars-10352')
from rewards import m,P,GAME,APP,ROOM,STACK,END,X
import unicorn as U
here=Path(__file__).resolve().parent
fam=[8,10,57,67,73,88,95,99,100,113,163,167,174,188,207,267,268,269,275,322,360,361,390,431,435,471,472,537,608,679]
class Sim:
 def __init__(self):
  original=m['Runner']();self.u=u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
  for lo,hi,_ in original.uc.mem_regions():u.mem_map(lo,hi-lo+1)
  for _,a,_,b in original.sections:u.mem_write(a,b)
  self.count=collections.Counter()
  for addr in [0x7706e0,0x7db8d0,0x75d1d0,0x793970,0xaf08bd,0x5bc48d,0x5b3e24,0x9302e0,0x41b690,0x770ca0,0x930a70,0x5b1500,0x72fe30,0x930220]:
   u.hook_add(U.UC_HOOK_CODE,self.hook,begin=addr,end=addr)
 def pi(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def hook(self,u,a,sz,unused):
  self.count[hex(a)]+=1;sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda n:self.ri(sp+4*n)
  def ret(pop,val=0):u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_EIP,arg(0));u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
  if a in [0x5bc48d,0x5b3e24]:u.emu_stop();return
  if a==0x7706e0: # unrelated special items/transform producers absent, not the real outer GetCollectibleNum
   assert arg(1) in [392,413,412,191],arg(1);ret(8);return
  if a==0x7db8d0:ret(0,0xffffffff);return # ordinary character without special birthright form
  if a==0x75d1d0:self.costumes.append(self.ri(arg(1)+4));ret(8);return
  if a==0x793970:self.cleanups.append([self.ri(arg(1)),self.ri(arg(1)+4),arg(2)]);ret(8);return
  if a==0xaf08bd:
   assert self.buf<=arg(1)<=arg(2)<=self.buf+0x800
   if arg(3):u.mem_write(arg(1),bytes(u.mem_read(arg(2),arg(3))))
   ret(0,arg(1));return
  if a==0x9302e0:self.requests.append([arg(1),arg(2),arg(3)])
 def setup(self,held,initial,entities,deny=(),disabled=False,child=False):
  u=self.u
  for a,n in m['REGIONS']:u.mem_write(a,bytes(n))
  self.pi(0xc71678,GAME);self.pi(0xc7169c,APP);self.pi(GAME+0x18300,ROOM)
  self.table=0x17000000;ptr=0x17002000;config=0x17004000;self.buf=0x17050000;self.vec=P+0x1508;self.ebp=STACK+0x10000
  self.pi(self.vec+4,self.buf);self.pi(self.vec+8,self.buf);self.pi(self.vec+12,self.buf+0x800);self.pi(self.vec+20,P);self.pi(P+0x2c,int(child));self.pi(P+0x16c8,self.table);self.pi(P+0x16cc,self.table+4*740)
  self.pi(APP+0x2a404,ptr);self.pi(APP+0x2a408,ptr+4*740)
  self.ids=sorted(set(fam+[3,34,43,61,235,357]+list(held)+list(initial)))
  for i in self.ids:
   c=config+i*0xe0;self.pi(ptr+4*i,c);self.pi(c,4 if i in fam or i in (43,61,235) else 3 if i in (34,357) else 1);self.pi(c+4,i);self.pi(c+0x54,0x100);self.pi(c+0xb8,0x8000000 if i in deny else 0);self.pi(self.table+4*i,held.get(i,0))
  self.requests=[];self.costumes=[];self.cleanups=[]
  for i,n in initial.items():self.call(0x9302e0,self.vec,[i,1,n])
  u.mem_write(self.vec+17,bytes([int(disabled)]));self.pi(self.ebp-0x5d0,P);self.pi(ROOM+0x1218+0x44,0x17058000)
  # Populate real room vector with type=3 as well as a non-familiar type=10 and type=5.
  kinds=[3]*entities+[5,10];self.pi(ROOM+0x1218+0x4c,len(kinds))
  for n,t in enumerate(kinds):
   en=0x17060000+n*0x80;self.pi(0x17058000+n*4,en);self.pi(en+0x28,t)
 def call(self,addr,ecx,args):
  u=self.u;sp=STACK+0x18000;self.pi(sp,END)
  for n,v in enumerate(args,1):self.pi(sp+4*n,v)
  for k,v in [(X.UC_X86_REG_EBP,self.ebp),(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_ECX,ecx),(X.UC_X86_REG_EFLAGS,2)]:u.reg_write(k,v)
  try:u.emu_start(addr,END,count=200000)
  except Exception:print('at',hex(u.reg_read(X.UC_X86_REG_EIP)));raise
  stop=u.reg_read(X.UC_X86_REG_EIP);assert stop in [0x5bc48d,0x5b3e24,END],hex(stop)
  return stop
 def snapshot(self):
  return {'effects':[[self.ri(self.ri(p)),self.ri(self.ri(p)+4),self.ri(p+4),self.ri(p+8)] for p in range(self.buf,self.ri(self.vec+8),16)],'physical':[[i,self.ri(self.table+4*i)] for i in self.ids if self.ri(self.table+4*i)]}
 def case(self,held,initial,entities,deny=(),disabled=False,child=False):
  self.setup(held,initial,entities,deny,disabled,child);steps=[]
  for op in ['use','use','clear']:
   self.requests=[];self.costumes=[];self.cleanups=[];stop=self.call(0x9306c0,self.vec,[0]) if op=='clear' else self.call(0x5bc34d,P,[])
   steps.append(dict(op=op,stop=hex(stop),requests=self.requests,costumes=self.costumes,cleanups=self.cleanups,**self.snapshot()))
  return dict(held=held,initial=initial,entities=entities,deny=list(deny),disabled=disabled,child=child,steps=steps)
def main(out):
 assert out.parent==here and not out.exists();r=Sim();rows=[]
 for i in fam:
  for n,t in [(1,0),(2,1),(0,1),(3,0)]:rows.append(r.case({i:n} if n else {},{i:t} if t else {},n+t))
 for cap in (0,1,57,58,59,60,61):
  for held,init,deny in [({}, {},()),({8:2,113:1,679:1,3:1},{},()),({8:1,113:1,679:1},{8:1},[113]),({8:1},{},[8]),({3:1,34:1,43:1,61:1,235:1},{},())]:
   rows.append(r.case(held,init,cap,deny))
 rows.extend([r.case({8:1},{},0,disabled=True),r.case({8:1},{},0,child=True)])
 with out.open('x',encoding='utf8') as f:json.dump(dict(pe=m['PE_SHA'],script=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),rows=rows,invocations=r.count),f,separators=(',',':'));f.write('\n')
 print(len(rows),sum(len(row['steps']) for row in rows),r.count)
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
