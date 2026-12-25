"""Execute stock ordinary familiar cache windows including both native count queries."""
from pathlib import Path
import sys,importlib.util,sqlite3,json,hashlib
sys.dont_write_bytecode=True
p=Path(__file__).resolve().parent;s=importlib.util.spec_from_file_location('box',p/'replay-box.py');b=importlib.util.module_from_spec(s);s.loader.exec_module(b)
from rewards import Run,X,P
original=Run();original.cs.skipdata=True;a=0x763570;ins=list(original.cs.disasm(bytes(original.uc.mem_read(a,0xd190)),a));loc={x.address:i for i,x in enumerate(ins)}
db=sqlite3.connect((Path('F:/xuhuohua/isaac-rea-full-20261118/verified/functions.sqlite')).as_uri()+'?mode=ro',uri=True)
def windows():
 for v, in db.execute("select site from calls where owner='00763570' and target='00930a70' order by site"):
  pos=int(v,16)
  if not (0x76a000<pos<0x76de00):continue
  i=loc[pos]
  try:id=int(next(x.op_str for x in ins[i-1:i-7:-1] if x.mnemonic=='push'),0)
  except (ValueError,StopIteration):continue
  if id not in b.fam:continue
  last=next(k for k in range(i-1,i-26,-1) if ins[k].mnemonic=='call' and ins[k].op_str=='0x770ca0')
  first=next(k for k in range(last-1,last-12,-1) if ins[k].mnemonic=='push' and ins[k].op_str=='0')
  need=next(k for k in range(i+1,i+40) if ins[k].mnemonic=='call' and ins[k].op_str=='0x763370')
  yield id,ins[first].address,ins[need].address
class Cache(b.Sim):
 def __init__(self):
  super().__init__();self.u.hook_add(b.U.UC_HOOK_CODE,self.want,begin=0x763370,end=0x763370)
 def want(self,u,a,sz,d):
  sp=u.reg_read(X.UC_X86_REG_ESP);self.request=[self.ri(sp+4),self.ri(sp+8)];u.emu_stop()
 def sample(self,id,n,e,start,end):
  self.setup({id:n},{id:e} if e else {},0)
  self.pi(self.ebp-0x458,P);self.pi(self.ebp-0x460,self.vec);self.request=None
  u=self.u
  for k,val in [(X.UC_X86_REG_EBP,self.ebp),(X.UC_X86_REG_ESP,b.STACK+0x17000),(X.UC_X86_REG_ECX,P),(X.UC_X86_REG_ESI,P),(X.UC_X86_REG_EDI,P),(X.UC_X86_REG_EAX,0x170a0000),(X.UC_X86_REG_EBX,P),(X.UC_X86_REG_EFLAGS,2)]:u.reg_write(k,val)
  try:u.emu_start(start,end+5,count=8000)
  except Exception:print('id',id,hex(start),hex(u.reg_read(X.UC_X86_REG_EIP)));raise
  assert self.request and u.reg_read(X.UC_X86_REG_EIP)==0x763370,(id,hex(start),hex(u.reg_read(X.UC_X86_REG_EIP)))
  return self.request
def main(out):
 assert out.parent==p and not out.exists();c=Cache();rows=[]
 for id,fromVA,callVA in windows():
  samples=[[n,e,*c.sample(id,n,e,fromVA,callVA)] for n in range(4) for e in range(4)]
  rows.append(dict(id=id,start=hex(fromVA),requestSite=hex(callVA),samples=samples))
 with out.open('x',encoding='utf8') as f:json.dump(dict(pe=b.m['PE_SHA'],script=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),rows=rows),f,separators=(',',':'));f.write('\n')
 print([(r['id'],r['samples'][-1][2:]) for r in rows])
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
