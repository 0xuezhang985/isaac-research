"""Local gameplay-only prepared x86 traces. Original installation and saves untouched."""
from pathlib import Path
import sys,struct,itertools,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-temperance-pool-r1'))
from capture import Native,SHA,F,O,G,A,R,S,Z,U
class Shop(Native):
 def __init__(self):
  super().__init__();self.phase='shop';self.insert=False;self.calls=[]
  for a in [0x41e470,0x40add0,0x40a6e0,0x40a7e0,0x759400,0x929a20,0x9296c0,0x92a350,0x7cb6e0,0x7b2200,0x4d3390]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+i*4);this=self.reg('ECX');string=lambda n:bytes(u.mem_read(n,24)).split(b'\0')[0].decode()
  if a==0x929b40 or a==0x929a20:
   self.calls.append(['stat' if a==0x929b40 else 'unlock',arg(1)]);return # original store, including suppressed/previously unlocked paths
  if a in (0x9296c0,0x92a350,0x41e470):return self.ret(0)
  if a==0x40add0:return self.ret(4,int(self.insert and string(arg(1))=='CoinInsert'))
  if a==0x40a6e0:self.calls.append(['layers',string(arg(1))]);return self.ret(8)
  if a==0x40a7e0:self.calls.append(['digit',arg(1),arg(2)]);return self.ret(8)
  if a==0x759400:self.put(O+0x1368,(self.get(O+0x1368)+arg(1))&0xffffffff);return self.ret(4)
  if a==0x7cb6e0:return self.ret(4,0)
  if a==0x7b2200:self.calls.append(['luck',arg(1)]);return self.ret(4)
  if a==0x4d3390:self.calls.append(['effect',arg(1)]);return self.ret(8)
  return super().bound(u,a,l,d)
 def resetShop(self,total=0,coins=5,seed=11,run=0,paid=0,locked=False):
  self.reset(seed,11);self.bodySeed=seed;self.phase='init8';self.put(O+0x1368,coins);self.calls=[];self.insert=False
  self.u.mem_write(A+0x14,b'\0'*0x9a0);self.u.mem_write(A+0x15,bytes([locked]));self.put(A+0x14+780,total);self.put(G+0x2656c,run);self.put(G+0x26570,run);self.init(8);self.put(F+0x168,4);self.put(F+0x410,1);self.put(F+0x41c,0);self.put(F+0x428,paid<<16);self.calls=[];self.events=[]
 def sample(self,total,coins,seed,run,paid=0,locked=False):
  self.resetShop(total,coins,seed,run,paid,locked);self.put(F+0x168,0);self.phase='pay';self.contact()
  start=[self.get(O+0x1368),self.get(F+0x410),self.get(F+0x41c)&65535,self.clip]
  self.phase='update';self.insert=bool(start[1]==2);self.call(0x65d950,F)
  return [total,coins,seed,run,paid,int(locked),start,self.calls[:],self.get(A+0x14+780),self.get(G+0x2656c),self.get(F+0x410),self.get(F+0x41c)&65535,self.get(F+0x428)>>16,self.get(F+0x3dc),self.events[:]]
if __name__=='__main__':print(Shop().sample(49,4,7,0))
