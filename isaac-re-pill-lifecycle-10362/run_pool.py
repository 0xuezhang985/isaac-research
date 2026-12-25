"""Offline x86 replay, normal-mode ItemPool -> mapping / mutation / lookup. No game/save writes."""
from pathlib import Path
import sys,struct,json,xml.etree.ElementTree as ET,hashlib
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-familiar-rewards-10355')
from inspect_native import b,base,p,A
import unicorn as U
from unicorn import x86_const as X
ROOT=Path(__file__).parent; cfg=A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/pocketitems.xml'
rows=[(int(v.get('id')),int(v.get('class')[0]),int(v.get('achievement',-1)),v.get('greedmode')!='false') for v in ET.parse(cfg).getroot().findall('pilleffect')]
assert [r[0] for r in rows]==list(range(50))
G,APP,POOL,PLAYER,C,STACK,HEAP,STOP=0x10000000,0x10100000,0x10200000,0x10300000,0x10400000,0x20000000,0x21000000,0x30000000
class Machine:
 def __init__(self):
  self.u=u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
  u.mem_map(base,(len(b)+4095)&~4095);u.mem_write(base,b)
  for a,n in [(0,4096),(G,0x30000),(APP,0x30000),(POOL,0x4000),(PLAYER,0x8000),(C,0x10000),(STACK,0x40000),(HEAP,0x100000),(STOP,4096)]:u.mem_map(a,n)
  self.w(0xc71678,G);self.w(0xc7169c,APP);self.w(APP+0x2a434,C);self.w(APP+0x2a438,C+len(rows)*4)
  self.items=();self.active=0;self.healthType=0;self.lost=0;self.retCallback=-1
  for i,k,ach,greed in rows:
   rec=C+0x1000+i*0x90;self.w(C+4*i,rec);self.w(rec,i);self.w(rec+4,ach);self.w(rec+0x4c,k);self.w(rec+0x38,greed);self.w(rec+0x3c,-1)
  # Opt-in interception only: execute original game code everywhere else.
  for addr in [0x423090,0xa178d0,0x8f46f0,0x736a90,0xa0f4c0,0xaef15c,0xaf08bd,0xaf05e5,0x7706e0,0x7c7960,0x7db6b0,0x7cafe0,0x865ad0,0xa112c0]:
   u.hook_add(U.UC_HOOK_CODE,self.hook,begin=addr,end=addr)
 def w(self,a,v):self.u.mem_write(a,struct.pack('<I',v&0xffffffff))
 def r(self,a):return int.from_bytes(self.u.mem_read(a,4),'little')
 def hook(self,u,a,n,d):
  sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda i:self.r(sp+4*i)
  def ret(pop,val=0):
   u.reg_write(X.UC_X86_REG_EAX,val&0xffffffff);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
  if a==0x423090:assert arg(1)==arg(2)==0;ret(2) # zero collectible bitvector
  elif a==0xa178d0:assert arg(0)==0x735bce;ret(2) # absent collectible XML after 62 original seed draws
  elif a in (0x8f46f0,0x736a90):ret(0) # no mods; trinket refill separate state
  elif a==0xa0f4c0:
   size=arg(1);assert 0<size<4096;addr=self.ptr;self.ptr+=(size+15)&~15;assert self.ptr<HEAP+0x100000;ret(0,addr)
  elif a==0xaef15c:ret(0)
  elif a==0xaf05e5:
   dst,val,k=arg(1),arg(2),arg(3);assert k<4096
   if k:u.mem_write(dst,bytes([val&255])*k)
   ret(0,dst)
  elif a==0xaf08bd:
   dst,src,k=arg(1),arg(2),arg(3);assert k<4096
   if k:u.mem_write(dst,bytes(u.mem_read(src,k)))
   ret(0,dst)
  elif a==0x7706e0:assert u.reg_read(X.UC_X86_REG_ECX)==PLAYER;ret(2,arg(1) in self.items)
  elif a==0x7c7960:ret(0,self.active)
  elif a==0x7db6b0:ret(0,self.lost)
  elif a==0x7cafe0:ret(0,self.healthType)
  elif a==0x865ad0:ret(2,self.retCallback)
  else:raise AssertionError((hex(a),hex(arg(0))))
 def call(self,a,*args):
  u=self.u;sp=STACK+0x3e000
  self.w(sp,STOP)
  for i,x in enumerate(args):self.w(sp+4+i*4,x)
  u.reg_write(X.UC_X86_REG_ESP,sp);u.reg_write(X.UC_X86_REG_ECX,POOL)
  try:u.emu_start(a,STOP,count=200000)
  except Exception as e:raise RuntimeError((hex(a),hex(u.reg_read(X.UC_X86_REG_EIP)),hex(u.reg_read(X.UC_X86_REG_ESP)))) from e
  assert u.reg_read(X.UC_X86_REG_EIP)==STOP,(hex(a),hex(u.reg_read(X.UC_X86_REG_EIP)))
  assert u.reg_read(X.UC_X86_REG_ESP)==sp+4+4*len(args),(hex(a),u.reg_read(X.UC_X86_REG_ESP)-sp)
  return u.reg_read(X.UC_X86_REG_EAX)
 def init(self,seed,greed,unlocks):
  self.ptr=HEAP;self.u.mem_write(POOL,bytes(0x4000));self.u.mem_write(POOL+0x7e0,b'\xff'*15);self.w(G+0x269c8,greed)
  self.u.mem_write(APP+0x4c,bytes(i in unlocks for i in range(0x282)));self.call(0x734f30,seed,0)
  return self.snapshot()
 def snapshot(self):
  return [list(struct.unpack('<15i',self.u.mem_read(POOL+0x7a4,60))),self.r(POOL+0x654),list(self.u.mem_read(POOL+0x7e0,15))]
if __name__=='__main__':
 m=Machine();print(m.init(123,0,[]));print(m.call(0x718ea0,2049));print(m.call(0x83c490,1));print(m.call(0x734a80,1,0));print(m.call(0x736ba0,6));print(m.call(0x736c30,2062,123,C+0xf000))
