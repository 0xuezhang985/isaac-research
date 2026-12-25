"""Read-only PE. Execute ordinary room-clear slice 007fd052..007fd759 and full rare selector."""
from pathlib import Path
import sys
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-temperance-pool-r1'))
from capture import *
D=R+0x9000;LIST=R+0x8000;TB=A+0x43000;bp=S+0x13000
def step(n):
 n^=n>>5;n^=(n<<9)&0xffffffff;return n^(n>>7)
class Boss(Native):
 def __init__(self):
  super().__init__();self.phase='boss';self.events=[]
  for a in [0x7f9ee0,0x7fa2a0,0x7ec0a0,0x41af60,0x929a20]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
  self.put(R+4,D);self.put(R+8,5);self.put(G+0x1aed4,TB);self.put(G+0x1aed8,TB+8*192)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+i*4)
  if a in (0x7f9ee0,0x7fa2a0,0x929a20):return self.ret(4)
  if a==0x9be080:return self.ret(12,self.owned.get(arg(1),0))
  if a==0x732d00:return self.ret(8,int(self.available and getattr(self,'rejectParity',None)!=arg(1)%2))
  if a==0x7ec0a0: # seed in ECX, original weighted item pool service is a boundary
   self.events.append(['pool',self.reg('ECX')]);return self.ret(0,1000+sum(v[0]=='pool' for v in self.events))
  if a==0x733ff0:self.events.append(['remove',arg(1)]);return self.ret(12)
  if a==0x6eef60:return self.ret(0,98765)
  if a==0x428b20:
   adr=F+len(self.bodies)*0x1800;self.bodies.append(adr)
   self.put(adr+0x28,5);self.put(adr+0x528,0)
   self.events.append(['spawn',arg(2),arg(6),arg(7),*map(int,struct.unpack('<ff',u.mem_read(arg(3),8)))]);return self.ret(28,adr)
  if a==0x41af60:
   for i,adr in enumerate(self.bodies):self.put(LIST+4*i,adr)
   v=arg(1);u.mem_write(v,struct.pack('<4I',1,LIST,len(self.bodies),len(self.bodies)));return self.ret(24,v)
  return super().bound(u,a,l,d)
 def prep(self,num,seed,ok,flag=0):
  self.events=[];self.available=ok;self.put(R+0x1bb0,num);self.put(D+0x44,flag);self.put(G+0x1aee0,191)
  self.u.mem_write(TB,(b'\0'*4+bytes([ok,ok,0,0]))*192);self.u.mem_write(bp-0xac,struct.pack('<4I',seed,5,9,7))
 def rare(self,id,seed,ok,flag=0):
  self.prep(id,seed,ok,flag);self.call(0x80e320,R,[bp-0xb0,bp-0x90,bp-0xac])
  return [id,seed,ok,flag,self.get(bp-0xb0),self.get(bp-0x90),self.get(bp-0xac),self.reg('EAX')&255]
 def encounter(self,num,seed,count,held,idx,ok,spare=False,parity=None):
  self.prep(num,seed,ok);self.rejectParity=parity;self.owned={249:count,**{i:1 for i in held}};self.put(R+0x73f0,0xffffffff if spare else 0);self.put(0,0)
  self.bodies=[F];self.put(F+0x28,5);self.put(F+0x528,idx)
  for off,xy in [(0xec,(-40,80)),(0xe4,(40,80)),(0xd4,(-80,80)),(0xc4,(80,80))]:self.u.mem_write(bp-off,struct.pack('<2f',*xy))
  for off,v in [(0x84,0),(0xb4,80),(0xd8,80)]:self.u.mem_write(bp-off,struct.pack('<f',v))
  self.put(bp-0x6d,0);self.put(bp-0x88,R);self.set('EBP',bp);self.set('ESI',R)
  self.call(0x7fd052,R,stop=0x7fd759)
  return [num,seed,count,held,idx,ok,self.events,[self.get(x+0x528) for x in self.bodies[1:]],self.get(bp-0xac)]
def main():
 m=Boss();seeds={}
 for n in range(1,200000):
  a=step(n);b=step(a)
  if a%100==0:seeds.setdefault(b%11,n)
  if len(seeds)==11:break
 rare=[m.rare(i,s,ok,flag) for i in range(105) for s in [1,*seeds.values()] for ok,flag in [(1,0),(0,0),(1,65536)]]
 # Obtain complete output sequences on independent seeds. Includes both horseman RNG decisions,
 # every ownership combination, available and suppressed rare payouts, and previous room group indices.
 ss=[1,2,3,42,0xffffffff];win=[]
 for n in range(1,25000):
  if step(step(n))%100==0:
   win.append(n)
   if len(win)==18:break
 rows=[m.encounter(i,s,c,h,idx,ok) for i in [0,1,2,3,9,10,11,12,13,72] for s in [*ss,*win] for c,h,idx,ok in [(0,[],0,1),(1,[],1,1),(2,[207],7,1),(1,[73,207],3,0),(0,[73],8,0)]]
 primary=[m.encounter(i,s,0,h,0,ok) for i in range(105) for s in [1,2,367,0xffffffff] for h,ok in [([],1),([],0),([207],1),([73,207],1)]]
 mixed=[[spare,parity,m.encounter(i,s,1,[],4,1,spare,parity)] for i in range(105) for s in (2,367) for spare,parity in [(False,0),(True,1),(True,None)]]
 return dict(source=SHA,rare=rare,primary=primary,encounters=rows,mixed=mixed)
if __name__=='__main__':
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(main(),f,separators=(',',':'))
