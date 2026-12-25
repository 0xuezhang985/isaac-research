from capture import *
class Contact(Run):
 def __init__(self):
  super().__init__();self.w(T+0x20,T+0x94)
  for a in [0x5d03dd,0x606ece,0x5f0df0,0x5f0a40,0x5f0e2a,0x5f0efd,0x5f0eac,0x431310,0x431620,0x431640,T+0x94]:self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  if a in (0x5d03dd,0x606ece,0x5f0df0,0x5f0a40,0x5f0e2a,0x5f0efd,0x5f0eac):
   self.endpoint=a;u.emu_stop();return
  sp=self.reg('ESP');arg=lambda i:self.g(sp+4*i)
  def ret(n,v):self.set('EAX',v);self.set('ESP',sp+n+4);self.set('EIP',arg(0))
  if a==0x431310:return ret(4,self.reg('ECX'))
  if a==0x431620:self.seen=True;return ret(4,1)
  if a==0x431640:return ret(4,self.seen)
  if a==T+0x94:self.hits.append([struct.unpack('<f',u.mem_read(sp+4,4))[0],arg(2),arg(3),arg(5)]);return ret(20,self.accept)
  if a==0x417430:return # execute the target entity flag query
  return super().bound(u,a,l,d)
 def go(self,a):
  self.set('ESP',S);self.set('EBP',B);self.set('EDI',E);self.endpoint=None;self.u.emu_start(a,0,count=550);assert self.endpoint,(hex(a),hex(self.reg('EIP')))
 def num(self,a,val=None):
  if val is not None:self.u.mem_write(a,struct.pack('<f',val))
  return struct.unpack('<f',self.u.mem_read(a,4))[0]
 def init(self,v):
  self.w(E+0x2c,v);self.w(E+0x45c,-1);self.w(E+0x460,1);self.num(E+0x478,1);self.go(0x5d0278)
  return [v,*[struct.unpack('<i',self.u.mem_read(E+i,4))[0] for i in [0x45c,0x460]],self.num(E+0x478)]
 def tick(self,t,dead):
  self.w(B-0xf4c,E);self.w(E+0x45c,t);self.w(E+0x173,dead);self.go(0x606e88);return [t,dead,self.g(E+0x45c),self.g(E+0x173)]
 def hit(self,ty,scale,seen,ok,dist,flag):
  self.seen=seen;self.accept=ok;self.hits=[];self.w(B-0xf4c,E);self.w(B-0xf8c,O);self.w(O,T);self.w(O+0x28,ty);self.w(O+0x188,1);self.w(O+0x173,0);self.w(O+0x438,flag);self.w(O+0x43c,0);self.w(O+0x168,0);self.w(O+0x16c,0)
  self.num(O+0x33c,dist);self.num(O+0x340,0);self.num(E+0x33c,0);self.num(E+0x340,0);self.num(O+0x370,4);self.num(E+0x370,16);self.num(E+0x388,23);self.num(E+0x478,scale);self.num(B-0x302c,.5)
  self.go(0x5f0a1d);self.go(0x5f0b94 if ty>=10 else 0x5f0ce1);return [ty,scale,seen,ok,dist,flag,self.hits,self.num(E+0x478),self.g(O+0x173)]
def main(out):
 h=Contact();rows=[h.hit(*args) for args in itertools.product([9,10,245,1000],[.25,.5,.75,1],[False,True],[False,True],[19,20,21],[0,0x80000000])]
 result=dict(init=[h.init(v) for v in (10,51,52)],ticks=[h.tick(t,k) for t in (-1,0,1,2,59,60,299,300) for k in (0,1)],contacts=rows)
 with Path(out).open('x',encoding='utf8') as f:json.dump(result,f,separators=(',',':'))
if __name__=='__main__':main(sys.argv[1])
