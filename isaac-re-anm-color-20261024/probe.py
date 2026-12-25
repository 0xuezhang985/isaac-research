"""Prepared original render-color windows; no EXE entry, renderer or OS calls.
New output only. Root/animation inputs are explicit normalized fixture colors.
"""
from pathlib import Path
import argparse, hashlib, json, random, runpy, struct, sys
A=Path(r'F:\xuhuohua\isaac-re-analysis')
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
spans={'renderColor':(0x40926c,0x409311),'copyColor':(0x4071c0,0x4071ea),'valueProduct':(0x4072e0,0x407313),'multiplyColor':(0x6831c0,0x6832d4),'bakeRoot':(0x411fbf,0x411fe9)}
uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();allowed=set();snippets=[]
def load(a,data):
 for pg in range(a&~4095,(a+len(data)+4095)&~4095,4096):
  if pg not in pages:uc.mem_map(pg,4096);pages.add(pg)
 uc.mem_write(a,data)
cs=Cs(CS_ARCH_X86,CS_MODE_32)
for name,(lo,hi) in spans.items():
 raw=pe.bytes_at(lo,hi-lo);load(lo,raw);allowed.update(i.address for i in cs.disasm(raw,lo));snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
load(0xbaa2d0,pe.bytes_at(0xbaa2d0,4));load(0xc78dc0,b'\0'*4)
for pg in pages:uc.mem_protect(pg,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
STACK,SPRITE,LAYER,FRAME,ROOT=0x1000000,0x1100000,0x1101000,0x1102000,0x1103000
uc.mem_map(STACK,0x10000);uc.mem_map(SPRITE,0x4000)
u32=lambda n:struct.pack('<I',n);f32=lambda v:struct.unpack('<f',struct.pack('<f',v))[0]
writeColor=lambda a,v:uc.mem_write(a,struct.pack('<11f',*v))
readColor=lambda a:list(struct.unpack('<11f',uc.mem_read(a,44)))
bits=lambda values:[f'{struct.unpack("<I",struct.pack("<f",v))[0]:08x}' for v in values]
count=0
def hook(u,a,size,data):
 global count
 if a not in allowed:raise AssertionError(f'Unapproved instruction {a:#x}')
 count+=1
uc.hook_add(U.UC_HOOK_CODE,hook)
identity=[1,1,1,1,0,0,0,0,0,0,0]
def colors(rng):
 return [f32(rng.choice([0,.1,.4,.5,1,1.5])) for _ in range(4)]+[f32(rng.choice([0,.4,.84,1])) for _ in range(4)]+[f32(rng.choice([-.4,0,.2,1])) for _ in range(3)]
parser=argparse.ArgumentParser();parser.add_argument('--out',type=Path,required=True);parser.add_argument('--xml-colors',action='store_true');args=parser.parse_args()
rng=random.Random(20261024);rows=[]
fixtures=[dict(root=identity,frame=identity,sprite=identity,layer=identity)]
fixtures += [dict(root=colors(rng),frame=colors(rng),sprite=colors(rng),layer=colors(rng)) for _ in range(128)]
for q in fixtures:
 if args.xml_colors:
  for k in ['root','frame']:q[k][4:8]=[0,0,0,0]
 for flags in [0,1]:
  uc.mem_write(STACK,b'\0'*0x10000);uc.mem_write(SPRITE,b'\0'*0x4000)
  writeColor(ROOT+0x18,q['root']);writeColor(FRAME+0x30,q['frame'])
  uc.mem_write(ROOT+0x10,struct.pack('<2f',1,1));uc.mem_write(FRAME+0x18,struct.pack('<2f',1,1))
  esp=STACK+0xc000;ebp=STACK+0xe000
  for reg,v in [(X.UC_X86_REG_ESP,esp),(X.UC_X86_REG_EBP,ebp),(X.UC_X86_REG_EDI,FRAME),(X.UC_X86_REG_EDX,ROOT)]:uc.reg_write(reg,v)
  uc.emu_start(0x411fbf,0x411fe9,count=500)
  assert uc.reg_read(X.UC_X86_REG_EIP)==0x411fe9
  baked=readColor(FRAME+0x30)
  writeColor(SPRITE+0xa8,q['sprite']);writeColor(LAYER+0x48,q['layer'])
  for off,v in [(-0xf4,SPRITE),(-0xf8,FRAME),(-0xfc,LAYER)]:uc.mem_write(ebp+off,u32(v))
  for reg,v in [(X.UC_X86_REG_ESP,esp),(X.UC_X86_REG_EBP,ebp),(X.UC_X86_REG_ECX,flags),(X.UC_X86_REG_EDI,LAYER),(X.UC_X86_REG_ESI,SPRITE)]:uc.reg_write(reg,v)
  uc.emu_start(0x40926c,0x409311,count=1000)
  assert uc.reg_read(X.UC_X86_REG_EIP)==0x409311
  assert uc.reg_read(X.UC_X86_REG_ESP)==esp
  rows.append(dict(input={**q,'ignoreSpriteColor':bool(flags)},bakedBits=bits(baked),nativeBits=bits(readColor(ebp-0x40))))
out=dict(peSha256=pe.sha,snippets=snippets,cases=rows,instructions=count,limits=['Prepared normalized inputs; no complete ANM loader, GPU, frame scheduler or natural game rendering.','Global color override stack and reflection/special shaders excluded.','No original binaries or shader source copied into runtime.'])
with args.out.open('x',encoding='utf-8') as f:json.dump(out,f,ensure_ascii=False,indent=2);f.write('\n')
print(json.dumps(dict(cases=len(rows),instructions=count,output=str(args.out))))
