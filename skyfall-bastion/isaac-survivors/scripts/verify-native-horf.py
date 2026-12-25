"""Execute hash-locked Horf prefix, real range/mod/eligibility helpers and aim math.
Target/LOS/global-pause and animation requests are explicit adapters; no game launch.
"""
from pathlib import Path
import importlib.util,hashlib,json,struct,sys,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/v0.13.0'
s=importlib.util.spec_from_file_location('pe',R/'scripts/verify-native-fire-rate.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=m.PE(A/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
N,T,G,S=0x2000000,0x2100000,0x3000000,0x4000000
for a,n in [(N,0x2000),(T,0x2000),(G,0x28000),(S,0x6000)]:uc.mem_map(a,n)
pages=set();pcs=set();snippets=[];total=0;hooks={};current={};attacks=[]
def load(a,b):
 for pg in range(a&~4095,(a+len(b)+4095)&~4095,4096):
  if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
 uc.mem_write(a,b)
def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
def pf(a,v):uc.mem_write(a,struct.pack('<f',v))
def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
def rf(a):return struct.unpack('<f',uc.mem_read(a,4))[0]
def ret(value,pop):
 sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,value);uc.reg_write(X.UC_X86_REG_EIP,ri(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
ranges=[(0x513080,0x513206),(0x51322c,0x51332a),(0x6cae60,0x6cb004),(0x6ac710,0x6ac75b),(0x6d7d60,0x6d7dee),(0x435a50,0x435a7c)]
cs=Cs(CS_ARCH_X86,CS_MODE_32);asm=[]
for lo,hi in ranges:
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);snippets.append({'start':hex(lo),'endExclusive':hex(hi),'sha256':hashlib.sha256(raw).hexdigest()})
 for i in cs.disasm(raw,lo):pcs.add(i.address);asm.append(f'{i.address:08x} {i.mnemonic} {i.op_str}')
constants=[0xbf93b4,0xbaa354,0xbaaa94,0xbaa7b8,0xbaa81c]
for a in constants:load(a,pe.bytes_at(a,4))
for a in [0xc7b640,0xc7b644]:load(a,bytes(4))
load(0xc71678,struct.pack('<I',G));load(0xb1dd54,pe.bytes_at(0xb1dd54,7))
adapters={0x6be840:'selected player',0x7f0df0:'continuous map LOS',0x6fd350:'global pause',0x40a380:'animation Play request'}
for a in adapters:load(a,b'\xc3')
def hook(_,a,size,__):
 global total
 total+=1
 if a in (0x513206,0x51332a):uc.emu_stop();return
 if a in adapters:
  hooks[hex(a)]=hooks.get(hex(a),0)+1
  if a==0x6be840:ret(T,0)
  elif a==0x7f0df0:ret(int(current['clear']),28)
  elif a==0x6fd350:ret(int(current['paused']),0)
  else:
   sp=uc.reg_read(X.UC_X86_REG_ESP);assert ri(sp+4)==0xb1dd54 and ri(sp+8)==0;attacks.append('Attack');ret(1,8)
  return
 if a not in pcs:raise RuntimeError(f'unexpected instruction {a:x}')
uc.hook_add(U.UC_HOOK_CODE,hook)
def setup(c):
 global current,attacks
 current=c;attacks=[];uc.mem_write(N,bytes(0x2000));uc.mem_write(T,bytes(0x2000));uc.mem_write(S,bytes(0x6000))
 pi(N+0xf1c,-1);pi(N+0x28,12);pi(T+0x28,1);pi(N+0x20,c.get('spawnSequence',0));pi(N+0x168,c.get('flags',0))
 pi(N+0xba0,c.get('cooldown',0));pf(N+0x3a0,c.get('previousClock',0));pf(N+0x3a4,c.get('currentClock',1));pf(N+0x36c,1)
 pf(T+0x33c,c['dx']);pf(T+0x340,c['dy']);pi(G+0x269c8,c.get('mode',0));pi(G+0x264f8,c.get('frame',7))
 uc.reg_write(X.UC_X86_REG_ESP,S+0x5000);uc.reg_write(X.UC_X86_REG_EBP,S+0x5200);uc.reg_write(X.UC_X86_REG_ECX,N)
def decision(c):
 setup(c);uc.emu_start(0x513080,0x513206,count=3000)
 assert uc.reg_read(X.UC_X86_REG_EIP)==0x513206
 return {'cooldown':struct.unpack('<i',uc.mem_read(N+0xba0,4))[0],'attack':bool(attacks)}
def velocity(c):
 setup(c);sp=S+0x4000;uc.reg_write(X.UC_X86_REG_ESP,sp);uc.reg_write(X.UC_X86_REG_EDI,N);uc.reg_write(X.UC_X86_REG_EAX,T)
 uc.emu_start(0x51322c,0x51332a,count=1000)
 assert uc.reg_read(X.UC_X86_REG_EIP)==0x51332a
 return {'vx':rf(sp+0x18),'vy':rf(sp+0x1c)}
base=dict(cooldown=0,previousClock=0,currentClock=1,dx=100,dy=0,frame=7,spawnSequence=0,clear=True,mode=0,flags=0,paused=False)
cases=[]
def add(**kw):
 c={**base,**kw};cases.append({'input':c,'expected':decision(c)})
for cd in [0,1,2,28]:
 for old,new in [(0,1),(1.5,2),(2.1,2.9),(3,3),(4,6)]:
  for mode in [0,1,2,3]:add(cooldown=cd,previousClock=old,currentClock=new,mode=mode)
for frame in range(7):
 for seq in [0,1,6,7]:add(frame=frame,spawnSequence=seq)
for dx,dy in [(0,0),(199.999,0),(200,0),(200.001,0),(-200,0),(0,-199.99),(120,160),(119.99,160)]:
 for clear in [False,True]:add(dx=dx,dy=dy,clear=clear)
for flags in [0x200,0x800,0x1000000,0x4000,0x20000000,0x20,0x100,0x40000000]:add(flags=flags)
add(paused=True)
velocities=[]
for mode in [0,1,2,3]:
 for dx,dy in [(0,0),(1,0),(-1,0),(0,-1),(120,160),(-22,51),(17.125,-13.875),(199.999,0),(1e-3,1e-3)]:
  c={**base,'dx':dx,'dy':dy,'mode':mode};velocities.append({'input':{'dx':dx,'dy':dy,'mode':mode},'expected':velocity(c)})
sources=[]
for name in ['00513080','006cae60','006ac710','006d7d60','006c2990','00435a50','006cb2e0']:
 p=A/'native_full/pseudocode'/f'{name}.c';sources.append({'path':str(p),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()})
assets=A/'resource_work/all_assets_by_pack';xml=assets/'repentance/resources-dlc3/entities2.xml';anm=assets/'afterbirthp/resources/gfx/012.000_horf.anm2'
for p in [xml,anm]:sources.append({'path':str(p),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()})
entity=[x.attrib for x in ET.parse(xml).getroot() if x.get('id')=='12' and x.get('variant')=='0'][0]
dispatch=pe.bytes_at(0x6c45a6,1);assert dispatch==b'\x02' and struct.unpack('<I',pe.bytes_at(0x6c41e4,4))[0]==0x6c2a09
out={'peSHA256':pe.sha,'scope':'Ordinary uncontrolled Horf type12/variant0, prefix+real eligibility/range/mod helpers and shot normalization. Prepared player target, LOS, pause; intercepted animation request. No actual animation, spawning, projectile engine, complete AI or outer schedule execution. Special mode numeric branches only.','cases':cases,'velocities':velocities,'executedInstructions':total,'adapters':{hex(a):n for a,n in adapters.items()},'adapterCalls':hooks,'snippets':snippets,'sourceFiles':sources,'entity':entity}
(R/'qa/native-horf-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');(O/'horf.asm.txt').write_text('\n'.join(asm),encoding='utf8')
print(json.dumps({'decisions':len(cases),'velocities':len(velocities),'instructions':total}))
