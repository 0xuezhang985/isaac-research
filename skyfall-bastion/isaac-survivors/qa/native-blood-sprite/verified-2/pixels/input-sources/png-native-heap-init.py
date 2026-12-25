"""Prepare original heap dependencies without fabricating manager/heap objects.
This is an explicit dependency fixture, NOT a natural startup or complete KAGE.Init.
"""
from pathlib import Path
import hashlib,json,struct,traceback

class HeapProbe:
 def __init__(self,h,M,out):
  self.h=h;self.M=M;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  self.active=False;self.trace=[];self.phases=[];self.callbacks={};self.nativePcs=set()
  h.restore.__func__.__globals__['O']=self.out
  h.restore([0x406740,0xa710a0,0xa15770,0xa23230,0xa23260,0x416440,0x5cca10,0xa230b0,0xaef5af,0xaef582,0xaf062d,0xa64800,0xa64820])
  self.stack=0x36000000;self.stackSize=0x20000;self.returnPc=0x36020000;self.onexitApi=0x36020010
  h.put(self.stack,bytes(self.stackSize));h.put(self.returnPc,b'\xcc');h.put(self.onexitApi,b'\xcc')
  h.colorRegions.extend([(self.stack,self.stack+self.stackSize),(0xc37964,0xc37980),(0xc78d94,0xc78d9c),(0xc7de78,0xc7de7c)])
  for a,n in [(0xba2120,20),(0xb9fd88,20),(0xba20fc,20),(0xb81c0c,16)]:h.put(a,h.pe.bytes_at(a,n))
  import pefile
  imports=[i for lib in pefile.PE(str(M.A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT for i in lib.imports]
  imp=next(i for i in imports if i.name==b'_register_onexit_function')
  h.pi(imp.address,self.onexitApi);self.onexitIat=imp.address
  self.registers=[M.X.UC_X86_REG_EAX,M.X.UC_X86_REG_EBX,M.X.UC_X86_REG_ECX,M.X.UC_X86_REG_EDX,
   M.X.UC_X86_REG_ESI,M.X.UC_X86_REG_EDI,M.X.UC_X86_REG_EBP,M.X.UC_X86_REG_ESP,M.X.UC_X86_REG_EIP,M.X.UC_X86_REG_EFLAGS]
  previous=M.Harness.hook
  probe=self
  def hook(this,u,a,size,_):
   if probe.active:
    if a==probe.stop:
     probe.boundary=hex(a);u.emu_stop();return
    if a==probe.onexitApi:
     sp=u.reg_read(M.X.UC_X86_REG_ESP);table,callback=this.ri(sp+4),this.ri(sp+8)
     assert table==0xc712e4 and callback==0xb16c80
     assert table not in probe.callbacks and bytes(u.mem_read(table,12))==bytes(12)
     # UCRT-owned opaque registry: preserve the callback, do not invoke an x86
     # callback in the host Python process or manufacture a game/heap return.
     probe.callbacks[table]=[callback]
     probe.trace.append(dict(api='_register_onexit_function',table=hex(table),callback=hex(callback),
      returnAddress=hex(this.ri(sp)),adapter='bounded opaque CRT registry; callback not invoked'))
     this.ret(0);this.previous=None;return
    if a in this.pc:probe.nativePcs.add((a,size))
   return previous(this,u,a,size,_)
  M.Harness.hook=hook
 def start(self,entry,stop,label):
  assert not self.active
  h=self.h;X=self.M.X
  assert h.u.reg_read(X.UC_X86_REG_EIP)==0xa230b0
  self.context=h.u.context_save();self.savedRegisters=[h.u.reg_read(r) for r in self.registers]
  self.savedSeh=h.ri(0);self.pendingStack=bytes(h.u.mem_read(0x20006000,0x2000))
  self.beforeOwned=set(h.owned);self.beginInstructions=h.instructions;self.entry=entry;self.stop=stop;self.boundary=None
  self.active=True
  sp=self.stack+self.stackSize-0x100;h.pi(sp,self.returnPc)
  h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_EBP,0)
  h.u.reg_write(X.UC_X86_REG_ECX,0);h.u.reg_write(X.UC_X86_REG_EDX,0)
  h.u.reg_write(X.UC_X86_REG_EIP,entry)
  return self.resume(label)
 def resume(self,label):
  assert self.active
  h=self.h;X=self.M.X;error=None;h.previous=None;h.pngFault=None
  try:h.u.emu_start(h.u.reg_read(X.UC_X86_REG_EIP),0xffffffff,count=200000)
  except Exception:error=traceback.format_exc()
  result=dict(entry=hex(self.entry),stop=hex(self.stop),boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),
   error=error,fault=h.pngFault,instructions=h.instructions-self.beginInstructions,
   newAllocations=[dict(address=hex(p),bytes=h.owned[p]) for p in sorted(set(h.owned)-self.beforeOwned)],
   globals=dict(managerVtable=hex(h.ri(0xc37964)),tree=hex(h.ri(0xc3796c)),nodes=h.ri(0xc37970),mainHeap=hex(h.ri(0xc7de78))),
   platformTrace=self.trace,wholeKageInitCompleted=False,naturalStartup=False)
  if not error and h.u.reg_read(X.UC_X86_REG_EIP)==self.stop:
   assert bytes(h.u.mem_read(0x20006000,0x2000))==self.pendingStack,'pending original caller stack modified'
   if self.entry==0x406740:assert h.ri(0)==self.savedSeh,'constructor SEH failed to return'
   result['nativeSehAtBoundary']=hex(h.ri(0))
   # The main-heap prefix is intentionally stopped before unrelated KAGE startup.
   # Unwind only this isolated probe frame; never claim the outer initializer returned.
   h.pi(0,self.savedSeh);h.u.context_restore(self.context);h.previous=None
   assert [h.u.reg_read(r) for r in self.registers]==self.savedRegisters
   result.update(parentRegistersStackAndSehPreserved=True,parentStackSha256=hashlib.sha256(self.pendingStack).hexdigest(),passed=True)
   self.active=False
  else:result['passed']=False
  p=self.out/(label+'.json');assert not p.exists();p.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
  self.phases.append(result)
  print(json.dumps({k:result[k] for k in ['entry','boundary','passed','instructions','globals']}))
  if error:print(error.splitlines()[-1])
  return result
