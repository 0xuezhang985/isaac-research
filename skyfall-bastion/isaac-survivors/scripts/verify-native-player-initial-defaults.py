"""Conditional same-stack Player.Init defaults, HeadDown and blood-gush bind.

TearFlags is an explicit 128-bit input. PE zero fill is not post-startup proof.
The real call chain stops at the cold ANM2 loader; no fabricated resource return.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json,struct
R=Path(__file__).resolve().parents[1];O=R/'qa/native-player-initial-defaults';O.mkdir(exist_ok=True)
s=importlib.util.spec_from_file_location('inventory',R/'scripts/verify-native-player-inventory-init.py');I=importlib.util.module_from_spec(s);s.loader.exec_module(I)
P,C,A,U,X=I.P,I.C,I.A,I.U,I.X
START=0x756350;BIND=0x40bd50;COLD=0x40ed50
VECTOR_READS={0x7564c8,0x7564d8,0x7564ef,0x7564ff,0x75650f,0x75651f,0x756539,0x756549}
SOURCES=[0x755470,0x40ccd0,0x40cf00,0x40bd50,0x40db90,0x866960,0x883ab0,0x8be780,0x8be810,0x4171b0]

class Harness(I.Harness):
 def __init__(self):self.defaultsActive=False;super().__init__();self.defaultsInstructions=0
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(address=hex(address),size=size,access=access,pc=hex(u.reg_read(X.UC_X86_REG_EIP))),indent=2)+'\n',encoding='utf8');return False
 def guard_low_read(self,u,access,a,size,value,_):
  if self.defaultsActive:
   pc=u.reg_read(X.UC_X86_REG_EIP)
   if any(a<start+len(raw) and a+size>start for start,raw in self.configTables+self.configBaseline):raise RuntimeError('Unparsed config read')
   if a<0xc79110 and a+size>0xc79100:
    assert self.flagsAvailable and 0xc79100<=a and a+size<=0xc79110 and pc==START,(hex(a),size,hex(pc))
    self.flagReads.append(dict(address=hex(a),size=size,pc=hex(pc)))
   if a<0xc7b648 and a+size>0xc7b640:
    assert 0xc7b640<=a and a+size<=0xc7b648 and pc in VECTOR_READS,(hex(a),size,hex(pc))
    self.vectorReads.append(dict(address=hex(a),size=size,pc=hex(pc)))
  return super().guard_low_read(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.defaultsActive:
   if a==START and not self.flagsAvailable:
    self.defaultsPhase='unverified-global-input';self.done=True;u.emu_stop();return
   if a in [0x40ccd0,0x40cf00,BIND,0x40db90,COLD]:
    sp=u.reg_read(X.UC_X86_REG_ESP);self.defaultCalls.append(dict(function=hex(a),returnAddress=hex(self.ri(sp)),ecx=hex(u.reg_read(X.UC_X86_REG_ECX))))
   if a==BIND:
    sp=u.reg_read(X.UC_X86_REG_ESP)
    self.bindRequest=dict(spriteOffset=u.reg_read(X.UC_X86_REG_ECX)-P.PLAYER,path=self.strval(self.ri(sp+4)),loadGraphics=self.ri(sp+8),returnAddress=hex(self.ri(sp)))
    self.prefixProjection=dict(words=self.normalized_player(),headAnimation=self.strval(P.PLAYER+0x1320),bindRequest=self.bindRequest)
    self.prefixRaw=bytes(u.mem_read(P.PLAYER,P.SIZE))
   if a==COLD:self.defaultsPhase='cold-animation-load'
  before=self.instructions;result=super().hook(u,a,size,_)
  if self.defaultsActive:self.defaultsInstructions+=self.instructions-before
  return result
 def prepare_defaults(self):
  self.prepare_gate();self.prior=self.run_joined(None);assert self.u.reg_read(X.UC_X86_REG_EIP)==START
  for a,n in [(0xb606c0,9),(0xb63d14,31)]:assert bytes(self.u.mem_read(a,n))==self.pe.bytes_at(a,n)
  assert self.strval(P.PLAYER+0x1320)=='' and self.ri(P.PLAYER+0x1334)==15 and self.u.mem_read(P.PLAYER+0xfed,1)==b'\0'
  self.startContext=self.u.context_save()
  self.startMemory=[(lo,bytes(self.u.mem_read(lo,hi-lo+1))) for lo,hi,perm in self.u.mem_regions() if perm&U.UC_PROT_WRITE]
  self.startHost={key:copy.deepcopy(getattr(self,key)) for key in ['heap','owned','bindFreed','bindLocked','counter','sprite','lookupKeys','resolverCalls','osTrace','playerCalls']}
  self.startVectors=[self.snapshot_vector(P.PLAYER+off) for off in I.VECTORS]
 def run_defaults(self,q):
  self.defaultsActive=False
  for lo,raw in self.startMemory:self.u.mem_write(lo,raw)
  for key,value in self.startHost.items():setattr(self,key,copy.deepcopy(value))
  self.u.context_restore(self.startContext)
  self.flagsAvailable=q.get('tearFlagsWords') is not None
  if self.flagsAvailable:self.u.mem_write(0xc79100,struct.pack('<4I',*q['tearFlagsWords']))
  self.u.mem_write(0xc7b640,struct.pack('<2I',*q['vectorWords']))
  beforeWords=self.normalized_player();beforeRaw=bytes(self.u.mem_read(P.PLAYER,P.SIZE));bp=self.u.reg_read(X.UC_X86_REG_EBP);frame=bytes(self.u.mem_read(bp,64))
  self.flagReads=[];self.vectorReads=[];self.defaultCalls=[];self.bindRequest=None;self.prefixProjection=None;self.prefixRaw=None;self.defaultsPhase=None
  self.playerPhase=self.playerBoundary=self.bindPhase=self.bindBoundary=None;self.done=False;self.previous=None;before=self.instructions
  self.defaultsActive=self.playerActive=self.bindActive=self.imageActive=True
  self.u.emu_start(START,0xffffffff,count=200000)
  assert self.done and self.defaultsPhase,(self.playerPhase,self.bindPhase,hex(self.u.reg_read(X.UC_X86_REG_EIP)))
  self.defaultsActive=self.playerActive=self.bindActive=self.imageActive=False
  self.assert_unchanged();assert [self.snapshot_vector(P.PLAYER+off) for off in I.VECTORS]==self.startVectors
  assert bytes(self.u.mem_read(bp,64))==frame
  changes=[]
  if self.flagsAvailable:
   assert self.defaultsPhase=='cold-animation-load' and self.bindBoundary==hex(COLD) and self.bindRequest
   covered={a for x in self.flagReads for a in range(int(x['address'],16),int(x['address'],16)+x['size'])};assert covered==set(range(0xc79100,0xc79110))
   assert len(self.vectorReads)==8
   ranges=[(0x1320,0x1329),(0x1330,0x1334),(0x1338,0x1340),(0x146c,0x1470),(0x1480,0x1484),(0x1488,0x1498),(0x1568,0x1571),(0x1574,0x1579),(0x157c,0x1600),(0x1604,0x1608),(0x1610,0x1618),(0x1624,0x1639),(0x163c,0x1654),(0x16a8,0x16c0),(0x1ae4,0x1ae8)]
   changes=[i for i,(x,y) in enumerate(zip(beforeRaw,self.prefixRaw)) if x!=y]
   assert all(any(lo<=i<hi for lo,hi in ranges) for i in changes),[hex(i) for i in changes if not any(lo<=i<hi for lo,hi in ranges)]
   after=bytes(self.u.mem_read(P.PLAYER,P.SIZE));bindingChanges=[dict(offset=hex(i),before=x,after=y) for i,(x,y) in enumerate(zip(self.prefixRaw,after)) if x!=y]
   assert all(any(lo<=int(x['offset'],16)<hi for lo,hi in [(0xee4,0xee8),(0xef4,0xefc)]) for x in bindingChanges),bindingChanges
   ptr=self.ri(P.PLAYER+0xee4);assert ptr and self.owned[ptr-4]==36 and self.ri(ptr-4)==36
   assert self.strval(P.PLAYER+0xee4)==self.bindRequest['path'] and self.ri(P.PLAYER+0xef4)==30 and self.ri(P.PLAYER+0xef8)==31
   assert self.u.mem_read(P.PLAYER+0xfed,1)==b'\0'
   coldWords=self.normalized_player();coldWords[0xee4//4]=0
   self.prefixProjection['coldLoad']=dict(words=coldWords,filename=self.strval(P.PLAYER+0xee4),filenameCapacity=31,ready=False)
   assert bytes(self.u.mem_read(0xc79100,16))==struct.pack('<4I',*q['tearFlagsWords'])
  else:
   assert self.instructions==before and not self.flagReads and not self.defaultCalls and bytes(self.u.mem_read(P.PLAYER,P.SIZE))==beforeRaw
  return dict(input=dict(q,beforeWords=beforeWords),native=dict(phase=self.defaultsPhase,boundary=hex(self.u.reg_read(X.UC_X86_REG_EIP)),projection=self.prefixProjection,flagReads=self.flagReads,vectorReads=self.vectorReads,calls=self.defaultCalls,instructions=self.instructions-before,changedOffsets=changes,rngShapeConfigAndSharedUnchanged=True,countVectorsUnchanged=True,parentFramePreserved=True,fullPlayerInitCompleted=False,naturalStartup=False))

def static_evidence(h):
 import pefile
 pe=pefile.PE(str(A/'native_target/isaac-ng.exe'));base=pe.OPTIONAL_HEADER.ImageBase;rva=0xc79100-base
 sec=next(s for s in pe.sections if s.VirtualAddress<=rva<s.VirtualAddress+s.Misc_VirtualSize)
 assert sec.Name.rstrip(b'\0')==b'.data' and rva>=sec.VirtualAddress+sec.SizeOfRawData
 binding=(A/'native_full/pseudocode/00866960.c').read_text(encoding='utf8');registration=(A/'native_full/pseudocode/00883ab0.c').read_text(encoding='utf8')
 assert 'FUN_00883ab0("TearFlags",0x1488,1)' in binding and 'FUN_00883c30("TearColor",0x1498,1)' in binding
 assert 'FUN_008be780' in registration and 'FUN_008be810' in registration
 cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32);body=[];registrationAsm=[]
 for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
  row=json.loads(line)
  if int(row['address'],16) not in [0x755470,0x866960]:continue
  for b in row['body']:
   lo,hi=int(b['start'],16),int(b['end'],16)+1;instructions=list(cs.disasm(h.pe.bytes_at(lo,hi-lo),lo))
   if int(row['address'],16)==0x755470:body.extend(i for i in instructions if START<=i.address<0x75661e)
   else:
    for j,i in enumerate(instructions):
     if i.mnemonic=='call' and i.op_str=='0x883ab0':registrationAsm.extend(instructions[max(0,j-4):j+1])
 assert h.pe.bytes_at(0xb70ddc,10)==b'TearFlags\0'
 assert body[0].mnemonic=='movups' and '0xc79100' in body[0].op_str and any(i.mnemonic=='push' and i.op_str=='0x1488' for i in registrationAsm)
 asm=lambda seq:'\n'.join(f'{i.address:08x}: {i.mnemonic} {i.op_str}' for i in seq)+'\n'
 (O/'defaults-prefix.asm.txt').write_text(asm(body),encoding='utf8');(O/'tear-flags-registration.asm.txt').write_text(asm(registrationAsm),encoding='utf8')
 result=dict(field='Player.TearFlags',fieldOffset='0x1488',bits=128,tearColorOffset='0x1498',globalAddress='0xc79100',getter='0x8be780',setter='0x8be810',source='Static property binding plus actual four-word copy; decompiler output is not original source',priorColorLabelIncorrect=True,section='.data',fileBackedEnd=hex(base+sec.VirtualAddress+sec.SizeOfRawData),virtualEnd=hex(base+sec.VirtualAddress+sec.Misc_VirtualSize),loaderZeroFill=True,postInitializationValueKnown=False,entryPointExecuted=False,tlsExecuted=False,drmBindExecuted=False)
 (O/'tear-flags-layout.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result

def main():
 h=Harness();h.prepare_defaults();semantics=static_evidence(h);cases=[]
 inputs=[([0,0,0,0],[0,0]),([1,0,0,0],[0x3f800000,0xc0000000]),([0,0x80000000,0,0],[0,0]),([0,0,1,0],[0,0]),([0,0,0,0x80000000],[0x7fc00001,0x80000000]),([0xffffffff]*4,[0,0]),([0x12345678,0x9abcdef0,0x55aa55aa,0xaa55aa55],[0x3e800000,0x40400000]),(None,[0,0])]
 for flags,vector in inputs:
  q=dict(tearFlagsWords=flags,vectorWords=vector)
  try:cases.append(h.run_defaults(q))
  except Exception:(O/'failed-input.json').write_text(json.dumps(q)+'\n',encoding='utf8');raise
 prev=json.loads((R/'qa/native-player-inventory-init-evidence.json').read_text(encoding='utf8'))
 sources=[A/'native_full/pseudocode'/f'{a:08x}.c' for a in SOURCES]
 out=dict(schemaVersion=1,scope=__doc__,peSha256=prev['peSha256'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={n:hashlib.sha256((R/'scripts'/n).read_bytes()).hexdigest() for n in ['verify-native-player-inventory-init.py']+list(prev['dependencySha256'])},sourceFiles=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources],semantics=semantics,prefixEvidence=h.prefixEvidence,priorInventory=h.prior,fixturePolicy='One actual prepared same-stack prefix restored for seven explicit flag/vector counterfactuals, plus missing-input stop. Zero flag input is not evidence of natural startup defaults.',systemAdapters=['Existing warm base-player metadata and host CRT/malloc/free adapters retained','New blood-gush resource is not warmed or parsed; stop at real cold loader'],cases=cases,totalCases=len(cases),conditionalPrefixes=sum(x['native']['projection'] is not None for x in cases),defaultsInstructions=h.defaultsInstructions,executedInstructions=h.instructions,playerInitCompletions=0,normalFrameReturns=0,runtimeIntegrated=False)
 (R/'qa/native-player-initial-defaults-evidence.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(cases=len(cases),conditionalPrefixes=out['conditionalPrefixes'],defaultsInstructions=h.defaultsInstructions,totalInstructions=h.instructions,boundary=hex(COLD),naturalDefaultKnown=False)))
if __name__=='__main__':main()
