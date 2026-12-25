"""Successive prepared accepted hits on unchanged player memory. Event tail staged explicitly."""
from pathlib import Path
import sys,json,struct,random
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parent.parent/'isaac-re-bone-slots-10368'))
from slots import env,uc,X,P,G,S,Z,fields,prep,call,rd,wi,SHA
U,pe,load,steps,ad=(env[k] for k in ['U','pe','load','instructions','ADAPTERS'])
cs=env['Cs'](env['CS_ARCH_X86'],env['CS_MODE_32'])
for a,b in [(0x776f44,0x777377),(0x7774f5,0x777835),(0x777e42,0x777f10),(0x778bcd,0x778bdd),(0x7c9ea0,0x7ca2d0),(0x7ce390,0x7ce416),(0x7ce420,0x7ce6b4),(0x7db6b0,0x7db6f5),(0x841e20,0x842226),(0x41cb60,0x41cb6a),(0x41cb80,0x41cb8a),(0x759220,0x75925f),(0x7591e0,0x759219),(0x6e9712,0x6e9802)]:
 raw=pe.bytes_at(a,b-a);load(a,raw);steps.update(i.address for i in cs.disasm(raw,a))
del ad[0x7ce420],ad[0x7c9ea0]
ad[0x7706e0]=('absentInventory',8,0);ad[0x930680]=('absentEffectById',4,0)
for a,n in [(0x7ce6b4,20),(0xbaa000,0x2000)]:load(a,pe.bytes_at(a,n))
load(0xc8114c,bytes(16))
fx=[];pools=[]
ext={0x771550:8,0x7cb6e0:4,0x9305f0:4,0x703330:28,0x6b6470:16,0x67efe0:0,0x5b39d0:20,0x7c8050:4}
stops=[0x777f10,0x77816e,0x778bdd,0x6e9ed0,0x6e9ed6]
for a in [*ext,*stops]:
 if a not in steps:load(a,b'\xc3');steps.add(a)
def hook(u,a,size,data):
 if a in stops:u.emu_stop();return
 if a in (0x77727a,0x7776e6,0x77779b) and not pools:pools.append({0x77727a:'shell',0x7776e6:'red',0x77779b:'soul'}[a])
 if a not in ext:return
 sp=u.reg_read(X.UC_X86_REG_ESP);k=ext[a];args=[rd(sp+4+4*j) for j in range(k//4)]
 if a==0x771550:assert args==[107,0]
 if a==0x7cb6e0:assert args[0] in (107,156)
 if a in (0x703330,0x5b39d0):fx.append(['spawn',args[1],args[2]])
 if a==0x6b6470:fx.append(['sound',args[0]])
 if a==0x67efe0:u.reg_write(X.UC_X86_REG_XMM0,0)
 u.reg_write(X.UC_X86_REG_EAX,0);u.reg_write(X.UC_X86_REG_ESP,sp+k+4);u.reg_write(X.UC_X86_REG_EIP,rd(sp))
for a in [*ext,*stops,0x77727a,0x7776e6,0x77779b]:uc.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
def frame():
 uc.mem_write(S,bytes(0x6000));bp=S+0x4c00;sp=S+0x2400
 for name,v in [('ESP',sp),('EBP',bp),('EDI',P),('EDX',0),('ESI',P+0x3000),('ECX',P),('EAX',0),('EBX',0),('EFLAGS',2)]:uc.reg_write(getattr(X,'UC_X86_REG_'+name),v)
 wi(bp-0x12c,P);wi(bp-0xfc,G+0x1000);wi(G+0x1000,G+0x2000);wi(G+0x200c,0x7fffffff)
 return bp,sp
def run(a):
 try:uc.emu_start(a,Z,count=60000)
 except Exception as e:raise RuntimeError((hex(a),hex(uc.reg_read(X.UC_X86_REG_EIP)))) from e
 end=uc.reg_read(X.UC_X86_REG_EIP);assert end==Z or end in stops,hex(end);return end
def state():return [rd(P+off) for off in fields]
def hud(eternal):
 bp,sp=frame();wi(P+0x1348,eternal);out=G+0xa000
 uc.mem_write(out,bytes(12*16));wi(sp,Z);wi(sp+4,out);wi(sp+8,12);wi(sp+12,P);uc.reg_write(X.UC_X86_REG_ECX,G+0x9000)
 assert run(0x841e20)==Z
 def label(ptr):return pe.bytes_at(ptr,40).split(b'\0')[0].decode('ascii') if ptr else None
 r=[[i,label(rd(out+16*i+8)),label(rd(out+16*i+12))] for i in range(12) if rd(out+16*i+8) or rd(out+16*i+12)]
 wi(P+0x1348,0);return r
def hit(n,prefer):
 bp,sp=frame();fx.clear();pools.clear();wi(bp-0x100,n);wi(bp-0x120,32 if prefer else 0)
 end=run(0x776f44);assert end in [0x777f10,0x77816e]
 before=state();assert run(0x778bcd)==0x778bdd
 return [pools[0],end==0x777f10,before,list(fx)]
def sequence(h,hero,ops):
 prep(h,hero);out=[]
 for op,n in ops:
  if op in ('hit','redFirst'):event=hit(n,op=='redFirst')
  elif op=='touch':
   frame();uc.reg_write(X.UC_X86_REG_ECX,11);fx.clear();end=run(0x6e9712);assert end in (0x6e9ed0,0x6e9ed6);event=[end==0x6e9ed6,list(fx)]
  else:call(op,n);event=None
  out.append([op,n,event,state(),hud(0),hud(1)])
  if op in ('hit','redFirst') and event[1]:break
 return [h,hero,out]
def generate():
 rng=random.Random(68411);rows=[]
 cases=[[0,0,0,0,1,1],[2,2,0,0,2,3],[2,5,3,2,2,9],[2,3,3,1,2,5],[0,0,0,0,0,0],[24,24,0,0,0,0],[0,0,24,2730,0,0]]
 for i in range(80):
  m=rng.choice([0,2,4,8,20,22,24]);bone=rng.randrange(1+(24-m)//2);s=rng.randrange(1+24-m-2*bone)
  bm=sum(1<<j for j in rng.sample(range((s+1)//2+bone),bone))
  cases.append([m,rng.randrange(1+m+2*bone),s,rng.randrange(1<<((s+1)//2)),bone,bm])
 for i,h in enumerate(cases):
  hero=[0,1,2,3,6][i%5]
  for ops in [[('touch',1),('red',24),('hit',1),('hit',6),('hit',2),('hit',1)],[('hit',2),('redFirst',1),('touch',1),('black',2),('hit',6),('hit',1)],[('red',24),('soul',-3),('redFirst',4)]+[('hit',2)]*14]:
   rows.append(sequence(h,hero,ops))
 return rows
if __name__=='__main__':
 result={'pe':SHA,'rows':generate()}
 with Path(sys.argv[1]).open('x') as f:json.dump(result,f,separators=(',',':'))
