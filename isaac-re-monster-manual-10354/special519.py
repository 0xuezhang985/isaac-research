"""Original special 519 reconcile path. World queries, placement and entity methods are explicit boundaries."""
from pathlib import Path
import sys,struct,json,importlib.util
sys.dont_write_bytecode=True
sp=importlib.util.spec_from_file_location('manual',Path(__file__).with_name('replay.py'));mm=importlib.util.module_from_spec(sp);sp.loader.exec_module(mm)
P,X,U=mm.P,mm.X,mm.U
class Special(mm.Replay):
 def __init__(self):
  super().__init__()
  for a in [0x41af60,0xaf08b1,0x67f070,0x436090,0x428b20,0x631b20,0x170fa020,0x170fa040]:
   self.u.hook_add(U.UC_HOOK_CODE,self.entityhook,begin=a,end=a)
 def entityhook(self,u,a,n,d):
  sp=u.reg_read(X.UC_X86_REG_ESP);cx=u.reg_read(X.UC_X86_REG_ECX);arg=lambda k:self.ri(sp+4*k)
  def ret(pop,eax=0):
   u.reg_write(X.UC_X86_REG_EAX,eax);u.reg_write(X.UC_X86_REG_EIP,arg(0));u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
  if a==0x41af60:
   assert [arg(k) for k in range(2,7)]==[3,0xffffffff,0xffffffff,0,0];out=arg(1);self.pi(out+4,0x17075000);self.pi(out+12,len(self.phys));ret(24,out)
  elif a==0xaf08b1:ret(0,arg(1)) # known typed fixture entity
  elif a==0x67f070:u.mem_write(arg(1),struct.pack('<2f',1,0));ret(0,arg(1))
  elif a==0x436090:u.mem_write(arg(1),bytes(u.mem_read(arg(2),8)));ret(12,arg(1)) # prepared legal position
  elif a==0x428b20:
   assert arg(5)==P and arg(6)==0;idx=len(self.phys)+len(self.new);en=0x170a0000+idx*0x1000;self.pi(en,0x170fa000);self.new.append(en);self.events.append(['spawn',idx,arg(1),arg(2),arg(7)]);ret(28,en)
  elif a==0x631b20:
   self.events.append(['transformRequest',(cx-0x170a0000)//0x1000,self.u.mem_read(cx+0xdc8,1)[0]]);ret(0)
  else:
   idx=(cx-0x170a0000)//0x1000
   self.events.append(['remove' if a==0x170fa020 else 'init',idx]);ret(0)
 def case(self,n,t,bodies):
  self.prepare(1337,mm.ids,{519:n} if n else {},[]);self.events=[];self.new=[];self.phys=bodies;self.pi(0x170fa000+0x28,0x170fa020);self.pi(0x170fa000+12,0x170fa040)
  for idx,(marked,excluded) in enumerate(bodies):
   en=0x170a0000+idx*0x1000;self.pi(0x17075000+idx*4,en);self.pi(en,0x170fa000);self.u.mem_write(en+0xdc8,bytes([marked]));self.u.mem_write(en+0xd76,bytes([excluded]))
  if t:self.call(0x9302e0,self.vec,[519,1,t])
  self.pi(self.ebp-0x458,P);self.pi(self.ebp-0x460,self.vec);self.pi(self.ebp-0x464,P+0x1770);self.u.mem_write(0x17080100+519*16,struct.pack('<4I',123,5,9,7))
  self.window(0x76e94a,0x76eb92,[(X.UC_X86_REG_EDI,P)])
  source=0x17004000+519*0xe0;bound=[idx for idx in range(len(bodies)+len(self.new)) if self.ri(0x170a0000+idx*0x1000+0xee8)==source]
  return dict(physical=n,temporary=t,bodies=bodies,events=self.events,bound=bound)
def main(dest):
 assert dest.parent==mm.home and not dest.exists();r=Special();rows=[r.case(n,t,body) for n,t in [(0,0),(1,0),(0,1),(1,1),(0,2),(2,3)] for body in [[],[(0,0)],[(1,0)],[(0,0),(1,1),(1,0),(1,0)],[(1,0)]*6]]
 with dest.open('x',encoding='utf8') as f:json.dump(dict(pe=mm.m['PE_SHA'],script=mm.sha(__file__),rows=rows,scope='Native count, mark/gate, stock ownership config binding, seeded spawn request and virtual callback requests. Typed entities, room vector, valid placement, world spawn, transformation and actual init/remove lifecycle are boundaries.'),f,separators=(',',':'));f.write('\n')
 print('519 cases',len(rows),rows[10])
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
