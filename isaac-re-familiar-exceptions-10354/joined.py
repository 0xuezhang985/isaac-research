"""Use Box selector -> effect table -> cache windows -> room clear on ONE player fixture."""
from pathlib import Path
import sys,json,hashlib,importlib.util
sys.dont_write_bytecode=True
old=Path('F:/xuhuohua/isaac-re-box-friends-10352');sys.path.insert(0,str(old));src=importlib.util.spec_from_file_location('special',old/'special-cache.py');s=importlib.util.module_from_spec(src);src.loader.exec_module(s)
from rewards import P,X,STACK
home=Path(__file__).resolve().parent
class Joined(s.Special):
 def case(self,held,room):
  self.setup(held,{},room);u=self.u;self.pi(P+0x16d4,0x170bc000);windows={i:(a,call+5) for i,a,call in s.cache.windows() if i in [8,57,113,472]}
  windows.update({73:(0x76dfbe,0x76e0ae),207:(0x76e0ca,0x76e1cf),10:(0x76de22,0x76dea0)})
  rows=[]
  for op in ['initial','use','use','clear','extra']:
   self.requests=[]
   if op=='use':self.call(0x5bc34d,P,[])
   if op=='clear':self.call(0x9306c0,self.vec,[0])
   if op=='extra':
    u.reg_write(X.UC_X86_REG_ECX,P);u.reg_write(X.UC_X86_REG_ESP,STACK+0x17000);u.emu_start(0x7abdf0,0x7abe06,count=20);assert u.reg_read(X.UC_X86_REG_EIP)==0x7abe06
   assigned={}
   for id,(a,end) in windows.items():
    self.body=[];self.pi(self.ebp-0x458,P);self.pi(self.ebp-0x460,self.vec)
    for k,val in [(X.UC_X86_REG_EBP,self.ebp),(X.UC_X86_REG_ESP,STACK+0x17000),(X.UC_X86_REG_ECX,P),(X.UC_X86_REG_EDI,P),(X.UC_X86_REG_ESI,P),(X.UC_X86_REG_EAX,0x170a0000),(X.UC_X86_REG_EFLAGS,2)]:u.reg_write(k,val)
    u.emu_start(a,end,count=16000);assert u.reg_read(X.UC_X86_REG_EIP)==end,(id,hex(u.reg_read(X.UC_X86_REG_EIP)));assigned[id]=self.body
   rows.append(dict(op=op,requests=self.requests,extraFly=self.ri(0x170bc028),cache=assigned,**self.snapshot()))
  return dict(held=held,room=room,steps=rows)
def main(out):
 assert out.parent==home and not out.exists();j=Joined();grid=[{}, {10:1},{57:2},{73:3},{207:4},{73:4,207:3,10:2,57:1,8:1},{472:1,113:2},{10:6,73:8,207:5,57:3}]
 rows=[j.case(h,r) for h in grid for r in [0,56,58,59,60,61]]
 orig=s.cache.original;start=0x723a2b;end=0x723a6b;tag=dict(key=bytes(orig.uc.mem_read(0xb6969c,14)).decode('ascii'),registration=[[hex(x.address),x.mnemonic,x.op_str] for x in orig.cs.disasm(bytes(orig.uc.mem_read(start,end-start)),start)])
 with out.open('x',encoding='utf8') as f:json.dump(dict(pe=s.b.m['PE_SHA'],source=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),tag=tag,rows=rows,scope='Ordinary player, constant prepared room entity vector across uses, real count/effect storage, explicit cache windows, RNG pointer and CheckFamiliar request boundaries. Independent +16d4 producer stops before EvaluateItems.'),f,separators=(',',':'));f.write('\n')
 print(len(rows),sum(len(r['steps']) for r in rows),len(w:=rows[0]['steps'][0]['cache']))
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
