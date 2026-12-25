"""Execute original touched bone arm and damage pool selection. Stop at documented boundaries."""
from capture import *
U=env['U'];pe=env['pe'];load=env['load'];steps=env['instructions'];cs=env['Cs'](env['CS_ARCH_X86'],env['CS_MODE_32'])
for lo,hi in [(0x6e9712,0x6e9802),(0x776f44,0x777280),(0x7774f5,0x7776e7),(0x41cb60,0x41cb6a),(0x41cb80,0x41cb8a),(0x759220,0x75925f),(0x7591e0,0x759219)]:
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);steps.update(i.address for i in cs.disasm(raw,lo))
# Only observe external callbacks, do not claim their effects. Absent trinket 107.
ext={0x771550:(8,0),0x5b39d0:(20,0),0x6b6470:(16,0),0x7c8050:(4,0)}
stops={0x77779b:'soul',0x77727a:'shell',0x7776e6:'red',0x6e9ed0:'rejected',0x6e9ed6:'accepted'}
for a in [*ext,*stops]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
load(0xbaa454,pe.bytes_at(0xbaa454,4))
seen=[]
def trace(u,a,size,data):
 if a in stops:u.emu_stop();return
 if a not in ext:return
 sp=u.reg_read(X.UC_X86_REG_ESP);k,v=ext[a];args=[rd(sp+4+i*4) for i in range(k//4)]
 if a==0x771550:assert args==[107,0]
 if a==0x5b39d0:assert args[1:]==[35,9,-1,0]
 if a==0x7c8050:assert args==[2]
 seen.append([hex(a),args[1] if a==0x5b39d0 else args[0]]);u.reg_write(X.UC_X86_REG_EAX,v);u.reg_write(X.UC_X86_REG_ESP,sp+4+k);u.reg_write(X.UC_X86_REG_EIP,rd(sp))
for a in [*ext,*stops]:uc.hook_add(U.UC_HOOK_CODE,trace,begin=a,end=a)
def lifecycle(h,hero,op,amount=1,prefer=False):
 prep(h,hero);seen.clear();bp=S+0x4c00;sp=S+0x2400;uc.mem_write(S,bytes(0x6000))
 wi(bp-0x12c,P);wi(bp-0x100,amount);wi(bp-0x120,32 if prefer else 0)
 for name,v in [('ESP',sp),('EBP',bp),('EDI',P),('EDX',0),('ESI',P+0x3000),('ECX',11),('EAX',0),('EBX',0),('EFLAGS',2)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),v)
 try:uc.emu_start(0x6e9712 if op=='touch' else 0x776f44,Z,count=40000)
 except Exception as e:raise RuntimeError((h,hero,op,hex(uc.reg_read(X.UC_X86_REG_EIP)))) from e
 end=uc.reg_read(X.UC_X86_REG_EIP);assert end in stops,hex(end)
 return [stops[end],[rd(P+off) for off in fields],list(seen)]
if __name__=='__main__':
 rng=random.Random(6911);rows=[]
 for i in range(350):
  m=rng.choice([0,2,6,12,20,22,24]);bone=rng.randint(0,(24-m)//2);soul=rng.randint(0,24-m-2*bone)
  slots=(soul+1)//2+bone;h=[m,rng.randint(0,m+2*bone),soul,rng.randrange(1<<((soul+1)//2)),bone,sum(1<<p for p in rng.sample(range(slots),bone))]
  hero=[0,1,2,3,6][i%5]
  for op,a,p in [('touch',1,0),('damage',1,0),('damage',2,0),('damage',6,0),('damage',2,1)]:
   q=[h,hero,op,a,p];rows.append([q,lifecycle(*q)])
 with Path(sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
 print(len(rows))
