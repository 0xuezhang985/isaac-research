"""Offline differential of pinned Isaac x86 slices vs independently compiled C#.
Only previously identified gameplay arithmetic, no game process. No executable bytes exported."""
import os, sys, hashlib, json, subprocess, struct, random, tempfile
from pathlib import Path
sys.dont_write_bytecode=True
root=Path(__file__).resolve().parent
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile, unicorn
from unicorn.x86_const import *
g=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe')
digest=hashlib.sha256(g.read_bytes()).hexdigest()
assert digest=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(g),fast_load=True)
raw=lambda a,n:pe.get_data(a-pe.OPTIONAL_HEADER.ImageBase,n)
u=unicorn.Uc(unicorn.UC_ARCH_X86,unicorn.UC_MODE_32)
w32=lambda a,v:u.mem_write(a,struct.pack('<I',v))
r32=lambda a:struct.unpack('<I',u.mem_read(a,4))[0]
reg=u.reg_write
segments={'room':(0x806904,0x806918),'charge':(0x79147a,0x7914a3),'shot':(0x7797ab,0x779824),'roomRead':(0x436080,0x436088)}
for start,end in segments.values():
 u.mem_map(start&~4095,4096);u.mem_write(start,raw(start,end-start))
# We simulate the input API boundary only, with the calling convention checked from its actual return.
sp=0x162000; player=0x170000; vec=0x180000; desc=0x190000
u.mem_map(0x160000,0x40000);u.mem_map(0xc71000,0x1000);u.mem_map(0x956000,0x1000)
def inject(u,a,size,_):
 if a!=0x9562d0:return
 s=u.reg_read(UC_X86_REG_ESP);idx=r32(s+4)
 assert idx in range(4,8) and r32(s+8)==2 and r32(s+12)==player
 calls.append(idx);reg(UC_X86_REG_XMM0,struct.unpack('<I',struct.pack('<f',inputs[idx-4]))[0])
 reg(UC_X86_REG_ESP,s+4+16);reg(UC_X86_REG_EIP,r32(s))
u.hook_add(unicorn.UC_HOOK_CODE,inject,begin=0x9562d0,end=0x9562d0)
def execute(k):u.emu_start(*segments[k],count=120);assert u.reg_read(UC_X86_REG_EIP)==segments[k][1]
def case(tag,args):
 global inputs,calls
 reg(UC_X86_REG_ESP,sp);reg(UC_X86_REG_EBP,sp+0x80)
 if tag=='room':
  flags,n=args;reg(UC_X86_REG_EBX,player);w32(player+4,desc);w32(desc+0x44,flags);u.mem_write(desc+0x4a,struct.pack('<H',n));execute(tag)
  out=(r32(desc+0x44),struct.unpack('<H',u.mem_read(desc+0x4a,2))[0]);reg(UC_X86_REG_ECX,player);execute('roomRead');assert u.reg_read(UC_X86_REG_AL)==1
 elif tag=='charge':
  total,maximum,slot=args;reg(UC_X86_REG_EAX,maximum);reg(UC_X86_REG_EBX,slot);reg(UC_X86_REG_EDI,player);w32(sp+0x88,total)
  pos=player+slot*32+0x1588
  u.mem_write(player+0x1588,b'\xfa'*128);execute(tag);out=(r32(pos),r32(pos+4))
  assert bytes(u.mem_read(player+0x1588,128))==b'\xfa'*(slot*32)+struct.pack('<II',*out)+b'\xfa'*(120-slot*32)
 else:
  x,y,*inputs=args;calls=[];reg(UC_X86_REG_ESI,vec);w32(sp+12,player);w32(player+0x1618,2);u.mem_write(vec,struct.pack('<ff',x,y))
  execute(tag);assert calls==[4,5,6,7];out=struct.unpack('<II',u.mem_read(vec,8))
 return tag+' '+' '.join(map(str,args)), ' '.join(map(str,out))
cases=[]
for flags in [0,1,8,0x400,0x401,0xfffffffe,0xffffffff]:
 for n in [0,1,19,65535]:cases.append(case('room',(flags,n)))
for cap in [1,2,3,4,6,12]:
 for total in sorted({0,1,cap-1,cap,cap+1,2*cap,2*cap+1}):
  for slot in range(4):cases.append(case('charge',(total,cap,slot)))
rng=random.Random(4471)
for mask in range(16):cases.append(case('shot',(0,0,*[(mask>>b)&1 for b in range(4)])))
for _ in range(80):cases.append(case('shot',tuple(rng.randrange(-16 if i<2 else 0,17)/16 for i in range(6))))
csc=Path(os.environ['WINDIR'])/'Microsoft.NET/Framework64/v4.0.30319/csc.exe'
with tempfile.TemporaryDirectory(dir=root) as tmp:
 exe=Path(tmp)/'model.exe'
 subprocess.run([str(csc),'/nologo','/optimize+','/out:'+str(exe),str(root/'NativeRules.cs')],check=True)
 got=subprocess.check_output([str(exe)],input=('\n'.join(line for line,_ in cases)+'\n').encode()).decode().splitlines()
assert len(got)==len(cases)
for (k,v),value in zip(cases,got):assert value==v,(k,v,value)
import collections
record={'exe_sha256':digest,'unicorn':unicorn.__version__,'cases':dict(collections.Counter(k.split()[0] for k,_ in cases)),'mismatches':0,'model_sha256':hashlib.sha256((root/'NativeRules.cs').read_bytes()).hexdigest(),'windows':{k:{'start':hex(a),'stop_exclusive':hex(b),'sha256':hashlib.sha256(raw(a,b-a)).hexdigest()} for k,(a,b) in segments.items()},'assumptions':['mapped synthetic objects; digital input reader stub; ordered reads 4,5,6,7; non-negative charge and capacity from caller; no full functions, game process, rendering or native callback timing']}
(root/'comparison.json').write_text(json.dumps(record,indent=2)+'\n',encoding='utf-8')
print(record['cases'],'mismatches:',record['mismatches'])
