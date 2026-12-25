from pathlib import Path
import sys,importlib.util,struct,json,hashlib
R=Path(__file__).resolve().parents[1];A=Path('F:/xuhuohua/isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'))
import unicorn as U
from unicorn import x86_const as X
s=importlib.util.spec_from_file_location('msvc',R/'qa/native-msvc-stream-runtime.py');M=importlib.util.module_from_spec(s);s.loader.exec_module(M)
O=R/'qa/native-animation-metadata/exception-query';O.mkdir(exist_ok=True)
STOP=0x3000b000;STACK=0x2000f000
class Host:
 def __init__(self):
  self.A=A;self.X=X;self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set();self.previous=None
  for a,n in [(0x20000000,0x10000),(0x30000000,0x10000),(0xb00000,0x200000)]:
   self.u.mem_map(a,n);self.pages.update(range(a,a+n,4096))
  self.runtime=M.Runtime(self);self.done=False
  self.u.hook_add(U.UC_HOOK_CODE,self.hook)
  self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.write_guard)
 def put(self,a,data):self.u.mem_write(a,data)
 def pi(self,a,n):self.u.mem_write(a,struct.pack('<I',n&0xffffffff))
 def ri(self,a):return struct.unpack('<I',self.u.mem_read(a,4))[0]
 def ret(self,value=0,pop=0):
  sp=self.u.reg_read(X.UC_X86_REG_ESP);self.u.reg_write(X.UC_X86_REG_EAX,value&0xffffffff);self.u.reg_write(X.UC_X86_REG_EIP,self.ri(sp));self.u.reg_write(X.UC_X86_REG_ESP,sp+4+pop)
 def write_guard(self,u,access,a,n,value,_):
  assert 0x20000000<=a and a+n<=0x20010000 or self.runtime.writable_span(a,n),hex(a)
 def hook(self,u,a,n,_):
  if a==STOP:self.done=True;u.emu_stop();return
  r=self.runtime
  if r.handles(a):r.instruction(a,n);return
  if a==r.vcrResume:r.resume_exception_query();return
  assert a in r.imports,hex(a);r.import_call(a)
 def query(self):
  r=self.runtime;entry=next(a for a,q in r.imports.items() if q['name']=='__uncaught_exception')
  self.pi(STACK,STOP);self.u.reg_write(X.UC_X86_REG_ESP,STACK);self.done=False
  before=r.count;self.u.emu_start(entry,0xffffffff,count=10000)
  assert self.done and self.u.reg_read(X.UC_X86_REG_ESP)==STACK+4
  return dict(value=self.u.reg_read(X.UC_X86_REG_EAX),instructions=r.count-before,lastError=r.lastError)
h=Host();r=h.runtime;rows=[]
r.lastError=0x4321;first=h.query();assert first['value']==0 and r.vcrInitialized and first['lastError']==0x4321
rows.append(dict(case='actual-PTD-initializer-then-zero-query',**first))
for n in [0,1,2,0x7fffffff,0x80000000,0xffffffff]:
 r.lastError=0x4321;h.pi(r.vcrBase+0x19228+0x18,n);v=h.query();expected=int(0<n<0x80000000)
 assert v['value']==expected and v['lastError']==0x4321;rows.append(dict(case='explicit-exception-count',input=n,expected=expected,**v))
for ptr in [0,0xffffffff]:
 r.fls[0]['value']=ptr;r.lastError=0x4321;v=h.query();assert v['value']==0 and v['lastError']==0x4321;rows.append(dict(case='explicit-empty-FLS',input=ptr,**v))
assert sum(x['name']=='FlsAlloc' for x in r.services)==1
assert sum(x['name']=='FlsSetValue' for x in r.services)==1
r.save(O)
visited=[dict(address=hex(a),bytes=bytes(h.u.mem_read(a,n)).hex()) for a,n in sorted(r.visited)]
report=dict(scope='Conditional original x86 VCRUNTIME PTD initialization and uncaught_exception; FLS and last-error APIs explicitly emulated, no DLL startup or original-process runtime claim',cases=rows,exceptionRuntime=r.vcrIdentity,visited=visited,passed=True)
(O/'results.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
print(json.dumps(dict(passed=True,cases=len(rows),instructions=r.count,originalInstructions=len(visited))))
