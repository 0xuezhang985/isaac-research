"""Three non-ordinary cache windows; extra player stack/vector fields are prepared, not sourced."""
import sys,json,hashlib,struct
from pathlib import Path
sys.dont_write_bytecode=True
import cache
from rewards import X,P,STACK
b=cache.b
class Special(b.Sim):
 def __init__(self):
  super().__init__()
  for a in [0x763370,0x5cbd00]:self.u.hook_add(b.U.UC_HOOK_CODE,self.special,begin=a,end=a)
 def special(self,u,a,sz,d):
  sp=u.reg_read(X.UC_X86_REG_ESP)
  if a==0x763370:self.body.append([self.ri(sp+4),self.ri(sp+8)]);pop=20
  else:pop=4 # seed service, bounded to a fixed pointer, not used to decide requested number
  u.reg_write(X.UC_X86_REG_EAX,0x170a0000);u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def sample(self,id,n,e,extra):
  self.setup({id:n},{id:e} if e else {},0);self.body=[];self.pi(self.ebp-0x458,P);self.pi(self.ebp-0x460,self.vec)
  self.pi(P+0x16d4,0x170bc000);self.pi(0x170bc000+10*4,extra);self.pi(P+0x153c,extra);self.pi(P+0x1540,extra)
  a,end={73:(0x76dfbe,0x76e0ae),207:(0x76e0ca,0x76e1cf),10:(0x76de22,0x76dea0)}[id];u=self.u
  for k,val in [(X.UC_X86_REG_EBP,self.ebp),(X.UC_X86_REG_ESP,STACK+0x17000),(X.UC_X86_REG_ECX,P),(X.UC_X86_REG_EDI,P),(X.UC_X86_REG_ESI,P),(X.UC_X86_REG_EAX,0x170a0000),(X.UC_X86_REG_EFLAGS,2)]:u.reg_write(k,val)
  try:u.emu_start(a,end,count=20000)
  except Exception:print(id,hex(u.reg_read(X.UC_X86_REG_EIP)));raise
  assert u.reg_read(X.UC_X86_REG_EIP)==end and len(self.body)==(1 if id==10 else 4),(id,hex(u.reg_read(X.UC_X86_REG_EIP)),self.body)
  return self.body
def main(out):
 assert out.parent==Path(__file__).resolve().parent and not out.exists();s=Special();cases=[[id,n,e,x,s.sample(id,n,e,x)] for id in [10,73,207] for n in [0,1,2,3,4,5,8,11] for e in [0,1,2] for x in [0,1,3]]
 with out.open('x',encoding='utf8') as f:json.dump(dict(pe=b.m['PE_SHA'],source=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),cases=cases),f,separators=(',',':'));f.write('\n')
 print(len(cases),[r for r in cases if r[1:4]==[5,0,0]])
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
