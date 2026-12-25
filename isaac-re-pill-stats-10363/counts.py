"""Two bounded UsePill slices; joins are explicit, not an unbroken full UsePill replay."""
import sys,json,hashlib
from pathlib import Path
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-pill-lifecycle-10362')
from run_pool import Machine,U,X,PLAYER,C,STACK,STOP
m=Machine();u=m.u;rows=[]
for a in [0x7abd30,0x7abd90]:
 u.hook_add(U.UC_HOOK_CODE,lambda u,a,n,d:u.emu_stop(),begin=a,end=a)
for effect in [11,12,13,14,15,16,17,18,47,48]:
 for big in (0,1):
  for old,mask in [(0,0),(1,0x41),(4,0x1200)]:
   sp,bp=STACK+0x20000,STACK+0x28000
   for reg,val in [(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_EBP,bp),(X.UC_X86_REG_EDI,PLAYER),(X.UC_X86_REG_ESI,effect),(X.UC_X86_REG_EDX,big)]:u.reg_write(reg,val)
   m.w(bp-0x1f4,big);m.w(PLAYER+0x16d4,C+0xd000);u.mem_write(C+0xd000,bytes(200));m.w(C+0xd000+4*effect,old);m.w(PLAYER+0x1574,mask)
   u.emu_start(0x7c4a29,0x7c4a49,count=20)
   assert u.reg_read(X.UC_X86_REG_EIP)==0x7c4a49
   u.emu_start(0x7c4b8c,STOP,count=100)
   end=u.reg_read(X.UC_X86_REG_EIP);assert end in (0x7abd30,0x7abd90)
   assert all(m.r(C+0xd000+i*4)==0 for i in range(50) if i!=effect)
   rows.append([effect,big,old,mask,m.r(C+0xd000+effect*4),m.r(PLAYER+0x1574),hex(end)])
out=Path(__file__).parent/sys.argv[1]
with out.open('x',encoding='utf8') as f:json.dump(rows,f,separators=(',',':'))
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())
