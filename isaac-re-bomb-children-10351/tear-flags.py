"""Execute original EntityTear flag setter on ordinary fresh tears; no resources, imports or game launched."""
from pathlib import Path
import sys,struct,hashlib,json
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
exe=Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')
sha=hashlib.sha256(exe.read_bytes()).hexdigest();assert sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(exe),fast_load=True);im=pe.get_memory_mapped_image();u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
u.mem_map(0x400000,(len(im)+4095)&~4095);u.mem_write(0x400000,im);u.mem_map(0,4096);u.mem_map(0x2000000,0x20000)
t,s,stop=0x2001000,0x2009000,0x200e000
def ints(a,*n):u.mem_write(a,struct.pack('<'+'I'*len(n),*n))
rows=[]
for old in [[0]*4,[4,0,0,0]]:
 for w in [[n,0,0,0] for n in (0,1,2,3,4,5,6,7,8,12,16,20,32,36,256,260,1<<20,1<<20|4)]:
  u.mem_write(t,bytes(0x900));ints(t+0x28,2);ints(t+0x428,*old);ints(s,stop,*w);ints(0,0xffffffff)
  u.reg_write(X.UC_X86_REG_ESP,s);u.reg_write(X.UC_X86_REG_ECX,t)
  try:u.emu_start(0x676150,stop,count=8000)
  except U.UcError:raise RuntimeError(f'{old}/{w} stopped {u.reg_read(X.UC_X86_REG_EIP):#x}')
  assert u.reg_read(X.UC_X86_REG_EIP)==stop
  rows.append(dict(old=old,params=w,childFlags=list(struct.unpack('<4I',u.mem_read(t+0x428,16)))))
out=Path(__file__).resolve().parent/sys.argv[1]
with out.open('x',encoding='utf8',newline='\n') as f:json.dump(dict(exeSHA256=sha,function='0x676150',rows=rows,limits='Ordinary initialized tear fields, 18 input masks, prior zero or homing-only. No untested rare flag FX/asset branches or full post-update equivalence.'),f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())
