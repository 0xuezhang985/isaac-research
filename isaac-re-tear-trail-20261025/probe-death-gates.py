"""Two bounded original Tear.Update gates, not the complete Tear.Update lifecycle."""
from pathlib import Path
import hashlib,json,struct,sys
A=Path('F:/xuhuohua/isaac-re-analysis');E=Path(__file__).resolve().parent
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
target=A/'native_target/isaac-ng.exe';pe=pefile.PE(str(target));base=pe.OPTIONAL_HEADER.ImageBase
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();snippets=[];allowed=set();total=0
def load(a,raw):
 for p in range(a&~4095,(a+len(raw)+4095)&~4095,4096):
  if p not in pages:u.mem_map(p,4096);pages.add(p)
 u.mem_write(a,raw)
for lo,hi in [(0x668379,0x6683d2),(0x66a0aa,0x66a0e2)]:
 raw=pe.get_data(lo-base,hi-lo);load(lo,raw)
 ins=list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,lo));allowed.update(i.address for i in ins)
 snippets.append(dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
 (E/f'gate-{lo:08x}.asm.txt').write_text('\n'.join(f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in ins)+'\n',encoding='utf8')
for a in [0xbaadc0,0xbaadec,0xbaa1d4,0xbaadf8]:load(a,pe.get_data(a-base,4))
stops={0x66a370:'skip-death-effects',0x6683d2:'enter-death-variant-dispatch',0x66a0e2:'splat-count-entry',0x66a339:'skip-splats'}
for a in stops:load(a,b'\xcc')
for p in pages:u.mem_protect(p,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
actor,stack=0x11000000,0x22000000
u.mem_map(actor,4096);u.mem_map(stack,0x10000)
def pi(a,x):u.mem_write(a,struct.pack('<I',x))
def guard(u,access,a,size,value,_):
 assert stack<=a and a+size<=stack+0x10000,('unexpected write',hex(a))
def hook(u,a,size,_):
 global boundary,total
 if a in stops:boundary=a;u.emu_stop();return
 assert a in allowed,hex(a);total+=1
u.hook_add(U.UC_HOOK_CODE,hook);u.hook_add(U.UC_HOOK_MEM_WRITE,guard)
def run():
 global boundary
 rows=[]
 for variant in range(53):
  for death in [0,1,255]:
   u.mem_write(actor,bytes(4096));pi(actor+0x2c,variant);u.mem_write(actor+0x173,bytes([death]))
   u.reg_write(X.UC_X86_REG_EDI,actor);u.reg_write(X.UC_X86_REG_EBP,stack+0x8000);u.reg_write(X.UC_X86_REG_ESP,stack+0x4000)
   boundary=None;u.emu_start(0x668379,0xffffffff,count=100);assert boundary is not None
   rows.append(dict(gate='death',variant=variant,death=death,boundary=hex(boundary),result=stops[boundary]))
  boundary=None;u.reg_write(X.UC_X86_REG_EDI,actor);u.emu_start(0x66a0aa,0xffffffff,count=100);assert boundary is not None
  rows.append(dict(gate='splat-variant',variant=variant,boundary=hex(boundary),result=stops[boundary]))
 return rows
a=run();b=run();assert a==b
out=dict(peSha256=hashlib.sha256(target.read_bytes()).hexdigest(),generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),cases=a,doubleRunIdentical=True,instructionsPerRun=total//2,snippets=snippets,limits=['Two isolated gates on explicit entity/local state, not a contiguous complete Tear.Update.','The ordinary 0x668379 gate skips death effects for live tears and variant9. Other special entry paths and flag-dependent lifecycle remain open.','Second gate stops before count/RNG/Spawn. It does not execute the complete splat producer.'])
(E/'death-gates.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(cases=len(a),instructionsPerRun=total//2)))
