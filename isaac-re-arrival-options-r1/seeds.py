"""Native spawn-point loop + ordinary room entity spawn through the factory call (not factory result)."""
from arrival import *
class Slot(Arrival):
 def __init__(self):
  super().__init__();self.phase='factory-seed'
  for a in (0x7ec100,0x435c70,0x74ef70,0x74e9b0,0x7ed2a0,0x665c60,0x7eed10):
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  if a==0x7ec100:return self.ret(12) # no callbacks altering the prepared spawn entry
  if a==0x435c70:return self.ret(0,0)
  if a in (0x74ef70,0x74e9b0,0x7ed2a0,0x665c60,0x7eed10):return self.ret(0,0)
  return super().bound(u,a,l,d)
 def trace(self,room,seed):
  self.reset();self.phase='factory-seed';self.put(R+4,D);self.put(D+16,CFG);self.put(CFG+8,4);self.put(CFG+16,room['sub']);self.put(R+12,room['width']+2);self.put(G+0x18304,40);s=seed;out=[]
  for i,(x,y,alts) in enumerate(room['points']):
   bp=S+0x12000;self.set('EBP',bp);self.set('ESP',S+0x10000);self.set('ESI',s)
   for off,v in [(0x5e8,2),(0x5e4,7),(0x5e0,7)]:self.put(bp-off,v)
   self.u.emu_start(0x7f39e0,0x7f3a18,count=32);s=self.reg('ESI')
   if not any(a[:2]==[5,100] for a in alts):continue
   self.put(0,0);self.u.mem_write(R+0x8000,struct.pack('<IHHI',5,100,0,0));self.call(0x7ed310,R,[x+1+(y+1)*(room['width']+2),R+0x8000,s,0,0],stop=0x428b20);sp=self.reg('ESP');assert [self.get(sp+j*4) for j in (1,2,6)]==[5,100,0];out.append([i,s,self.get(sp+28)])
  return out
if __name__=='__main__':
 m=Slot();src=json.loads(Path(sys.argv[2]).read_bytes());out=[[k,r['var'],seed,m.trace(r,seed)] for k,rs in src['rows'].items() for r in rs if r['sub'] in (1,3) for seed in [1,9251,0xffffffff]]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(dict(rows=out,source=SHA),f,separators=(',',':'))
