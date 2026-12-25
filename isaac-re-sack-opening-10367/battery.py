from pathlib import Path
import sys,json,random
sys.dont_write_bytecode=True
from run import Machine,U,X,G,APP,POOL,PLAYER,C,STACK,HEAP,STOP,N,base,p
m=Machine();u=m.u;SP=STACK+0x20000;BP=STACK+0x30000;PICK=C+0xb000;CFG=C+0xe000
def hook(u,a,sz,_):
 sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX);arg=lambda i:m.r(sp+4*i)
 def ret(pop=0,val=0):
  u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
 if a==0x72fd10:ret(1,CFG if arg(1)!=0 else 0)
 elif a==0x791320:ret(1,cap if arg(1)==0 else 0)
 elif a==0x791530:ret(1,kind if arg(1)==0 else 0)
 elif a==0x7910f0:ret(1,m.r(PLAYER+0x1588+32*arg(1))+m.r(PLAYER+0x158c+32*arg(1)))
 elif a==0x9a2bc0:ret(2)
 elif a==0x956780:ret()
 elif a==0x92dc30:sounds.append(arg(1));ret(6)
 elif a==0x6eef60:ret(0,123)
 elif a==0x6fe410:ret(8,HEAP+0x6000)
 elif a==0xaf08b1:ret(0,arg(1))
 elif a==0x771550:ret(2,0)
 elif a in (0x6eb472,0x6ec9a8):u.emu_stop()
for a in (0x72fd10,0x791320,0x791530,0x7910f0,0x9a2bc0,0x956780,0x92dc30,0x6eef60,0x6fe410,0xaf08b1,0x771550,0x6eb472,0x6ec9a8):u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def case(sub,id,k,maxn,charge,extra,has):
 global kind,cap,sounds
 kind,cap=k,maxn;sounds=[];m.items=[63] if has else [];u.mem_write(BP-0x300,bytes(0x300));u.mem_write(PLAYER,bytes(0x8000));u.mem_write(SP-0x1000,bytes(0x1000));m.w(PLAYER+0x1580,id);m.w(PLAYER+0x1588,charge);m.w(PLAYER+0x158c,extra);m.w(BP-0x8c,PICK);m.w(PICK+0x30,sub)
 for key,val in [('ECX',0),('EAX',90),('EDI',PLAYER),('ESI',PICK),('EBP',BP),('ESP',SP),('EFLAGS',2)]:u.reg_write(getattr(X,'UC_X86_REG_'+key),val)
 try:u.emu_start(0x6eb378,STOP,count=15000)
 except Exception as e:raise RuntimeError((hex(u.reg_read(X.UC_X86_REG_EIP)),hex(m.r(u.reg_read(X.UC_X86_REG_ESP))),sounds)) from e
 end=u.reg_read(X.UC_X86_REG_EIP);assert end in (0x6eb472,0x6ec9a8),hex(end)
 return [int(end==0x6eb472),m.r(PLAYER+0x1588),m.r(PLAYER+0x158c),sounds]
if __name__=='__main__':
 if sys.argv[1]=='probe':
  for sub in [1,2,3]:
   for a in [0,1,6]:print(sub,a,case(sub,78,0,6,a,0,0))
  exit()
 rows=[]
 for id,k,c in [(0,0,0),(40,0,0),(36,0,1),(37,0,2),(34,0,3),(33,0,4),(78,0,6),(164,1,110),(147,1,64),(65,2,6)]:
  for sub in [1,2,3]:
   for ch in sorted(set([0,1,c//2,c-1,c])&set(range(c+1))):
    for res in sorted(set([0,c//2,c])):
     for has in [0,1]:
      q=[sub,id,k,c,ch,res,has];rows.append([q,case(*q)])
 with (N/sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
 print(len(rows))
