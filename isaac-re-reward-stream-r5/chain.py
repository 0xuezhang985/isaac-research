"""Ordinary single-player warm-config familiar factory -> Init -> Update -> clear. No live process or save."""
from pathlib import Path
import math,sys,json,struct,collections,hashlib
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-revival-family-r1'))
from selector import pe,SHA
import unicorn as U
from unicorn import x86_const as X
F,O,C,V,G,A,R,S,Z,M,Q=0x10000000,0x10010000,0x10020000,0x10030000,0x10200000,0x10300000,0x10400000,0x20000000,0x30000000,0x10022000,0x10024000
class Chain:
 def __init__(self):
  self.u=u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+v+n for v,n,_ in pe.sections);u.mem_map(pe.base,(end-pe.base+4095)&~4095)
  for v,n,o in pe.sections:
   if n:u.mem_write(pe.base+v,pe.data[o:o+n])
  for a,n in [(0,4096),(F,0x80000),(G,0x80000),(A,0x50000),(R,0x20000),(S,0x20000),(Z,4096)]:u.mem_map(a,n)
  self.trace=collections.deque(maxlen=18);self.counts=collections.Counter();self.access=[];self.events=[];self.phase='setup';root=Path(__file__).resolve().parents[1]/'skyfall-bastion/isaac-survivors';actors=json.loads((root/'assets/data.json').read_bytes())['actors'];self.actors={v:set(actors[k]['animations']) for v,k in [(20,'famBombBag'),(21,'famSackOfPennies'),(22,'famLittleChad'),(23,'famTheRelic'),(57,'famMysterySack')]}
  import xml.etree.ElementTree as ET
  packs=root.parents[1]/'isaac-re-analysis/resource_work/all_assets_by_pack';srcs=[packs/t for t in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')]
  for n in ET.parse(srcs[0]/'entities2.xml').getroot():
   if n.get('id')=='3' and n.get('variant') in ('82','91','114'):
    src=next(rt/'gfx'/n.get('anm2path') for rt in srcs if (rt/'gfx'/n.get('anm2path')).is_file());self.actors[int(n.get('variant'))]={a.get('Name') for a in ET.parse(src).findall('./Animations/Animation')}
  self.external={0x734180,0x41af60,Z+0x10,0xaf05df,0x41d540,0x41d520,0x813520,0x428b20,0xa0f500,0x40a5d0,0xa15770,0xa0f4c0,0x6f0090,0x694fb0,0x40bd50,0x418500,0xa68490,0x4cdcf0,0x4cf210,0xaef12b,0x6eef60,0x7706e0,0x771550,0x7cb6e0,0x956780,0x92dc30}
  for a in self.external:u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  for a in [0x6fe410,0x60de70,0x6a93a0,0x61da10,0x612bb0,0x62aab0]:u.hook_add(U.UC_HOOK_CODE,self.entry,begin=a,end=a)
  u.hook_add(U.UC_HOOK_MEM_READ|U.UC_HOOK_MEM_WRITE,self.mem,begin=F+0x3dc,end=F+0x3eb)
  u.hook_add(U.UC_HOOK_MEM_INVALID,self.missing);u.hook_add(U.UC_HOOK_CODE,self.zero,begin=0,end=0x20)
  if '--diag' in sys.argv:u.hook_add(U.UC_HOOK_CODE,lambda u,a,l,_: self.trace.append(hex(a)))
 def put(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def get(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def state(self):return list(struct.unpack('<4I',self.u.mem_read(F+0x3dc,16)))
 def reg(self,k):return self.u.reg_read(getattr(X,'UC_X86_REG_'+k))
 def set(self,k,v):self.u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
 def zero(self,*a):raise RuntimeError(('null code',self.phase,self.trace))
 def missing(self,u,access,a,l,v,d):raise RuntimeError(('unmapped',hex(a),hex(self.reg('EIP')),self.phase,self.trace))
 def entry(self,u,a,l,d):self.counts[hex(a)]+=1
 def mem(self,u,k,a,l,v,d):self.access.append([self.phase,hex(self.reg('EIP')),a-F,l,'w' if k==U.UC_MEM_WRITE else 'r',v&((1<<(8*l))-1) if k==U.UC_MEM_WRITE else self.get(a)])
 def bound(self,u,a,l,d):
  self.counts[hex(a)]+=1;sp=self.reg('ESP');this=self.reg('ECX');arg=lambda i:self.get(sp+i*4)
  def ret(pop=0,val=0):dest=arg(0);self.set('EAX',val&0xffffffff);self.set('ESP',sp+4+pop);self.set('EIP',dest)
  if a==0xa0f4c0:
   sz=arg(1);assert 0<sz<=0x4000;ptr=self.heap;self.heap+=(sz+15)&~15;assert self.heap<F+0x80000;return ret(0,ptr)
  if a==0xa15770:return ret() # uncontended OS mutex constructor; no gameplay object passed
  if a==0xa0f500:assert F+0x40000<=arg(1)<self.heap or not arg(1);return ret()
  if a==0x40a5d0:
   assert this==F+0x48 and arg(2) in (0,1);p=arg(1);clip=bytes(u.mem_read(p,70)).split(b'\0')[0].decode();self.clips.append(clip);return ret(8,int(clip in self.animations))
  if a in (0x41d540,0x41d520):
   f=struct.unpack('<f',struct.pack('<I',self.reg('XMM0')&0xffffffff))[0];val=(math.cos if a==0x41d540 else math.sin)(f);self.set('XMM0',struct.unpack('<I',struct.pack('<f',val))[0]);return ret()
  if a==0x813520 and self.phase=='clear':
   assert this==R and arg(2)==F+0x33c;u.mem_write(arg(1),bytes(u.mem_read(arg(2),8)));return ret(24,arg(1))
  if a==0x428b20 and self.phase=='clear':
   assert this==G and arg(1)==5 and arg(5)==F;self.events.append(['spawn',arg(2),arg(6),arg(7)]);return ret(28)
  if a==0xaf05df:
   n=arg(3);assert n<=0x4000
   if n:u.mem_write(arg(1),bytes(u.mem_read(arg(2),n)))
   return ret(0,arg(1))
  if a==0x428b20 and self.phase=='update':
   assert [arg(1),arg(2),arg(5),arg(6)]==[1000,15,0,0];self.events.append(['poof',self.age,arg(7)]);ptr=V+0x9000;self.put(ptr,V+0xa000);self.put(V+0xa00c,Z+0x10);return ret(28,ptr)
  if a==Z+0x10:assert this==V+0x9000;return ret()
  if a in (0x813520,0x428b20):return
  if a==0x41af60:
   assert this==R+0x1218;out=arg(1);typ,var,sub=[arg(i) for i in (2,3,4)];ents=[]
   for k,t,v in [(O,1,0)]+([(F,3,self.var)] if self.registered else []):
    if typ in (0xffffffff,t) and var in (0xffffffff,v) and sub in (0xffffffff,0):ents.append(k)
   buf=Q+0x1000+(out&0xffc);self.put(out,1);self.put(out+4,buf);self.put(out+8,len(ents));self.put(out+12,len(ents))
   for i,k in enumerate(ents):self.put(buf+4*i,k)
   return ret(24,out)
  if a==0x734180:
   assert self.phase=='clear' and [arg(i) for i in (2,3,4,5)]==[0,0xffffffff,0,1];self.events.append(['runeSelector',arg(1)]);return ret(20,35)
  if a==0x6f0090:assert arg(1)==3 and arg(2)==0;return ret(8,F)
  if a==0x694fb0:assert [arg(i) for i in (1,2,3)]==[3,self.var,0];return ret(12,C)
  if a==0x40bd50:assert arg(2)==1;return ret(8)
  if a==0x418500:self.registered=True;assert arg(1)==F;return ret(4)
  if a==0xa68490:self.set('EDX',0);return ret()
  if a in [0x4cdcf0,0x4cf210]:return ret(4)
  if a==0xaef12b:return ret()
  if a==0x6eef60:self.events.append(['global',self.phase,hex(arg(0))]);return ret(0,self.word)
  if a in [0x7706e0,0x771550]:assert this==O and arg(2)==0;return ret(8,int((a==0x7706e0 and arg(1)==247 and self.bff) or (a==0x771550 and arg(1)==22 and self.trinket)))
  if a==0x7cb6e0:assert this==O;return ret(4,0)
  if a==0x956780:return ret()
  if a==0x92dc30:self.events.append(['sound',self.phase,arg(1)]);return ret(24)
  raise AssertionError(hex(a))
 def setup(self,v,seed,boost=False,trinket=False,hero=0,word=3456):
  self.registered=False;self.heap=F+0x40000;self.clips=[];self.animations=self.actors[v];self.age=-1;self.var=v;self.bff=boost;self.trinket=trinket;self.word=word;self.trace.clear();self.access=[];self.counts.clear();self.events=[]
  for a,n in [(0,4),(F,0x80000),(G,0x80000),(A,0x50000),(R,0x20000),(S,0x20000)]:self.u.mem_write(a,bytes(n))
  for a,n in [(0xc71678,G),(0xc7169c,A),(0xc71690,M),(M,Q),(G+0x18300,R),(G+0x182cc,1),(G+0x264f8,30),(G+0x26614,0),(F,0xb6491c),(F+0x170,1),(O+0x28,1),(O+0x172,1),(O+0x13c0,hero),(0xc7b630,0),(0xc7b634,0),(C+0xb0,1)]:self.put(a,n)
  for off in [0x38,0x3c,0x40,0x4c]:self.put(C+off,0x3f800000)
  head=V+0xb000;self.put(F+0xf3c,head)
  for offset in (0,4,8):self.put(head+offset,head)
  self.u.mem_write(head+0xd,b'\1')
  self.u.mem_write(O+0x33c,struct.pack('<ff',120,80));self.u.mem_write(V,struct.pack('<ff',120,80))
  self.invoke('spawn',0x6fe410,G,[3,v,V,V+8,O,0,seed,0]);assert self.reg('EAX')==F and self.get(F+0x410)==O
 def invoke(self,phase,a,ecx,args=()):
  self.phase=phase;sp=S+0x10000;self.put(sp,Z)
  for i,v in enumerate(args,1):self.put(sp+4*i,v)
  for reg,v in [('ECX',ecx),('ESP',sp),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:self.set(reg,v)
  self.u.emu_start(a,Z,count=130000);assert self.reg('EIP')==Z,(phase,hex(self.reg('EIP')),self.trace)
 def update(self,i):
  self.age=i;self.put(G+0x264f8,30+i);self.invoke('update',0x61da10,F)
if __name__=='__main__':
 c=Chain();c.setup(22,12345);print('init',c.state());c.update(0);print('update',c.state(),c.access)
