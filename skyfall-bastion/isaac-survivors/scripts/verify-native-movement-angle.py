"""Execute the original facing slice and math wrappers with pinned x86 UCRT.

No DLL initializer or OS function runs. The only callback supplies CRT state
index zero; __setusermatherr(NULL) itself is executed before the fixtures.
This is a prepared CRT environment, not a captured original game process.
"""
from pathlib import Path
import hashlib, importlib.util, json, math, random, struct, sys

R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-movement-angle';O.mkdir(exist_ok=True)
sys.path.insert(0,str(A/'python_deps'))
spec=importlib.util.spec_from_file_location('base',R/'scripts/verify-native-fire-rate.py');base=importlib.util.module_from_spec(spec);spec.loader.exec_module(base)
import pefile, unicorn as U
from unicorn import x86_const as X
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
CRT=Path(r'C:\Windows\SysWOW64\ucrtbase.dll')
CRT_SHA='c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0'
assert hashlib.sha256(CRT.read_bytes()).hexdigest()==CRT_SHA,'CRT changed; review the new binary before use'
pe=base.PE(A/'native_target/isaac-ng.exe');crt=pefile.PE(str(CRT));CB=crt.OPTIONAL_HEADER.ImageBase
assert CB==0x10000000 and crt.FILE_HEADER.Machine==0x14c
f=lambda v:struct.unpack('<f',struct.pack('<f',v))[0]
bits=lambda v:struct.unpack('<I',struct.pack('<f',v))[0]

