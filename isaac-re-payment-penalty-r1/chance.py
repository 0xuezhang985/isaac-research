"""Execute full base GetDevilRoomChance. Query-only adapters; original f32 return captured."""
import sys,struct,itertools,json
from pathlib import Path
sys.dont_write_bytecode=True
from capture import Machine,U,S,O,G,R,SHA
from machine import Z
class Chance(Machine):
 def __init__(self):
  super().__init__();self.phase='deal';self.events=[]
  for a in (0x9be750,0x740bc0,0x9be6b0,0x7cb6e0,0x41b770,0x9305f0):
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  self.u.mem_write(Z+256,b'\xd9\x1d'+struct.pack('<I',R+0x600))
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=self.get(sp+4);e=self.get(sp)
  if a==0x9be080: val=O if self.items.get(arg) else 0;n=12
  elif a==0x9be750: assert arg==51;val=self.items.get(arg,0);n=4
  elif a==0x740bc0:val=R+0x300;n=8
  elif a==0x9be6b0:val=O if self.trinkets.get(arg) else 0;n=4
  elif a==0x7cb6e0:val=self.trinkets[arg];n=4
  elif a==0x41b770:assert arg==292;val=self.effects;n=4
  elif a==0x9305f0:assert arg==215;val=0;n=4
  else:return super().bound(u,a,l,d)
  self.set('EAX',val);self.set('ESP',sp+4+n);self.set('EIP',e)
 def run(self,flags,roomHit,atBoss,hist,items,trinkets,effects):
  self.items=items;self.trinkets=trinkets;self.effects=effects
  self.put(G,5);self.put(G+4,0);self.put(G+8,0);self.put(G+0x18314,41);self.put(R+0x308,41 if atBoss else 19);self.put(G+0x1839c,flags);self.put(R+0x120c,roomHit);self.put(G+0x26554,hist)
  self.call(0x7f92b0,R);self.u.emu_start(Z+256,Z+262,count=1);bits=self.get(R+0x600)
  return [flags,roomHit,atBoss,hist,items,trinkets,effects,bits]
def main():
 m=Chance()
 profiles=[({}, {},0),({51:1},{},0),({51:2},{},0),({34:1},{},0),({59:1},{},0),({34:1,59:1},{},0),({78:1},{},0),({601:1},{},0),({260:1},{},0),({669:1},{},0),({215:1},{},0),({499:1},{},0),({51:3,601:1,34:1,78:1},{},0),({}, {7:2,174:3},2)]
 return {'sha256':SHA,'floor':5,'rows':[m.run(*args,*prof) for args in itertools.product([0,1,4,5,64,68],[0,1],[0,1],[0,5,4,3,2]) for prof in profiles]}
if __name__=='__main__':
 o=main()
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(o,f,separators=(',',':'))
