"""Private prepared native card/slot/active dispatch and joined damage slices. No game process/saves."""
from pathlib import Path
import sys,itertools,hashlib,struct,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-machine-transactions-r1'))
from machine import Machine,pe,U,S,O,G,R,Q,F,A,Z
SHA='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
assert hashlib.sha256(pe.data).hexdigest()==SHA
class Native(Machine):
 def ret(self,n,v=0):
  sp=self.reg('ESP');d=self.get(sp);self.set('ESP',sp+n+4);self.set('EAX',v);self.set('EIP',d)
 def effect(self,id,vd=0):
  base=Q+0x7000;cfg=base+0x300;fx=O+0x1508
  self.put(fx+4,base);self.put(fx+8,base+16*bool(id));self.put(fx+12,base+0x100);self.put(fx+0x14,O)
  self.put(cfg,3);self.put(cfg+4,id);self.u.mem_write(base,struct.pack('<4I',cfg,1,300,vd))
class Receiver(Native):
 def __init__(self):
  super().__init__();self.phase='receiver';self.events=[]
  self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=0x7cb6e0,end=0x7cb6e0)
  for a in [0x77404e,0x77902f]:self.u.hook_add(U.UC_HOOK_CODE,lambda u,*_:u.emu_stop(),begin=a,end=a)
 def bound(self,u,a,l,d):
  if a==0x7cb6e0:assert self.get(self.reg('ESP')+4)==14;return self.ret(4)
  if a==0x7706e0:return self.ret(8,int(self.get(self.reg('ESP')+4)==108 and self.wafer))
  return super().bound(u,a,l,d)
 def run(self,info,ref,args,guard):
  floor,role,eff,vd,self.wafer=info
  amt,flags,hi,_,delay=args;bp=S+0x12000;adr=O+0x3800;self.u.mem_write(adr,ref);self.put(G,floor);self.put(O+0x13c0,role);self.put(O+0x13bc,guard);self.effect(eff,vd)
  self.call(0x7c3100,O,[flags,hi,adr]);inv=self.reg('EAX')&255
  self.set('EBP',bp);self.set('EDI',O);self.set('ESI',adr);self.put(bp-0x120,flags);self.put(bp+8,amt);self.put(bp+16,hi);self.put(bp-0x118,0)
  units=int(struct.unpack('<f',struct.pack('<I',amt))[0]);self.put(bp-0x100,units)
  self.u.emu_start(0x773c86,0x773dfc,count=400);assert self.reg('EIP')==0x773dfc;units=self.get(bp-0x100)
  # Native stack slot -118 is scratch for Wafer but redefined as DAMAGE_FAKE before final gate.
  self.u.emu_start(0x773f10,0x773f32,count=16);assert self.reg('EIP')==0x773f32 and self.get(bp-0x118)==flags&0x200000
  self.set('EAX',inv);self.u.emu_start(0x773fcf,0x77404e,count=100);end=self.reg('EIP');assert end in (0x77404e,0x77902f)
  return [amt,flags,hi,delay,*struct.unpack('<2I',ref[:8]),guard,inv,units,int(end==0x77404e)]