class AngleHarness:
 def __init__(self):
  self.u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);self.pages=set();self.gamePCs=set();self.count=0;self.callbacks=0;self.visited={};self.branchEdges={};self.previous=None;self.mode=''
  self.P=0x20000000;self.S=0x30000000;self.END=0x40001000
  self.stops={self.END,0x779fac}
  self.u.mem_map(self.P,0x4000);self.u.mem_map(self.S,0x10000);self.u.mem_map(self.END,0x1000);self.u.mem_write(self.END,b'\xcc')
  self.snippets=[];self.constants={};decoder=Cs(CS_ARCH_X86,CS_MODE_32)
  self.gameRanges={'facing':(0x779f6a,0x779fac),'lerp':(0x6828b0,0x682a11),'fmodWrapper':(0x499d20,0x499d59),'atan2Wrapper':(0x499d60,0x499d99),'importThunks':(0xaf08c3,0xaf08cf)}
  for name,(lo,hi) in self.gameRanges.items():
   raw=pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.snippets.append(dict(name=name,start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(raw).hexdigest()))
   for i in decoder.disasm(raw,lo):
    self.gamePCs.add(i.address)
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branchEdges[i.address]=dict(address=hex(i.address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
  for address,size in [(0xbaab30,4),(0xbaaa78,4),(0xbaae7c,4),(0xbacb40,16),(0xbaa948,4),(0xbaa1f8,4)]:
   raw=pe.bytes_at(address,size);self.put(address,raw);self.constants[hex(address)]=raw.hex()
  self.put(0x779fac,b'\xcc') # Stop-only sentinel outside the executed source range.
  image=crt.get_memory_mapped_image();self.u.mem_map(CB,(len(image)+4095)&~4095);self.u.mem_write(CB,image)
  self.crtRanges=[(0x1008d650,0x1008d6a0),(0x1008d72a,0x1008d878),(0x1008da05,0x1008dbf0),(0x1008dc00,0x1008dc1e),(0x1008dea0,0x1008df40),(0x1008d950,0x1008d95a),(0x10060aa4,0x10060ac9),(0x1006f510,0x1006f513),(0x100cce20,0x100cce4d)]
  self.crtSnippets=[dict(start=hex(lo),endExclusive=hex(hi),sha256=hashlib.sha256(image[lo-CB:hi-CB]).hexdigest()) for lo,hi in self.crtRanges]
  exports={e.name.decode():CB+e.address for e in crt.DIRECTORY_ENTRY_EXPORT.symbols if e.name}
  self.imports={0xb187f8:exports['_CIatan2'],0xb18800:exports['_CIfmod']}
  for address,target in self.imports.items():self.put(address,struct.pack('<I',target))
  self.u.hook_add(U.UC_HOOK_CODE,self.hook)
  self.u.hook_add(U.UC_HOOK_MEM_WRITE,self.write_guard)
  self.reset();self.mode='init';self.pi(self.S+0x4000,self.END);self.pi(self.S+0x4004,0)
  self.u.emu_start(exports['__setusermatherr'],self.END+1,count=1000)
  assert self.ri(0x101045dc)==self.ri(0x10103300),'Encoded NULL handler must match source cookie'
  self.initializationInstructions=self.count;self.initializationCallbacks=self.callbacks
  self.count=0;self.callbacks=0;self.visited={}
 def put(self,address,raw):
  for page in range(address&~4095,(address+len(raw)+4095)&~4095,4096):
   if page not in self.pages:self.u.mem_map(page,4096);self.pages.add(page)
  self.u.mem_write(address,raw)
 def pi(self,address,value):self.u.mem_write(address,struct.pack('<I',value&0xffffffff))
 def pf(self,address,value):self.u.mem_write(address,struct.pack('<f',value))
 def ri(self,address):return struct.unpack('<I',self.u.mem_read(address,4))[0]
 def rf(self,address):return struct.unpack('<f',self.u.mem_read(address,4))[0]
 def hook(self,uc,address,size,_):
  if self.previous in self.branchEdges:
   edge=self.branchEdges[self.previous]
   if address==edge['target']:edge['taken']+=1
   elif address==edge['fallthrough']:edge['notTaken']+=1
   else:raise RuntimeError('Unexpected game branch successor')
  self.previous=address
  if address in self.stops:uc.emu_stop();return
  if address==0x1002d840:
   self.callbacks+=1;sp=uc.reg_read(X.UC_X86_REG_ESP);uc.reg_write(X.UC_X86_REG_EAX,0);uc.reg_write(X.UC_X86_REG_EIP,self.ri(sp));uc.reg_write(X.UC_X86_REG_ESP,sp+4);return
  if address not in self.gamePCs and not any(lo<=address<hi for lo,hi in self.crtRanges):raise RuntimeError(f'Outside declared math ranges: {address:#x}')
  self.count+=1;self.visited[address]=size
 def write_guard(self,uc,access,address,size,value,_):
  if self.S<=address and address+size<=self.S+0x10000:return
  if address==self.P+0x1ae4 and size==4:return
  if self.mode=='init' and address==0x101045dc and size==4:return
  raise RuntimeError(f'Unexpected native write {address:#x}+{size}')
 def reset(self):
  self.previous=None;self.u.mem_write(self.S,bytes(0x10000))
  for reg in [X.UC_X86_REG_EAX,X.UC_X86_REG_EBX,X.UC_X86_REG_ECX,X.UC_X86_REG_EDX,X.UC_X86_REG_ESI]:self.u.reg_write(reg,0)
  for i in range(8):self.u.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
  for reg,value in [(X.UC_X86_REG_ESP,self.S+0x4000),(X.UC_X86_REG_EBP,self.S+0x5000),(X.UC_X86_REG_EDI,self.P),(X.UC_X86_REG_EFLAGS,2),(X.UC_X86_REG_MXCSR,0x1f80),(X.UC_X86_REG_FPCW,0x37f),(X.UC_X86_REG_FPSW,0),(X.UC_X86_REG_FPTAG,0xffff)]:self.u.reg_write(reg,value)
 def facing(self,q):
  self.reset();self.mode='facing';x,y=q['scaledInput']['x'],q['scaledInput']['y'];self.pf(self.P+0x1ae4,q['angle']);self.pf(self.S+0x5000-0x58,x);self.pf(self.S+0x5000-0x64,y)
  self.u.reg_write(X.UC_X86_REG_EAX,q['direction']&0xffffffff);self.u.reg_write(X.UC_X86_REG_XMM5,bits(x));self.u.reg_write(X.UC_X86_REG_XMM7,bits(y))
  before=self.callbacks;self.u.emu_start(0x779f6a,0x779fad,count=5000);assert self.u.reg_read(X.UC_X86_REG_EIP)==0x779fac
  return dict(input=q,angle=self.rf(self.P+0x1ae4),angleBits=self.ri(self.P+0x1ae4),restoredInputBits={'x':self.u.reg_read(X.UC_X86_REG_XMM5)&0xffffffff,'y':self.u.reg_read(X.UC_X86_REG_XMM7)&0xffffffff},crtStateQueries=self.callbacks-before)
 def lerp(self,q):
  self.reset();self.mode='lerp';self.pi(self.S+0x4000,self.END)
  for reg,key in [(X.UC_X86_REG_XMM0,'from'),(X.UC_X86_REG_XMM1,'to'),(X.UC_X86_REG_XMM2,'factor')]:self.u.reg_write(reg,bits(q[key]))
  self.u.emu_start(0x6828b0,self.END+1,count=5000);assert self.u.reg_read(X.UC_X86_REG_EIP)==self.END
  b=self.u.reg_read(X.UC_X86_REG_XMM0)&0xffffffff
  return dict(input=q,value=struct.unpack('<f',struct.pack('<I',b))[0],bits=b)

if __name__=='__main__':
 h=AngleHarness();cases=[]
 for old in [-1080,-540,-360,-180,-179,0,179,180,360,540,1080]:
  for x,y in [(1,0),(0,1),(-1,0),(0,-1),(1,1),(-1,-1),(1,-.001),(-1,.001),(0,0),(-0.0,-0.0)]:
   for direction in [-1,2]:cases.append(h.facing(dict(angle=old,direction=direction,scaledInput=dict(x=x,y=y))))
 rng=random.Random(20261017)
 for i in range(192):cases.append(h.facing(dict(angle=f(rng.uniform(-1080,1080)),direction=i%4,scaledInput=dict(x=f(rng.uniform(-1.25,1.25)),y=f(rng.uniform(-1.25,1.25))))))
 lerps=[]
 for a,b in [(-180,180),(180,-180),(179,-179),(-179,179),(0,180),(0,-180),(360,0),(-360,0),(1080,-540),(-1080,540),(360.00003,-360.00003),(-180.00002,180.00002)]:
  for factor in [-2,0,.3,1,2]:lerps.append(h.lerp({'from':a,'to':b,'factor':factor}))
 prep=json.loads((R/'qa/native-movement-preparation-evidence.json').read_text(encoding='utf8'));handoffs=[]
 for i,row in enumerate(prep['cases']):
  q=row['input']|{'angle':f((i%9-4)*91.25)};p=row['native'];angle=h.facing(dict(angle=q['angle'],direction=p['direction'],scaledInput=p['scaledInput'])) if p['status']=='prepared' else {'angle':q['angle'],'angleBits':bits(q['angle'])}
  handoffs.append(dict(input=q,native=p|{'angle':angle['angle']},angleBits=angle['angleBits'],prefixBits=row['bits']))
 traces=[]
 for name,old,sequence in [('wrap-shortest-path',179,[(2,-1,-.04)]*8+[(2,-1,.04)]*8),('idle-and-forced-zero',45,[(-1,0,0)]*2+[(3,0,0)]*3+[(1,0,-1)]*3)]:
  rows=[]
  for direction,x,y in sequence:
   row=h.facing(dict(angle=old,direction=direction,scaledInput=dict(x=x,y=y)));rows.append(row);old=row['angle']
  traces.append(dict(name=name,steps=rows))
 schema=Path(r'C:\Windows\System32\apisetschema.dll');schemaPE=pefile.PE(str(schema));data=next(s for s in schemaPE.sections if s.Name.rstrip(b'\0')==b'.apiset').get_data()
 version,size,flags,count,offset,hashoff,hashfactor=struct.unpack_from('<7I',data,0);assert version==6;apiHosts=[]
 for i in range(count):
  flags,no,nl,hashed,vo,vc=struct.unpack_from('<6I',data,offset+24*i)
  if data[no:no+nl].decode('utf-16le')!='api-ms-win-crt-math-l1-1-0':continue
  for j in range(vc):
   vf,vno,vnl,vvo,vvl=struct.unpack_from('<5I',data,vo+20*j);apiHosts.append(data[vvo:vvo+vvl].decode('utf-16le'))
 assert apiHosts==['ucrtbase.dll']
 sourcePE=pefile.PE(str(A/'native_target/isaac-ng.exe'));importRows=[]
 for desc in sourcePE.DIRECTORY_ENTRY_IMPORT:
  for entry in desc.imports:
   if entry.name in [b'_CIatan2',b'_CIfmod']:importRows.append(dict(dll=desc.dll.decode(),name=entry.name.decode(),iat=hex(entry.address)))
 assert importRows==[dict(dll='api-ms-win-crt-math-l1-1-0.dll',name='_CIatan2',iat='0xb187f8'),dict(dll='api-ms-win-crt-math-l1-1-0.dll',name='_CIfmod',iat='0xb18800')]
 decoder=Cs(CS_ARCH_X86,CS_MODE_32);executed=[]
 for address,size in sorted(h.visited.items()):
  raw=bytes(h.u.mem_read(address,size));instruction=next(decoder.disasm(raw,address));executed.append(f'{address:08x} {instruction.mnemonic} {instruction.op_str}')
 (O/'executed.asm.txt').write_text('\n'.join(executed)+'\n',encoding='utf8')
 output=dict(peSHA256=pe.sha,crtPath=str(CRT),crtSHA256=CRT_SHA,scope='Original facing and interpolation code plus original x86 UCRT math instructions in an explicit prepared CRT environment. No OS/TLS, DLL startup, original live process or full movement pipeline. Prefix handoffs serialize prior native prefix outputs, not a continuous raw prefix execution.',
  cases=cases,lerpCases=lerps,prefixHandoffs=handoffs,traces=traces,traceSteps=sum(len(t['steps']) for t in traces),totalFacingCases=len(cases),totalLerpCases=len(lerps),totalPrefixHandoffs=len(handoffs),executedInstructions=h.count,
  apiSet=dict(path=str(schema),sha256=hashlib.sha256(schema.read_bytes()).hexdigest(),hosts=apiHosts,scope='Installed schema, not a captured original-process module list'),sourceImports=importRows,
  callbacks={'address':'0x1002d840','meaning':'CRT application state index supplied as zero; real encoded-null handler setter and checker execute','count':h.callbacks},
  initialization=dict(instructions=h.initializationInstructions,callbacks=h.initializationCallbacks,handler='__setusermatherr(NULL)',x87ControlWord='0x37f',mxcsr='0x1f80',cfg='file-image default guard RET; no loader CFG initialization'),
  snippets=h.snippets,crtSnippets=h.crtSnippets,constants=h.constants,imports={hex(k):hex(v) for k,v in h.imports.items()},branches=list(h.branchEdges.values()),
  generatorSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),prefixProofSHA256=hashlib.sha256((R/'qa/native-movement-preparation-evidence.json').read_bytes()).hexdigest())
 (R/'qa/native-movement-angle-evidence.json').write_text(json.dumps(output,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:output[k] for k in ['totalFacingCases','totalLerpCases','totalPrefixHandoffs','executedInstructions']}))
