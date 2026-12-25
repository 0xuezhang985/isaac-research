"""Original 0x414e00 up to its final memcpy: prepared normalized root records.
The interpolation executes unmodified. Stop before CRT memcpy/security epilogue.
"""
from pathlib import Path
import argparse,hashlib,json,random,runpy,struct,sys
A=Path(r'F:\xuhuohua\isaac-re-analysis');R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_OP_MEM
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
lerp=list(cs.disasm(pe.bytes_at(0x6832e0,0x400),0x6832e0));ret=next(i for i in lerp if i.mnemonic=='ret')
spans=[(0x414e00,0x415131),(0x6832e0,ret.address+ret.size),(0x6828b0,0x682a11)]
uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();allowed=set();snippets=[];constants={}
def load(a,data):
 for pg in range(a&~4095,(a+len(data)+4095)&~4095,4096):
  if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
 uc.mem_write(a,data)
for lo,hi in spans:
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);snippets.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
 for i in cs.disasm(raw,lo):
  allowed.add(i.address)
  for op in i.operands:
   if op.type==CS_OP_MEM and op.mem.base==0 and op.mem.index==0 and op.mem.disp>=pe.base:
    a=op.mem.disp;data=pe.bytes_at(a,max(4,op.size));load(a,data);constants[hex(a)]=data.hex()
for pg in pages:uc.mem_protect(pg,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
STACK,INPUT,OUTPUT,COUNT=0x1000000,0x1100000,0x1200000,0x1300000
for a,n in [(STACK,0x10000),(INPUT,0x80000),(OUTPUT,0x80000),(COUNT,4096)]:uc.mem_map(a,n)
f=lambda n:struct.unpack('<f',struct.pack('<f',n))[0]
pack=lambda fmt,*v:struct.pack('<'+fmt,*v)
names=['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset']
def normalize(q):return [f(q[k]/255) for k in names[:4]]+[0]*4+[f(q[k]/255) for k in names[4:]]
def record(q):
 b=bytearray(84)
 struct.pack_into('<2fI',b,0,q['XPosition'],q['YPosition'],int(q['Delay']));b[12]=int(q['Visible'])
 struct.pack_into('<2f',b,16,f(q['XScale']/100),f(q['YScale']/100));struct.pack_into('<11f',b,24,*normalize(q));struct.pack_into('<f',b,68,q['Rotation']);b[72]=int(q.get('Interpolated',False));return bytes(b)
data=json.loads((R/'assets/data.json').read_text(encoding='utf-8'));cases=[]
for kind in ['ragmega','ragmegaPillar','bobby','darkEsau','ragmansRagling']:
 if kind in data['actors']:
  for name,a in data['actors'][kind]['animations'].items():
   if a['root']:cases.append(dict(label=kind+'/'+name,frames=a['root']))
rng=random.Random(41400)
for n in range(40):
 frames=[]
 for j in range(3):
  q=dict(XPosition=rng.randint(-10,10),YPosition=rng.randint(-10,10),XScale=rng.choice([50,100,150]),YScale=rng.choice([50,100,150]),XPivot=0,YPivot=0,Rotation=rng.choice([-170,0,170]),Delay=rng.choice([1,3,7]),Visible=bool(j%2),Interpolated=bool(n%3))
  q.update({k:rng.randint(-120,255) if 'Offset' in k else rng.randint(0,255) for k in names});frames.append(q)
 cases.append(dict(label=f'synthetic{n}',frames=frames))
instructions=0
def hook(u,a,size,data):
 global instructions
 if a not in allowed:raise AssertionError(f'Unexpected instruction {a:#x}')
 instructions+=1
uc.hook_add(U.UC_HOOK_CODE,hook)
rows=[]
for case in cases:
 uc.mem_write(STACK,b'\0'*0x10000);uc.mem_write(INPUT,b''.join(record(q) for q in case['frames']));uc.mem_write(COUNT,pack('I',len(case['frames'])))
 esp=STACK+0xf000;uc.mem_write(esp,pack('II',0,OUTPUT))
 for reg,v in [(X.UC_X86_REG_ESP,esp),(X.UC_X86_REG_ECX,INPUT),(X.UC_X86_REG_EDX,COUNT)]:uc.reg_write(reg,v)
 uc.emu_start(0x414e00,0x415131,count=200000);assert uc.reg_read(X.UC_X86_REG_EIP)==0x415131
 count=uc.reg_read(X.UC_X86_REG_EDX);assert 0<count<5000
 out=[]
 for i in range(count):
  b=uc.mem_read(OUTPUT+i*84,84)
  out.append(dict(colorBits=[f'{v:08x}' for v in struct.unpack_from('<11I',b,24)],position=list(struct.unpack_from('<2f',b,0)),scale=list(struct.unpack_from('<2f',b,16)),rotation=struct.unpack_from('<f',b,68)[0],visible=bool(b[12]),delay=struct.unpack_from('<I',b,8)[0],start=struct.unpack_from('<I',b,76)[0],end=struct.unpack_from('<I',b,80)[0]))
 rows.append({**case,'native':out})
p=argparse.ArgumentParser();p.add_argument('--out',required=True,type=Path);args=p.parse_args()
with args.out.open('x',encoding='utf-8') as out:json.dump(dict(peSha256=pe.sha,snippets=snippets,constants=constants,cases=rows,instructions=instructions,stop='0x415131 before final memcpy',limits=['Prepared normalized records, not XML loading','Input bounds <=360-degree rotations; no external math/import calls','No complete ANM render or natural game frame']),out,indent=2);out.write('\n')
print(json.dumps(dict(cases=len(rows),frames=sum(len(r['native']) for r in rows),instructions=instructions)))
