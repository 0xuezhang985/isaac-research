"""Original nonzero pickup variant selector; explicit prepared ordinary owner, room and unlock state."""
from pathlib import Path
import sys,struct,json,hashlib,collections,random
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-familiar-rewards-10355')
from inspect_native import p,b,base,A
import unicorn as U
from unicorn import x86_const as X
N=Path(__file__).parent; E,G,APP,R,PERSON,STACK,STOP=0x10100000,0x10200000,0x10300000,0x10400000,0x10600000,0x20000000,0x30000000
def machine():
 u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);u.mem_map(base,(len(b)+4095)&~4095);u.mem_write(base,b)
 for a,k in [(0,4096),(E,0x1000),(G,0x30000),(APP,0x30000),(R,0x10000),(PERSON,0x10000),(STACK,0x10000),(STOP,4096)]:u.mem_map(a,k)
 def w(a,x):u.mem_write(a,struct.pack('<I',x&0xffffffff))
 def r(a):return int.from_bytes(u.mem_read(a,4),'little')
 def byte(a,x):u.mem_write(a,bytes([x]))
 w(0xc71678,G);w(0xc7169c,APP);w(G+0x18300,R);w(G+0x1baa8,E+0x400);w(G+0x1baac,E+0x404);w(E+0x400,PERSON);w(PERSON+0x28,1)
 calls={};trace=[];state={}
 def hook(_,a,ln,__):
  trace.append(a)
  if len(trace)>40:del trace[0]
  if a==0x6dfe6c:state['rng']=r(u.reg_read(X.UC_X86_REG_EBP)-0x6c)
  if a==STOP:u.emu_stop();return
  if 0x6ddcd0<=a<0x6e0000 or 0x7e9020<=a<0x7e9160 or 0x9be670<=a<0x9be6b0 or 0xaef12b<=a<0xaef13b:return
  sp=u.reg_read(X.UC_X86_REG_ESP);arg=lambda i:r(sp+4*i)
  def ret(pop,value):u.reg_write(X.UC_X86_REG_EAX,value);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
  calls.setdefault(hex(a),[]).append([hex(arg(0)),arg(1)])
  if a==0x9be080:
   assert arg(2)==G+0x1baa8 and arg(3)==1;ret(3,int(arg(1) in state['items']))
  else:raise RuntimeError((hex(a),hex(arg(0)),[hex(x) for x in trace[-8:]]))
 u.hook_add(U.UC_HOOK_CODE,hook)
 def run(v,sub,seed,flags=0,mode=0,items=(),playerType=0,challenge=0):
  state.update(items=items,rng=None);w(G+0x26584,challenge);w(0xc71674,0)
  w(E,v);w(E+4,sub);w(G+0x2663c,mode);w(0xc7ec68,0);w(APP+8,2 if flags==2 else 0);w(G+0x26630,int(flags==2));w(PERSON+0x13c0,playerType)
  for k in [0x13c,0x13e,0x2b1,0x12e,0x2a8]:byte(APP+k,int(flags==1))
  sp=STACK+0x8000;w(sp,STOP);w(sp+4,E+4);w(sp+8,1);w(sp+12,0);u.reg_write(X.UC_X86_REG_ESP,sp);u.reg_write(X.UC_X86_REG_ECX,seed);u.reg_write(X.UC_X86_REG_EDX,E);calls.clear();trace.clear()
  try:u.emu_start(0x6ddcd0,STOP+1,count=8000)
  except Exception as ex:raise RuntimeError((v,sub,hex(u.reg_read(X.UC_X86_REG_EIP)),calls,[hex(x) for x in trace[-5:]])) from ex
  assert u.reg_read(X.UC_X86_REG_EIP)==STOP and r(0xc7ec68)==0
  return [r(E),r(E+4),u.reg_read(X.UC_X86_REG_EAX)&255,u.reg_read(X.UC_X86_REG_ESP)-sp,state["rng"]]
 return run
if __name__=='__main__':
 run=machine()
 for v in (20,40,30,69,10,90,70,300,350):
  try:print(v,run(v,0,45678),flush=True)
  except Exception as e:print(v,repr(e),flush=True)

