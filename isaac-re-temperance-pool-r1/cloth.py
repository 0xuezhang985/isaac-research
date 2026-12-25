from capture import *
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-pocket-pools-10362'))
from pools_tagged import scope
class Cloth(Native):
 def __init__(self):
  super().__init__();self.pick=scope['machine']();self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=0x734180,end=0x734180)
 def bound(self,u,a,l,d):
  if a==0x734180:
   sp=self.reg('ESP');args=[self.get(sp+i*4) for i in range(1,6)];assert args[1:]==[0,0,0,0]
   chosen=self.pick(300,0,args[0],playerType=self.role,greed=0,profile='locked',entry=0x734180,params=args)['picked']
   self.events.append(['pick',args[0],chosen]);return self.ret(20,chosen)
  return super().bound(u,a,l,d)
 def run(self,seed,role,enabled):
  self.role=role;self.reset(seed);self.phase='cloth-on-add';bp=S+0x12000
  self.put(bp-0x1c0,int(enabled));self.put(bp-0x1d0,Q);self.set('EBP',bp);self.set('EDI',O);self.set('ESI',Q);self.call(0x76107b,O,stop=0x762806)
  return [seed,role,enabled,self.get(Q),self.events]
if __name__=='__main__':
 m=Cloth();rows=[m.run(s,r,on) for r in (0,1,2,3,6) for s in list(range(1,31))+[0x7fffffff,0x80000000,0xffffffff] for on in [False,True]]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump({'rows':rows},f,separators=(',',':'))
