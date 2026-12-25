from pathlib import Path
import sys,json,random,struct
sys.dont_write_bytecode=True;N=Path(__file__).parent;sys.path.insert(0,str(N.parent/'isaac-re-room-pickup-sources-10365'))
import types
src=N.parent/'isaac-re-room-pickup-sources-10365/room.py';r=types.ModuleType('prepared_room');r.__file__=str(src);r.tail=False
code=src.read_text().replace('assert arg(1)==22;ret(2,0)','assert arg(1)==22;ret(2,int(tail))')
exec(compile(code,str(src),'exec'),r.__dict__)
m,u,X=r.m,r.u,r.X;P=r.PLAYER;BP=r.BP;SP=r.SP;RNG=r.RNG
def hook(u,a,sz,d):
 sp=u.reg_read(X.UC_X86_REG_ESP);ecx=u.reg_read(X.UC_X86_REG_ECX);arg=lambda i:m.r(sp+4*i)
 def ret(pop,val=0):
  u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_ESP,sp+4+4*pop);u.reg_write(X.UC_X86_REG_EIP,arg(0))
 if a==0x5cbd00:assert arg(1) in [97,22];ret(1,RNG if arg(1)==97 else RNG+0x40)
 elif a==0x421800:ret(0,r.APP+0x100)
 elif a==0x929aa0:
  assert arg(1) in [224,391,411,615];ret(3,int(ach))
 elif a in (0x5b46cc,0x5b46d2):u.emu_stop()
for a in [0x5cbd00,0x5b46cc,0x5b46d2]:u.hook_add(r.U.UC_HOOK_CODE,hook,begin=a,end=a)
def sample(s,unlocked,tailSeed=0):
 global ach
 ach=unlocked
 for a in (224,391,411,615):u.mem_write(r.APP+0x14+0x38+a,bytes([int(ach)]))
 r.blocks=set();r.drops=[];r.entities=[];r.updates=[];m.ptr=r.HEAP+0x20000
 u.mem_write(m.ptr,bytes(0x5000));u.mem_write(BP-0xb00,bytes(0xb00));u.mem_write(SP-0x1800,bytes(0x1800));u.mem_write(r.ROOM,bytes(0x4000));m.w(r.G+0x18300,r.ROOM)
 m.w(r.ROOM+0xc,13);m.w(r.ROOM+0x10,7);m.w(r.ROOM+0x125c,r.V);m.w(BP-0x5d0,P);r.pf(P+0x33c,280);r.pf(P+0x340,240)
 r.tail=bool(tailSeed)
 for i,v in enumerate([tailSeed or 1,5,9,7]):m.w(RNG+0x40+i*4,v)
 for i,v in enumerate([s,5,9,7]):m.w(RNG+i*4,v)
 for key,val in [('EDI',P),('ESI',RNG),('EBP',BP),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80)]:u.reg_write(getattr(X,'UC_X86_REG_'+key),val)
 try:u.emu_start(0x5b57df,r.STOP,count=200000)
 except Exception as e:raise RuntimeError((hex(u.reg_read(X.UC_X86_REG_EIP)),hex(m.r(u.reg_read(X.UC_X86_REG_ESP))),s,ach,r.drops)) from e
 assert len(r.drops)==1 and u.reg_read(X.UC_X86_REG_EIP) in (0x5b46cc,0x5b46d2)
 return [s,unlocked,tailSeed,r.drops[0][:3],m.r(RNG),m.r(RNG+0x40)]
if __name__=='__main__':
 seeds=list(range(1,1450))+[0x7fffffff,0x80000000,0xffffffff]
 rows=[sample(s,ach,tail) for ach in [0,1] for s in seeds for tail in ([0,(s^0x98765432)] if s<160 else [0])];print(len(rows),[(a,sorted(set(tuple(r[3][:2]) for r in rows if r[1]==a))) for a in [0,1]])
 with (N/sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
