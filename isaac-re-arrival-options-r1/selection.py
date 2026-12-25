"""Native descriptor filter, weighted chooser and spawn-group slice. STB->descriptor bridge explicit."""
from arrival import *
import math
def mask(t):
 v=0
 for x,y,on in t['doors']:
  if on:v|=1<<(0 if x<0 else 1 if y<0 else 2 if x>=t['width'] else 3)
 return v
class Select(Arrival):
 def __init__(self):
  super().__init__()
  for a in (0x4288a0,0x42c920):
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda n:self.get(sp+n*4)
  if a==0x4288a0:
   assert self.get(arg(2))==79;self.put(arg(1)+8,R+0x8000);u.mem_write(R+0x800d,b'\x01');return self.ret(8,arg(1))
  if a==0x42c920:
   ec=self.reg('ECX');assert self.get(ec)==0 and arg(1)==0;b=R+0x10000+(ec!=R+0x8100)*0x1000;self.put(ec,b);self.put(ec+4,b+4);self.put(ec+8,b+0xc00);self.put(b,self.get(arg(2)));return self.ret(8,b)
  return super().bound(u,a,l,d)
 def prep(self,rows):
  self.rows=rows;self.buf=F+0x40000;b=R+0xa000;self.put(b+100+0x18,self.buf);self.put(b+100+0x1c,len(rows));self.u.mem_write(b+100+0x28,b'\x01')
  for i,r in enumerate(rows):
   p=self.buf+i*0x5c
   for off,v in [(8,4),(12,r['var']),(16,r['sub']),(0x2c,r['dif']),(0x38,mask(r)),(0x48,r['shape'])]:self.put(p+off,v)
   self.u.mem_write(p+0x34,struct.pack('<f',r['w']))
 def sample(self,sub,shape,doors,seed):
  self.phase='filter';vec=R+0x8100;mp=R+0x8200;self.put(mp,doors);self.put(0,0);self.call(0x82ce40,R+0xa000,[vec,0,4,shape,0,0xffffffff,1,10,mp,sub,0]);begin,end=self.get(vec),self.get(vec+4);eligible=[self.get(i) for i in range(begin,end,4)]
  if not eligible:return [[],None,None]
  bp=S+0x12000;self.phase='weights';self.set('ESP',S+0x10000);self.set('EBP',bp);self.set('EBX',begin)
  for off,val in [(0x60,end),(0x40,mp),(0x48,seed),(0x3c,begin),(0x58,0)]:self.put(bp-off,val)
  self.u.mem_write(bp-0x31,b'\x01');self.u.emu_start(0x82ca03,0x82ccd5,count=20000);assert self.reg('EIP')==0x82ccd5
  chosen=self.reg('ESI');idx=lambda p:self.rows[(p-self.buf)//0x5c]['var'];assert chosen in eligible
  return [[idx(p) for p in eligible],idx(chosen),struct.unpack('<f',self.u.mem_read(chosen+0x34,4))[0]]
 def group(self,t,sub,alt,srcT,srcV,bodyT):
  self.phase='group';self.altWorld=alt;bp=S+0x10000;self.set('EBP',bp);self.set('ESP',S+0xf000);self.set('EAX',t);self.set('ESI',R);self.put(R+4,D);self.put(D+0x10,CFG);self.put(CFG+0x10,sub);self.put(bp-0x10,srcT);self.put(bp-0xc,srcV);self.put(bp-0x20,F);self.put(F+0x28,bodyT);self.put(F+0x528,0)
  self.u.emu_start(0x7edcca,0x7edd09,count=100);assert self.reg('EIP')==0x7edd09;return self.get(F+0x528)
if __name__=='__main__':
 d=json.loads(Path(sys.argv[2]).read_bytes());m=Select();m.reset();sels=[]
 for name,rows in d['rows'].items():
  if not any(r['sub'] in (1,3) for r in rows):continue
  for sub,shape,doors,seed in itertools.product([1,3],[1,2,3],[0,1,3,9,15],[1,999,0xffffffff]):
   m.prep(rows)
   for draw in range(2):sels.append([name,sub,shape,doors,seed,draw,*m.sample(sub,shape,doors,seed)])
  for sub,shape in sorted({(r['sub'],r['shape']) for r in rows if r['sub'] in (1,3)}):
   needed={r['var'] for r in rows if r['sub']==sub and r['shape']==shape and 1<=r['dif']<=10}
   for i in range(1,5001):
    if not needed:break
    seed=(i*0x9e3779b9)&0xffffffff;m.prep(rows);res=m.sample(sub,shape,0,seed);sels.append([name,sub,shape,0,seed,0,*res]);needed.discard(res[1])
   assert not needed,(name,needed)
 groups=[[*x,m.group(*x)] for x in itertools.product([1,4,15,17,24],[0,1,2,3],[0,1],[5,10],[20,100],[5,10])]
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(dict(source=SHA,groups=groups,draws=sels),f,separators=(',',':'))
