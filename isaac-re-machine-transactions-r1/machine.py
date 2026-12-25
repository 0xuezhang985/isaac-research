"""Prepared normal single-player, default slot graphics; original PE stays read-only.
Factory/callback services explicitly bound. Primary actor/contact functions execute on x86."""
import sys,struct,json,math,collections
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-reward-stream-r5'))
from chain import pe,Chain,U,X,F,O,G,A,R,S,Z,V,Q,C
class Machine:
 reg=Chain.reg;set=Chain.set;put=Chain.put;get=Chain.get
 def __init__(self):
  u=self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);end=max(pe.base+v+n for v,n,_ in pe.sections);u.mem_map(pe.base,(end-pe.base+4095)&~4095)
  for v,n,o in pe.sections:
   if n:u.mem_write(pe.base+v,pe.data[o:o+n])
  for a,n in [(0,4096),(F,0x90000),(G,0x50000),(A,0x60000),(R,0x20000),(S,0x20000),(Z,4096)]:u.mem_map(a,n)
  self.put(0xc71678,G);self.put(0xc7169c,A);self.put(G+0x18300,R)
  self.external=(0x6b6470,0x6eef60,0x421800,0x813520,0x428b20,0x67f0d0,0x732d00,0x733ff0,0x429550,0xaf08b1,0x6e1a80,Z+32,Z+48,0x6ae820,0x9b92c0,0x6a93e6,0x40a5d0,0x40d0c0,0x425ac0,0x771550,0x7706e0,0x9be080,0x7597e0,0x4cdcf0,0x4cf210,0x956780,0x92dc30,0x40a380,0x929b40,0x40b220,0x40aaf0,0x40a1b0,0x431310,Z+16,0x759660,0x9568e0,0x40b030,0x40a550,0x41d540,0x41d520,0x7f0df0,0x6fe410,0x41e460,0x40a4d0)
  for a in self.external:u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  u.hook_add(U.UC_HOOK_MEM_INVALID,self.missing)
 def missing(self,u,k,a,l,v,d):raise RuntimeError(('unmapped',hex(a),hex(self.reg('EIP')),self.phase,self.events[-8:]))
 def call(self,a,this,args=(),stop=Z):
  sp=S+0x10000;self.set('ECX',this);self.set('ESP',sp);self.put(sp,Z)
  for i,v in enumerate(args):self.put(sp+4+i*4,v)
  self.u.emu_start(a,stop,count=60000);assert self.reg('EIP')==stop,(self.phase,hex(self.reg('EIP')))
 def bound(self,u,a,l,_):
  sp=self.reg('ESP');this=self.reg('ECX');arg=lambda i:self.get(sp+4*i)
  def ret(n=0,v=0):d=arg(0);self.set('ESP',sp+4+n);self.set('EAX',v&0xffffffff);self.set('EIP',d)
  def string(p):return bytes(u.mem_read(p,32)).split(b'\0')[0].decode()
  if a==0x6b6470:self.events.append(['playerSound',arg(1),struct.unpack('<f',struct.pack('<I',self.reg('XMM2')&0xffffffff))[0]]);return ret(16)
  if a==0x6eef60:v=self.words[self.wi];self.wi+=1;return ret(0,v)
  if a==0x421800:return ret(0,A+0x14)
  if a==0x813520:
   assert this==R and [arg(i) for i in (3,4,5,6)]==[0x42200000,0,0,0]
   u.mem_write(arg(1),bytes(u.mem_read(arg(2),8)));return ret(24,arg(1))
  if a in (0x428b20,0x6fe410):
   typ,var,pos,vel,parent,sub,seed=[arg(i) for i in range(1,8)]
   self.events.append(['spawn',typ,var,sub,seed,*struct.unpack('<ff',u.mem_read(vel,8))]);return ret(32 if a==0x6fe410 else 28,F if typ==6 else C)
  if a==0x6a93e6:
   bp=self.reg('EBP');self.set('EDI',self.get(bp-0x38));self.set('ESI',self.get(bp-0x34));dest=self.get(bp+4);self.set('ESP',bp+24);self.set('EBP',self.get(bp));self.set('EIP',dest);return
  if a==0x40a5d0:self.clip=string(arg(1));self.events.append(['clip',self.clip]);return ret(8,1)
  if a==0x67f0d0:
   # Unit-direction helper executes original math; libc sin/cos are already bound.
   return
  if a==0x732d00:return ret(8,int(self.ivBag))
  if a==0x733ff0:self.events.append(['poolRemove',arg(1)]);return ret(12,1)
  if a==0x429550:return ret(0,0)
  if a==Z+32:self.events.append(['removed']);self.removed=True;return ret()
  if a==0xaf08b1:return ret(0,arg(1))
  if a==0x6e1a80:self.events.append(['pickupFlag',arg(1)]);return ret(4)
  if a==Z+48:return ret()
  if a==0x6ae820:return ret() # base animation/physics; actor update observed separately
  if a==0x9b92c0:assert arg(1)==0;return ret(4,O)
  if a==0x40d0c0:return ret(0,0xb1bc54) # warm actor has Idle, not Appear
  if a==0x425ac0:return ret(8)
  if a in (0x771550,0x7706e0):return ret(8,int(a==0x7706e0 and arg(1)==75 and self.phd))
  if a==0x9be080:return ret(12)
  if a==0x7597e0:return ret(4)
  if a in (0x4cdcf0,0x4cf210):return ret(4)
  if a==0x956780:return ret()
  if a==0x92dc30:self.events.append(['sound',arg(1)]);return ret(24)
  if a==0x9568e0:self.events.append(['sound',arg(1)]);return ret(16)
  if a==0x40a380:self.events.append(['play',string(arg(1))]);self.clip=string(arg(1));return ret(8)
  if a==0x929b40:self.events.append(['stat',arg(1),arg(2)]);return ret(8)
  if a==0x40b220:return ret(4,V+0x400+arg(1)*0x80)
  if a==0x40aaf0:self.events.append(['layer',string(arg(1))]);return ret(8,0)
  if a==0x40a1b0:return ret()
  if a==0x431310:self.put(this,arg(1));return ret(4,this)
  if a==Z+16:self.events.append(['damageRequest',arg(1),arg(2),arg(3),arg(5)]);return ret(20,1)
  if a==0x759660:return ret()
  if a==0x40b030:return ret(4,int(self.prize and string(arg(1))=='Prize'))
  if a==0x40a550:return ret(4,int(self.finished))
  if a==0x40a4d0:return ret(4,int(string(arg(1))==self.clip))
  if a==0x41e460:return ret()
  if a in (0x41d540,0x41d520):
   f=struct.unpack('<f',struct.pack('<I',self.reg('XMM0')&0xffffffff))[0];v=(math.cos if a==0x41d540 else math.sin)(f);self.set('XMM0',struct.unpack('<I',struct.pack('<f',v))[0]);return ret()
  if a==0x7f0df0:return ret(28,1) # prepared clear line
  raise ValueError(hex(a))
 def reset(self,seed=1,word=40,unlocked=False,mode=0):
  self.u.mem_write(F,b'\0'*0x30000);self.events=[];self.words=[word,0x12345678,19,23,39,911]*20;self.wi=0;self.prize=self.finished=self.trinket=self.removed=False;self.ivBag=True;self.phd=False;self.clip='Idle'
  pool=G+0x1a740;self.put(pool+0x794,R+0x1000);self.put(pool+0x798,R+0x1000+190*8);self.put(pool+0x7a0,190);self.put(R+0x1000+34*8+4,0);self.put(G+0x269c8,mode);self.put(O+0x1770,F+0x40000);self.put(O+0x1774,F+0x40000+733*16);self.put(O+0x28,1);self.put(O,V+0x8000);self.put(V+0x8020,Z+16);self.put(O+0x177c,Q);self.put(O+0x1780,Q+0x1000);self.u.mem_write(V+0x9000,bytes(self.u.mem_read(0xb64c50,0x80)));self.put(F,V+0x9000);self.put(V+0x9028,Z+32);self.put(C,V+0xa000);self.put(V+0xa00c,Z+48);self.put(A+0x14+0x38+607,int(unlocked));self.put(A+0x14+0x38+614,int(unlocked))
  self.u.mem_write(O+0x33c,struct.pack('<ff',120,100));self.u.mem_write(F+0x33c,struct.pack('<ff',120,100));self.u.mem_write(Q,struct.pack('<4I',seed,5,9,7));self.u.mem_write(F+0x3dc,struct.pack('<4I',seed,5,9,7))
 def card(self,id):
  self.phase='case';self.set('EDI',O);self.set('ESI',Q);self.set('EBP',S+0x12000);self.call(self.get(0x7b8a00+4*(id-1)),G,stop=0x7b897c)
  self.bodySeed=self.events[-1][4];return self.events[-1][2]
 def init(self,v):
  self.phase='slot.init';self.call(0x65d200,F,[6,v,0,self.bodySeed]);return self.get(F+0x2c)
 def snapshot(self):
  return [self.get(F+0x410),self.get(F+0x41c)&65535,self.get(F+0x420),self.get(F+0x168),self.u.mem_read(F+0x171,1)[0],self.get(O+0x1368),self.get(O+0x135c),self.get(O+0x1364),self.get(F+0x3dc)]
 def appear(self):
  self.phase='slot.appear';self.set('EBP',S+0x12000);self.set('ESI',F);self.call(0x65da83,F,stop=0x662714)
 def contact(self):
  self.phase='slot.contact';self.call(0x6627e0,F,[O,0])
if __name__=='__main__':
 h=Machine()
 for id,seed,word in [(11,1,38),(11,1,3),(11,1,0),(15,1,11),(21,1,0)]:
  h.reset(seed,word,True);v=h.card(id);h.init(v)
  for i in range(3):h.appear()
  h.put(F+0x41c,0);h.put(O+0x1368,7);h.put(O+0x135c,3);h.put(O+0x1364,2);h.contact();print(id,v,h.events,h.snapshot())
