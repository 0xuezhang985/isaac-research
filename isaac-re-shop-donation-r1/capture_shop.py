from pathlib import Path
import sys,struct,itertools,json
sys.dont_write_bytecode=True
from trace import *
class SpawnShop(Shop):
 def __init__(self):
  super().__init__();self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=0x4217a0,end=0x4217a0)
 def bound(self,u,a,l,d):
  if a==0x4217a0:return self.ret(4,int(self.get(self.reg('ESP')+4) in self.flags))
  return super().bound(u,a,l,d)
 def spawn(self,total,flags):
  self.flags=flags;self.reset(7,11);self.bodySeed=7;self.calls=[];self.put(A+0x14+780,total);self.init(8)
  return [total,flags,self.get(F+0x410),self.removed,[e[2] for e in self.calls if e[0]=='digit'],[e[1] for e in self.events if e[0]=='play']]
def capture():
 m=Shop()
 # Every persistent modulo value plus a second cycle; captures include observed idempotent unlock requests.
 def row(t,c,s,r,p=0,locked=False):
  x=m.sample(t,c,s,r,p,locked)
  x.append([i for i in [59,*range(134,139),*range(151,155)] if m.u.mem_read(A+0x14+0x38+i,1)[0]])
  return x
 thresholds=[row(i,1,7,0) for i in range(1001)]+[row(i,1,7,0) for i in (1009,1049,1998,1999)]
 samples=[row(total,coins,seed,n,held,lock) for (total,coins,lock),seed,n,held in itertools.product([(0,0,False),(49,1,False),(49,1,True),(998,1,False),(999,1,False)],[1,7,44,273,0xffffffff],[0,1,50,375],[0,10,60,61,119,120,121,155])]
 gates=[]
 for state,delay,coins,hold in itertools.product(range(4),[0,1,5],[0,1,2],[0,60,61,120,121]):
  m.resetShop(49,coins,11,0,hold);m.put(F+0x168,0);m.put(F+0x410,state);m.put(F+0x41c,delay);m.contact()
  gates.append([state,delay,coins,hold,m.get(F+0x410),m.get(O+0x1368),m.get(F+0x428)&65535,[x[1] for x in m.events if x[0]=='layer']])
 a=SpawnShop();init=[a.spawn(n,flags) for n in [0,49,50,999,1000,1207] for flags in [[],[17],[18],[17,18]]]
 return dict(source=SHA,thresholds=thresholds,samples=samples,gates=gates,init=init)
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(capture(),f,separators=(',',':'))
