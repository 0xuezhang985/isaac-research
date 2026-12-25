"""Finite ordinary player placement windows. No application startup or original writes."""
import hashlib,json,struct,sys,runpy,itertools
from pathlib import Path
root=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
original=Path('F:/xuhuohua/isaac-re-analysis');sys.path.insert(0,str(original/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path(str(root/'scripts/verify-native-fire-rate.py'))['PE'](original/'native_target/isaac-ng.exe')
assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
md=Cs(CS_ARCH_X86,CS_MODE_32)
def findstore(lo,hi,needle):return next(i.address for i in md.disasm(pe.bytes_at(lo,hi-lo),lo) if i.mnemonic=='mov' and needle in i.op_str)
init=findstore(0x6a2050,0x6a2100,'[edi + 0x418], 0x42c80000')
sp=0x2001800;obj=0x3000000;global_=0x4000000;stop=0x5000000
windows={'init':(init,init+20),'size':(0x780ec0,0x780f33),'cooldown':(0x781266,0x78128a),'damage':(0x78189d,0x7818be),'countdownSetter':(0x452c40,0x452c51)}
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set()
def put(a,b):
 for pg in range(a&~4095,(a+len(b)+4095)&~4095,4096):
  if pg not in pages:u.mem_map(pg,4096);pages.add(pg)
 u.mem_write(a,b)
def wi(a,x):put(a,struct.pack('<I',x))
def ui(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def fl32(x):return struct.unpack('<I',struct.pack('<f',x))[0]
def num(x):return struct.unpack('<f',struct.pack('<I',x&0xffffffff))[0]
for a,b in windows.values():put(a,pe.bytes_at(a,b-a))
for a,n in [(0xbaa454,4),(0xbaa528,4),(0xbaa9a8,4),(0xc34910,16)]:put(a,pe.bytes_at(a,n))
put(0x7706e0,b'\xc3');put(stop,b'\x90');wi(0xc71678,global_)
put(obj,bytes(0x2000));put(sp-0x800,bytes(0x1000))
reads=[];owned=set()
def hook(_,a,n,__):
 if a==0x7706e0:
  esp=u.reg_read(X.UC_X86_REG_ESP);i=ui(esp+4);assert i in (106,420,517) and ui(esp+8)==0
  reads.append(i);u.reg_write(X.UC_X86_REG_EAX,int(i in owned));u.reg_write(X.UC_X86_REG_EIP,ui(esp));u.reg_write(X.UC_X86_REG_ESP,esp+12)
u.hook_add(U.UC_HOOK_CODE,hook)
def execute(start,end):
 u.emu_start(start,end,count=300);assert u.reg_read(X.UC_X86_REG_EIP)==end
rows=[]
for count106,count517,has420,flag in itertools.product((0,1,2),(0,1,2),(False,True),(0,4,512,516)):
 owned={i for i,n in [(106,count106),(517,count517),(420,has420)] if n};reads.clear()
 u.reg_write(X.UC_X86_REG_EDI,obj);execute(*windows['init']);base=num(ui(obj+0x418));fuse=ui(obj+0x410)
 u.reg_write(X.UC_X86_REG_ESP,sp);u.reg_write(X.UC_X86_REG_ECX,obj);wi(sp,stop)
 for i,v in enumerate([flag,0,0,0],1):wi(sp+4*i,v)
 execute(windows['size'][0],stop);scale=num(u.reg_read(X.UC_X86_REG_XMM0))
 u.reg_write(X.UC_X86_REG_ESI,obj);execute(*windows['damage']);damage=num(ui(obj+0x418))
 u.reg_write(X.UC_X86_REG_EDI,obj);u.reg_write(X.UC_X86_REG_ESI,1);u.reg_write(X.UC_X86_REG_ESP,sp);execute(*windows['cooldown'])
 rows.append(dict(mega=count106,fast=count517,other420=has420,flag=flag,radius=scale,damage=damage,fuse=fuse,base=base,cooldown=ui(obj+0x1610),queries=reads[:]))
assert len(rows)==72
out=dict(exe=pe.sha,scope='Ordinary planted type 4 variant 0 only; isolated consecutive windows, prepared inventory query and player/object. Not full bomb init/update/input, collision, graphics, knockback, multilayer blast or characters.',windows={k:dict(start=hex(a),end=hex(b),sha256=hashlib.sha256(pe.bytes_at(a,b-a)).hexdigest()) for k,(a,b) in windows.items()},rows=rows)
p=Path(__file__).parent/sys.argv[1];assert p.resolve().parent==Path(__file__).resolve().parent
with p.open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'))
print('Original x86 cases:',len(rows),rows[0],rows[-1])