class Probe(Native):
 def __init__(self):
  super().__init__();self.receiver=Receiver();self.info=(1,0,0,0,False)
  for a in [0x7ab6b0,0x7cb5d0,0x863cc0,0x4217a0,0x7b2230]:
   self.u.hook_add(U.UC_HOOK_CODE,self.bound,begin=a,end=a)
 def bound(self,u,a,l,d):
  sp=self.reg('ESP');arg=lambda i:self.get(sp+4*i)
  if a==0x431310:return # execute shipped EntityRef construction, not a dummy pointer
  if a==0x7b2230:self.events.append(['dispatch',arg(1),arg(2)]);return
  if a==0x7706e0 and arg(1)==451:return self.ret(8,int(self.cloth))
  if a==0x7ab6b0:self.events.append(['pose',arg(1)]);return self.ret(8)
  if a==0x7cb5d0:self.events.append(['voice',arg(1),arg(2),arg(3)]);return self.ret(12)
  if a==0x863cc0:return self.ret(12) # thiscall post-use callback, no mods
  if a==0x4217a0:return self.ret(4) # prepared seed-effect 48 absent
  if a==Z+16:
   args=[arg(i) for i in range(1,6)];raw=bytes(u.mem_read(args[3],40));self.recv=self.receiver.run(self.info,raw,args,self.get(O+0x13bc))
   assert struct.unpack('<I',raw[36:40])[0]==(F if self.kind=='machine' else 0)
   return self.ret(20,self.recv[-1])
  return super().bound(u,a,l,d)
 def cast(self,role,cloth,flags,seed,firstWord,card=15):
  self.reset(seed,firstWord);self.phase='use-card';self.cloth=cloth
  arr=A+0x31000;cfg=A+0x32000;self.put(A+0x2a428,arr);self.put(A+0x2a42c,arr+98*4);self.put(arr+card*4,cfg);self.put(cfg+0x58,0);self.put(cfg+0x5c,370);self.put(cfg+0x60,60)
  self.put(O+0x13c0,role);self.put(G,1);self.put(O+0x1794,Q);self.put(O+0x1798,Q+98*16);self.u.mem_write(Q+card*16,struct.pack('<4I',seed,5,9,7));self.call(0x7b2230,O,[card,flags])
  return [role,cloth,flags,seed,firstWord,self.wi,self.get(Q+card*16),self.events[:]]
 def pay(self,kind,floor,role,eff,vd,wafer,guard,mode=0,challenge=0):
  self.reset(1,70);self.kind=kind;self.phase=kind;self.recv=None;self.info=(floor,role,eff,vd,wafer);self.put(G+0x26614,mode);self.put(G+0x26584,challenge);self.put(O+0x13bc,guard);self.put(O+0x13c0,role)
  if kind=='machine':
   self.bodySeed=77;self.init(2);self.put(F+0x168,4)
   for _ in range(6):self.call(0x65d950,F)
   assert self.get(F+0x410)==1 and not self.get(F+0x41c)&65535
   self.events=[];self.contact();state=self.get(F+0x410);age=0
   for tick in range(55 if state==2 else 0):
    old=self.clip;self.prize=old=='Prize' and age==3;self.finished=old in ('Prize','Initiate') and age>=8;self.phase='award';self.call(0x65d950,F);age=age+1 if self.clip==old else 0
    if self.removed:break
  else:
   self.u.mem_write(O+0x3dc,struct.pack('<4I',77,4,3,17));bp=S+0x12000;self.put(bp-0x5d0,O);self.put(bp-0x5d8,0);self.put(bp-0x5e4,135);self.set('EBP',bp);self.set('ESI',135);self.call(0x5b3c69,G,stop=0x5b3e24);state=None
  return [kind,floor,role,eff,vd,wafer,guard,mode,challenge,self.recv,state,[[e[1],e[2],e[3]] for e in self.events if e[0]=='spawn']]
def main():
 m=Probe();cast=[m.cast(*i) for i in itertools.product([0,1,2,3,6],[False,True],[4,0x20,0],[1,273,0xffffffff],[1,2])]
 pay=[]
 for k,fl,role,(eff,vd),wf,guard in itertools.product(['machine','iv'],[1,6,7,9],[0,1,2,3,6],[(0,0),(58,0),(58,1),(77,0),(93,0)],[False,True],[0,14,15,60]):pay.append(m.pay(k,fl,role,eff,vd,wf,guard))
 for k,mode,c,w in itertools.product(['machine','iv'],[0,1,2,3],[0,30],[False,True]):pay.append(m.pay(k,1,0,0,0,w,0,mode,c))
 return dict(sha256=SHA,cast=cast,pay=pay)
if __name__=='__main__':
 result=main()
 with Path(sys.argv[1]).open('x',encoding='utf8') as f:json.dump(result,f,separators=(',',':'))
