from pathlib import Path
import json,sys
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-pill-lifecycle-10362')
from run_pool import *
m=Machine();u=m.u;sp=STACK+0x10000;bp=STACK+0x20000;out=[]
def tap(u,a,size,d):
 s=u.reg_read(X.UC_X86_REG_ESP)
 if a==0x7abd30:u.emu_stop();return
 argc={0x7abb00:2,0x930390:3,0x75e320:2}[a]
 args=[m.r(s+4+4*i) for i in range(argc)];calls.append([hex(a),args])
 u.reg_write(X.UC_X86_REG_EIP,m.r(s));u.reg_write(X.UC_X86_REG_ESP,s+4*(1+argc))
for a in [0x7abb00,0x930390,0x75e320,0x7abd30]:u.hook_add(U.UC_HOOK_CODE,tap,begin=a,end=a)
for id in [10,32,33]:
 for big in [0,1]:
  for prior,flag in [(0,0),(3,0x40)]:
   calls=[];addr=m.r(0x7c77e4+4*id);m.w(bp-0x1f4,big);m.w(PLAYER+0x16d4,C+0xd000);m.w(C+0xd000+4*id,prior);m.w(PLAYER+0x1574,flag)
   for k,v in [('ESP',sp),('EBP',bp),('EDI',PLAYER),('ESI',id),('EDX',big)]:u.reg_write(getattr(X,'UC_X86_REG_'+k),v)
   u.emu_start(0x7c4a29,0x7c4a49,count=20)
   # Leave the presentation/outer callback chain out. All three size/quantity requests are captured.
   end={10:0x7abd30,32:0x7c67d8,33:0x7c67f8}[id]
   if id!=10:
    from inspect_native import cs
    window=list(cs.disasm(b[addr-base:addr-base+85],addr))
    end=next(x.address for x in window if x.mnemonic=='jmp')
   u.emu_start(addr,end,count=100)
   assert u.reg_read(X.UC_X86_REG_EIP)==end
   out.append([id,big,prior,flag,hex(addr),m.r(C+0xd000+4*id),m.r(PLAYER+0x1574),calls])
with (Path(__file__).parent/('dispatch-'+sys.argv[1]+'.json')).open('x') as f:json.dump(out,f,separators=(',',':'))
print(out[::2])
