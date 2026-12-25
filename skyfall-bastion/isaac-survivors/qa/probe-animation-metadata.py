from pathlib import Path
import importlib.util,json,struct,ctypes,math
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-metadata'
s=importlib.util.spec_from_file_location('cold',R/'scripts/verify-native-animation-cold-load.py');F=importlib.util.module_from_spec(s);s.loader.exec_module(F)
P,C,A,U,X=F.P,F.C,F.A,F.U,F.X
START=0x40ee8f;END=0x40ddfe;ATOF=0x3000c000;ATOI=0x3000c010;SCRATCH=0x32000000
class Harness(F.Harness):
 def __init__(self):
  self.metaActive=False;self.metaLarge=[];self.metaHeap=0x33000000;super().__init__();self.u.mem_map(0x33000000,0x400000);self.metaCode={};self.metaCalls=[];self.numberTrace=[];self.metaPhase=None;self.pathTrace=[];self.pendingPaths=[]
  functions={int(f['address'],16):f for f in map(json.loads,(A/'native_full/functions.jsonl').read_text().splitlines())}
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);wanted={0x67f580,0x67f420,0x684ce0,0x6858b0,0x6851f0,0x4141a0,0x414330,0x685a20,0x685000,0x414250,0x42f2f0,0x42f7a0,0x42f660,0x6832e0,0x59c4c0,0x6859cd,0x414690,0xaef06b,0xaef071,0x414050,0x413ff0,0xaef077,0x413f90,0xaef07d,0xaef083,0xaef089,0x413e00,0x413cf0,0x685b61,0x40d000,0x6828b0}
  for b in functions[0x40ed50]['body']:
   lo=int(b['start'],16);hi=int(b['end'],16)+1
   for i in cs.disasm(self.pe.bytes_at(lo,hi-lo),lo):
    if i.mnemonic in ['call','push'] and i.op_str.startswith('0x'):
     a=int(i.op_str,16)
     if a in functions and a not in self.pc:wanted.add(a)
  for a in sorted(wanted):
   for index,b in enumerate(functions[a]['body']):self.metaCode[f'{a:08x}_{index}']=(int(b['start'],16),int(b['end'],16)+1)
  self.metaCode['layer_ctor_40d140']=(0x40d140,0x40d16d)
  self.metaCode['animation_ctor_40bec0']=(0x40bec0,0x40bf1d)
  self.metaCode['layer_animation_ctor_40c210']=(0x40c210,0x40c221)
  for name,(lo,hi) in self.metaCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);asm=[];self.playerUnknown.discard(lo)
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address);asm.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  for a,n in [(0xbaab30,4),(0xbaaa78,4),(0xbaae7c,4),(0xbacb40,16)]:self.put(a,self.pe.bytes_at(a,n))
  self.put(SCRATCH,bytes(8));self.put(ATOF,b'\xdd\x05'+struct.pack('<I',SCRATCH)+b'\xc3');self.put(ATOI,b'\xcc')
  self.pi(0xb187a4,ATOF);self.pi(0xb187a8,ATOI)
  s=importlib.util.spec_from_file_location('msvc',R/'qa/native-msvc-stream-runtime.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m);self.A=A;self.X=X;self.runtime=m.Runtime(self)
  self.put(0x3000c020,b'\xcc');self.pi(0xb1893c,0x3000c020);self.runtime.imports[0x3000c020]=dict(dll='target CRT',name='strncpy',iat=0xb1893c)
  self.crt=ctypes.CDLL('ucrtbase.dll');self.crt.atof.argtypes=[ctypes.c_char_p];self.crt.atof.restype=ctypes.c_double;self.crt.atoi.argtypes=[ctypes.c_char_p];self.crt.atoi.restype=ctypes.c_int
 def owned_alloc(self,n):
  if not self.metaActive or n<=8192:return super().owned_alloc(n)
  sp=self.u.reg_read(X.UC_X86_REG_ESP);record=dict(bytes=n,pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),stack=[hex(self.ri(sp+i*4)) for i in range(8)])
  self.metaLarge.append(record);expected=[0x668a4]*4+[0x83d64]*2;assert len(self.metaLarge)<=6 and n==expected[len(self.metaLarge)-1],record
  address=self.metaHeap;self.metaHeap=(address+n+15)&~15;assert self.metaHeap<0x33400000
  self.owned[address]=n;self.u.mem_write(address,b'\xa5'*n);self.colorRegions.append((address,address+n));record['address']=hex(address)
  return address
 def guard(self,u,access,a,size,value,_):
  if self.metaActive and self.runtime.writable_span(a,size):return
  return super().guard(u,access,a,size,value,_)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access),indent=2)+'\n',encoding='utf8');return False
 def hook(self,u,a,size,_):
  if getattr(self,'bindingContinuation',False) and self.bindApis.get(a)=='_access':
   sp=u.reg_read(X.UC_X86_REG_ESP);path=self.cstr(self.ri(sp+4))
   if path!=self.assetName:
    source=Path(path).resolve();assert source.is_relative_to(A/'resource_work')
    self.nextResource=dict(api='_access',path=path,mode=self.ri(sp+8),sourceExists=source.is_file(),boundary=hex(a),returnAddress=hex(self.ri(sp)),adapterResultSupplied=False)
    self.metaPhase='unmodeled-image-io';self.done=True;u.emu_stop();return
  if self.metaActive:
   if self.runtime.handles(a):self.runtime.instruction(a,size);return
   if a==self.runtime.vcrResume:self.runtime.resume_exception_query();return
   if a in self.runtime.imports:self.runtime.import_call(a);return
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if self.pendingPaths and a==self.pendingPaths[-1]['returnAddress']:
    q=self.pendingPaths.pop();entry=dict(q);entry['returnAddress']=hex(a);entry['dest']=hex(q['dest'])
    if q['kind']=='split':
     first,end,cap=[self.ri(q['dest']+off) for off in [0,4,8]];assert first<=end<=cap and (end-first)%24==0 and end-first<=512*24
     entry['result']=[self.strval(v) for v in range(first,end,24)]
    else:entry['result']=self.cstr(q['dest'])
    self.pathTrace.append(entry)
   if a==0x67f580:self.pendingPaths.append(dict(kind='split',dest=u.reg_read(X.UC_X86_REG_ECX),returnAddress=self.ri(sp),input=self.strval(u.reg_read(X.UC_X86_REG_EDX)),separator=self.ri(sp+4)))
   if a==0x67f670:self.pendingPaths.append(dict(kind='join',dest=self.ri(sp+4),returnAddress=self.ri(sp),base=self.cstr(u.reg_read(X.UC_X86_REG_ECX)),relative=self.cstr(u.reg_read(X.UC_X86_REG_EDX))))
   if a==END:self.metaPhase='returned-to-animation-binder';self.done=True;u.emu_stop();return
   if a==ATOF+6:self.previous=None;return
   if a in [ATOF,ATOI]:
    text=self.cstr(self.ri(sp+4));assert len(text)<=128
    value=(self.crt.atof if a==ATOF else self.crt.atoi)(text.encode('ascii'));assert math.isfinite(value) and abs(value)<=1e9
    self.numberTrace.append(dict(kind='atof' if a==ATOF else 'atoi',text=text,value=value,returnAddress=hex(self.ri(sp))))
    if a==ATOF:u.mem_write(SCRATCH,struct.pack('<d',value))
    else:self.ret(value&0xffffffff)
    self.previous=None;return
   if a in [lo for lo,hi in self.metaCode.values()]:self.metaCalls.append(dict(function=hex(a),entryKind='mapped-body-entry',stackTop=hex(self.ri(sp)),ecx=hex(u.reg_read(X.UC_X86_REG_ECX))))
   if a==0xa112c0:
    self.metaPhase='native-diagnostic';self.done=True;u.emu_stop();return
   return F.ColdPrefix.hook(self,u,a,size,_)
  return super().hook(u,a,size,_)
 def run_metadata(self):
  self.prepare_cold();self.coldPrefix=self.run_cold('absolute-source');assert self.u.reg_read(X.UC_X86_REG_EIP)==START
  self.done=False;self.previous=None;self.metaOwnedBefore=set(self.owned);self.metaActive=True;before=self.instructions
  try:self.u.emu_start(START,0xffffffff,count=2500000)
  finally:
   self.runtime.save(O)
   result=dict(pc=hex(self.u.reg_read(X.UC_X86_REG_EIP)),phase=self.metaPhase,bindPhase=self.bindPhase,playerPhase=self.playerPhase,instructions=self.instructions-before,liveAllocations=[dict(address=hex(a),bytes=n,headHex=bytes(self.u.mem_read(a,min(n,8192))).hex()) for a,n in self.owned.items() if a not in self.metaOwnedBefore and a not in self.bindFreed],largeFreed=[hex(a) for a in self.bindFreed if 0x33000000<=a<0x33400000],registers={name:hex(self.u.reg_read(getattr(X,'UC_X86_REG_'+name))) for name in ['EAX','EBX','ECX','EDX','ESI','EDI','ESP','EBP']},cacheHex=bytes(self.u.mem_read(self.insertedCache,64)).hex(),calls=self.metaCalls,numberTrace=self.numberTrace,pathTrace=self.pathTrace,largeAllocations=self.metaLarge,cachePayload=hex(self.insertedCache),cacheWords=list(struct.unpack('<16I',self.u.mem_read(self.insertedCache,64))))
   (O/'probe-result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps({k:v for k,v in result.items() if k not in ['calls','numberTrace','cacheWords','liveAllocations','registers','cacheHex']}),flush=True)
if __name__=='__main__':Harness().run_metadata()
