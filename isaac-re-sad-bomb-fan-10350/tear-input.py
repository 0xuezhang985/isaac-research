"""FireTear entry to its world spawn boundary; verifies the actual call made by the sad-bomb fan."""
from pathlib import Path
import sys,struct,itertools,hashlib,json
sys.dont_write_bytecode=True
sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
import pefile,unicorn as U
from unicorn import x86_const as X
p=Path('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe')
sha=hashlib.sha256(p.read_bytes()).hexdigest()
assert sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
e=pefile.PE(str(p),fast_load=True);im=e.get_memory_mapped_image();u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32)
u.mem_map(0x400000,(len(im)+4095)&~4095);u.mem_write(0x400000,im);u.mem_map(0x2000000,0x10000)
stack,pl,other,pos,stop=0x2008000,0x2001000,0x2004000,0x2005000,0x2006000
def w(a,*n):u.mem_write(a,struct.pack('<'+'I'*len(n),*n))
def wf(a,*n):u.mem_write(a,struct.pack('<'+'f'*len(n),*n))
def rd(a):return struct.unpack('<I',u.mem_read(a,4))[0]
def read(a,fmt):return list(struct.unpack(fmt,u.mem_read(a,struct.calcsize(fmt))))
def ret(n,val):
 s=u.reg_read(X.UC_X86_REG_ESP);u.reg_write(X.UC_X86_REG_EAX,val);u.reg_write(X.UC_X86_REG_ESP,s+4+n);u.reg_write(X.UC_X86_REG_EIP,rd(s))
def hook(u,a,z,_):
 global params
 s=u.reg_read(X.UC_X86_REG_ESP)
 if a==0x7bf6c0:
  assert u.reg_read(X.UC_X86_REG_ECX)==pl
  params=rd(s+4);w(params,8);w(params+0x38,*words)
  row['params']=[rd(s+8),*read(s+12,'<fi'),{0:'none',pl:'owner',other:'other'}[rd(s+20)]]
  return ret(20,params)
 if a==0x7706e0:
  assert [rd(s+4),rd(s+8)]==[394,0];return ret(8,int(held))
 if a==0x6eef60:return ret(0,0xabcddcba)
 if a==0x6fe410:
  row['wordsAfter']=read(params+0x38,'<4I');row['world']={'type':rd(s+4),'variant':rd(s+8),'pos':read(rd(s+12),'<2f'),'vel':read(rd(s+16),'<2f'),'playerOwner':rd(s+20)==pl,'seed':rd(s+28)}
  row['eyeAfter']=read(pl+0x1578,'<b')[0];u.emu_stop()
for a in [0x7bf6c0,0x7706e0,0x6eef60,0x6fe410]:u.hook_add(U.UC_HOOK_CODE,hook,begin=a,end=a)
rows=[]
for opt,eye,source,held,words in itertools.product([0,1,2,4,7],[-1,0,1],['none','owner','other'],[False,True],[[0xffffffff]*4,[0x20004,0x400,0,1]]):
 src={'none':0,'owner':pl,'other':other}[source];wf(pl+0x164c,1.5,-2.25);wf(pos,64.5,87.25);u.mem_write(pl+0x1578,struct.pack('<b',eye))
 row=dict(options=opt,eye=eye,source=source,item394=held,words=words)
 w(stack,stop,pos);wf(stack+8,-6.75,3.25);w(stack+16,opt,src);wf(stack+24,.75 if source=='other' else 1)
 u.reg_write(X.UC_X86_REG_ESP,stack);u.reg_write(X.UC_X86_REG_ECX,pl);u.emu_start(0x790af0,stop,count=500)
 assert u.reg_read(X.UC_X86_REG_EIP)==0x6fe410 and 'world' in row;rows.append(row)
out=Path(__file__).resolve().parent/sys.argv[1]
with out.open('x',encoding='utf8',newline='\n') as f:json.dump(dict(exeSHA256=sha,window=['0x790af0','0x6fe410 world call'],rows=rows,limits='Prepared ordinary variant. Hit parameters supplied, inventory predicate and RNG supplied. Stops before actual room spawn; flags are pre-spawn mask edits, not final flags of a complete tear.'),f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())
