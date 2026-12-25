"""Original active dispatch/body, prepared player and clear-space service, not native health."""
from pathlib import Path
import sys,random
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-machine-transactions-r1'))
from machine import *
class IV(Machine):
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+i*4)
  if a==0x428b20:
   assert [arg(i) for i in (1,2,5,6)]==[5,20,O,0]
   self.events.append(['position',*struct.unpack('<ff',u.mem_read(arg(3),8))])
  if a==0x9568e0:self.events.append(['gain',self.reg('XMM2')&0xffffffff,arg(2),arg(3),arg(4)])
  if a==Z+16:
   ref=arg(4);assert bytes(u.mem_read(ref,40))==bytes(40)
   self.events.append(['priorGuard',self.get(O+0x13bc)]);self.events.append(['damage',arg(1),arg(2),arg(5)])
   self.set('ESP',sp+24);self.set('EAX',self.hit);self.set('EIP',arg(0));return
  return super().bound(u,a,l,d)
 def run(self,seed,mode,challenge,phd,variant,hit,guard):
  self.reset(seed,70,False,mode);self.hit=hit;self.phd=phd
  self.put(G+0x26584,challenge);self.put(O+0x13bc,guard);self.put(O+0x2c,variant);self.put(O+0x13c0,0);self.u.mem_write(O+0x3dc,struct.pack('<4I',seed,4,3,17))
  bp=S+0x12000;self.put(bp-0x5d0,O);self.put(bp-0x5d8,0);self.put(bp-0x5e4,135);self.set('EBP',bp);self.set('ESI',135)
  self.call(0x5b3c69,G,stop=0x5b3e24)
  return [seed,mode,challenge,phd,variant,hit,guard,self.get(O+0x3dc),self.get(O+0x13bc),self.events[:]]
def main():
 m=IV();seeds=[1,2,3,135,0x7fffffff,0x80000000,0xffffffff]+[random.Random(27100+i).randrange(1,2**32) for i in range(15)]
 return {'rows':[m.run(s,mode,c,p,v,h,30) for s in seeds for mode in [0,1,2,3] for c in [0,30] for p in [False,True] for v,h in [(0,1),(0,0),(1,1)] ]}
if __name__=='__main__':Path(sys.argv[1]).open('x',encoding='utf8').write(json.dumps(main(),separators=(',',':'))+'\n')
