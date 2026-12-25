from run_pool import *
# Prepared switch state. Stop at actual hits on resource/layer receivers; no simulated full UsePill claim.
m=Machine();u=m.u;out=[];hooks={0x758d00:('soul',2),0x7791f0:('fill',0),0x7588a0:('max',2),0x759500:('bombs',1),0x7595b0:('keys',1),0x7597e0:('hud',1)}
def rec(u,a,n,d):
 sp=u.reg_read(X.UC_X86_REG_ESP);name,k=hooks[a];args=[struct.unpack('<i',u.mem_read(sp+4+i*4,4))[0] for i in range(k)];log.append([name,*args])
 assert u.reg_read(X.UC_X86_REG_ECX)==PLAYER
 if name in ('keys','bombs'):
  off=0x1364 if name=='bombs' else 0x135c;m.w(PLAYER+off,min(99,m.r(PLAYER+off)+args[0]))
 if name in ('max','fill','hud') or (name=='soul' and eff==2):u.emu_stop();return
 u.reg_write(X.UC_X86_REG_ESP,sp+4+k*4);u.reg_write(X.UC_X86_REG_EIP,m.r(sp))
for a in hooks:u.hook_add(U.UC_HOOK_CODE,rec,begin=a,end=a)
for eff in [2,3,5,6,7]:
 for giant in [0,1]:
  for bombs,keys in [(0,0),(1,4),(8,3),(99,98)]:
   for gb,gk in [(0,0),(1,0),(0,1),(1,1)]:
    sp=STACK+0x20000;bp=sp+0x1000
    for reg,val in [(X.UC_X86_REG_ESP,sp),(X.UC_X86_REG_EBP,bp),(X.UC_X86_REG_EDI,PLAYER),(X.UC_X86_REG_ESI,eff),(X.UC_X86_REG_EDX,giant)]:u.reg_write(reg,val)
    m.w(bp-0x1f4,giant);m.w(PLAYER+0x1364,bombs);m.w(PLAYER+0x135c,keys);u.mem_write(PLAYER+0x1360,bytes([gk,gb]));log=[]
    u.emu_start(0x7c4b8c,STOP,count=700);assert log and log[-1][0] in ('max','fill','soul','hud'),(eff,hex(u.reg_read(X.UC_X86_REG_EIP)))
    out.append([eff,giant,bombs,keys,gb,gk,log,m.r(PLAYER+0x1364),m.r(PLAYER+0x135c),*u.mem_read(PLAYER+0x1360,2)[::-1]])
outpath=ROOT/sys.argv[1];outpath.write_bytes((json.dumps(out,separators=(',',':'))+'\n').encode());print(len(out),hashlib.sha256(outpath.read_bytes()).hexdigest())
