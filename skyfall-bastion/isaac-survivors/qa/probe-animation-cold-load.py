from pathlib import Path
import importlib.util,json,hashlib
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-cold-load'
s=importlib.util.spec_from_file_location('defaults',R/'scripts/verify-native-player-initial-defaults.py');D=importlib.util.module_from_spec(s);s.loader.exec_module(D)
P,C,A,U,X=D.P,D.C,D.A,D.U,D.X
EXTRA=[0x40ed50,0x8f5ad0,0xaeff60,0xa15ab0]
class Probe(D.Harness):
 def __init__(self):
  self.coldActive=self.cacheInitActive=False;super().__init__();self.extraCode={};self.coldPhase=None;self.coldCalls=[]
  self.u.mem_map(C.STACK-0x30000,0x30000,U.UC_PROT_READ|U.UC_PROT_WRITE)
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   r=json.loads(line)
   if int(r['address'],16) in EXTRA:
    for i,b in enumerate(r['body']):self.extraCode[r['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  self.extraCode['cache-constructor-fragment']=(0x950b0f,0x950b3f)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32)
  for name,(lo,hi) in self.extraCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);asm=[]
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address);asm.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  for page in self.pages:
   if page<0xc00000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
 def fault(self,u,access,address,size,value,_):
  (O/'probe-memory-fault.json').write_text(json.dumps(dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if (self.coldActive or self.cacheInitActive) and C.STACK-0x30000<=a and a+size<=C.STACK:return
  if (self.coldActive or self.cacheInitActive) and self.cache<=a and a+size<=self.cache+0x2000c:return
  return super().guard(u,access,a,size,value,_)
 def guard_low_read(self,u,access,a,size,value,_):
  if self.coldActive and any(a<start+len(raw) and a+size>start for start,raw in self.configTables+self.configBaseline):raise RuntimeError('Unparsed config read')
  return super().guard_low_read(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.cacheInitActive:
   if a==0x950b3c:self.done=True;u.emu_stop();return
   if a==0xaf05e5:
    sp=u.reg_read(X.UC_X86_REG_ESP);dest,value,n=[self.ri(sp+i) for i in [4,8,12]]
    assert (dest,value,n)==(self.cache+12,0,0x20000) and self.ri(sp)==0x950b3c
    self.guard(u,0,dest,n,0,None);u.mem_write(dest,bytes(n));self.ret(dest);self.previous=None;return
  if self.coldActive:
   self.minStack=min(self.minStack,u.reg_read(X.UC_X86_REG_ESP))
   if a in EXTRA+[0xa178d0,0xa17f40,0xa17ea0]:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.coldCalls.append(dict(function=hex(a),returnAddress=hex(self.ri(sp)),ecx=hex(u.reg_read(X.UC_X86_REG_ECX))))
   if a==0x40edb7:self.pathResult=self.strval(u.reg_read(X.UC_X86_REG_EBP)-0x165f0)
   if a==0xa178d0:
    self.coldPhase='file-manager-state';self.done=True;u.emu_stop();return
  return super().hook(u,a,size,_)
 def construct_cache(self):
  self.cache=self.ri(0xc7169c)+0x2a6c0
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK,0x20000));self.u.mem_write(self.cache,b'\xc3'*0x2000c)
  self.u.reg_write(X.UC_X86_REG_ESP,C.STACK+0x18000);self.u.reg_write(X.UC_X86_REG_EBP,C.STACK+0x19000);self.u.reg_write(X.UC_X86_REG_EBX,self.ri(0xc7169c))
  self.cacheInitActive=self.bindActive=True;self.done=False;self.previous=None;self.u.emu_start(0x950b0f,0xffffffff,count=1000)
  assert self.done and bytes(self.u.mem_read(self.cache,0x2000c))==bytes(0x2000c)
  self.cacheInitActive=False;self.u.context_restore(context);self.u.mem_write(C.STACK,stack)

h=Probe();h.prepare_defaults();h.priorCold=h.run_defaults(dict(tearFlagsWords=[0,0,0,0],vectorWords=[0,0]));assert h.u.reg_read(X.UC_X86_REG_EIP)==0x40ed50
h.construct_cache();P.B.STOP.pop(0x40ed50);h.pathResult=None;h.minStack=h.u.reg_read(X.UC_X86_REG_ESP);h.coldActive=h.playerActive=h.bindActive=h.imageActive=True;h.done=False;h.previous=None;before=h.instructions
try:h.u.emu_start(0x40ed50,0xffffffff,count=200000)
finally:
 result=dict(pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),phase=h.coldPhase,bindPhase=h.bindPhase,playerPhase=h.playerPhase,path=h.pathResult,calls=h.coldCalls,minStack=hex(h.minStack),instructions=h.instructions-before)
 (O/'probe-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(result),flush=True)
