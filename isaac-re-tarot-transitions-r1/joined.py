"""Same native card stack through ordinary warm StartRoomTransition; room/world load is outside scope."""
from probe import *
class Joined(Rooms):
 blocked=0
 absentVisits=0
 def __init__(self):
  super().__init__()
  for a in [0xa112c0,0x705ee0,0x82ee40]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  self.u.mem_map(G+0x67000,0x2000)
 def reset(self,*args):
  super().reset(*args)
  self.put(0x2c,R+0x19800);self.put(R+0x19800,R+0x19900);self.put(R+0x1990c,0x7fffffff)
  self.put(R+0x15010,R+0xa800);self.put(R+0xa808,1);self.put(R+8,1);self.put(G+0x18304,40)
  self.u.mem_write(G+0x17adc,b'\xff'*(3*169*4))
  for i,(idx,t,dim,vis,parent) in enumerate(self.rows):self.put(G+0x17adc+(169*dim+idx)*4,i)
  self.put(G+0x16bc4+0xb8+64,self.absentVisits)
  self.put(G+0x1b83c,0);self.put(G+0x1b850,0xffffffff);self.put(G+0x1ba78,self.blocked);self.u.mem_write(G+0x1b83c+0x141,b'\x01')
  self.put(G+0x1baa8,R+0x19600);self.put(G+0x1baac,R+0x19600)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+4*i)
  if a==0xa112c0:return self.ret(0) # logging, caller removes arguments
  if a==0x705ee0:return self.ret(4) # pre-transition snapshot service, not room selection
  if a==0x740da0:return # warm original descriptor lookup incl negative slots
  if a==0x6fd7c0:
   self.events.append(['request',signed(arg(1)),signed(arg(2)),arg(3),signed(arg(5)),signed(self.get(G+0x18318))]);return
  if a==0x82ee40:assert self.reg('ECX')==G+0x1b83c;return
  return super().bound(u,a,l,d)
if __name__=='__main__':
 g=fixtures();g['two-unvisited']=[(i,t,d,0,p) for i,t,d,v,p in g['full']];m=Joined();cards=[r['id'] for r in inventory()['rows'] if '0x6fd7c0' in r['directCalls']];out=[]
 for name,card,cloth,seed,word,lock,miss in itertools.product(g,cards,[False,True],[1,24,0xffffffff],[1,2],[0,1],[0,1]):
  m.rows=g[name];m.blocked=lock;m.absentVisits=miss;r=m.cast(0,cloth,4,seed,word,card);out.append([name,card,cloth,seed,word,lock,miss,r[6],m.get(G+0x1b860),signed(m.get(G+0x1b850)),r[-1]])
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(dict(rooms=g,cards=cards,casts=out),f,separators=(',',':'))
