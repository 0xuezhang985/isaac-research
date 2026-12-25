"""Conditional original cold-load prefix through real XML parse.

The caller stack is genuine prepared Player.Init, not natural startup. The original
relative request remains unresolved without mounts. Success uses an explicitly
substituted absolute path while preserving the original caller's cache key.
Only CRT memory/allocation and read-only I/O are host adapters. Never launches PE.
"""
from pathlib import Path
import importlib.util,json,hashlib
R=Path(__file__).resolve().parents[1];O=R/'qa/native-animation-cold-load'
s=importlib.util.spec_from_file_location('defaults',R/'scripts/verify-native-player-initial-defaults.py');D=importlib.util.module_from_spec(s);s.loader.exec_module(D)
P,C,A,U,X=D.P,D.C,D.A,D.U,D.X
EXTRA=[0x40ed50,0x8f5ad0,0xaeff60,0xa15ab0]
class ColdPrefix(D.Harness):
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
   if a==0xa178d0 and not getattr(self,'fileEnabled',False):
    self.coldPhase='file-manager-state';self.done=True;u.emu_stop();return
  return super().hook(u,a,size,_)
 def construct_cache(self):
  self.cache=self.ri(0xc7169c)+0x2a6c0
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK,0x20000));self.u.mem_write(self.cache,b'\xc3'*0x2000c)
  self.u.reg_write(X.UC_X86_REG_ESP,C.STACK+0x18000);self.u.reg_write(X.UC_X86_REG_EBP,C.STACK+0x19000);self.u.reg_write(X.UC_X86_REG_EBX,self.ri(0xc7169c))
  self.cacheInitActive=self.bindActive=True;self.done=False;self.previous=None;self.u.emu_start(0x950b0f,0xffffffff,count=1000)
  assert self.done and bytes(self.u.mem_read(self.cache,0x2000c))==bytes(0x2000c)
  self.cacheInitActive=False;self.u.context_restore(context);self.u.mem_write(C.STACK,stack)

import pefile,struct,copy,sys
import xml.etree.ElementTree as ET
FILE_APIS=['fopen','fclose','ftell','fseek','fread']
FILE_EXTRA=[0xa178d0,0xa17f40,0xa17ea0,0xa52540,0xa523e0,0xa52410,0xa52760,0xa52820,0x414500,0x4158b0,0x415fe0,0x415f80,0x40d850,0x4155d0,0x416040,0x416510,0x416770,0x416e80,0x416dc0,0x4165a0,0x416920,0x416b70,0x413b90]
class Harness(ColdPrefix):
 def __init__(self):
  self.fileInit=False;self.fileEnabled=False;super().__init__();self.fileTrace=[];self.fileHandles={};self.nextHandle=0x31000000
  self.asset=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/characters/blood gush.anm2'
  self.assetName=self.asset.as_posix();self.assetBytes=self.asset.read_bytes()
  self.fileCode={}
  for line in (A/'native_full/functions.jsonl').open(encoding='utf8'):
   row=json.loads(line)
   if int(row['address'],16) in FILE_EXTRA:
    for i,b in enumerate(row['body']):self.fileCode[row['address']+'_'+str(i)]=(int(b['start'],16),int(b['end'],16)+1)
  self.fileCode['file-cache-initializer']=(0xa7126b,0xa7127f)
  cs=P.L.Cs(P.L.CS_ARCH_X86,P.L.CS_MODE_32)
  for name,(lo,hi) in self.fileCode.items():
   raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);asm=[]
   for i in cs.disasm(raw,lo):
    self.pc.add(i.address);asm.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
    if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function=name,target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
   (O/(name+'.asm.txt')).write_text('\n'.join(asm)+'\n',encoding='utf8')
  self.put(0xc37a10,self.pe.bytes_at(0xc37a10,0x20108))
  self.put(0xb9e940,self.pe.bytes_at(0xb9e940,40));self.put(0xb81e00,self.pe.bytes_at(0xb81e00,4))
  self.put(0xb1ac00,self.pe.bytes_at(0xb1ac00,0xc00));self.put(0xc7de4c,bytes(4))
  self.fileApis={}
  for lib in pefile.PE(str(A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT:
   for imp in lib.imports:
    name=imp.name.decode() if imp.name else ''
    if name in FILE_APIS:
     addr=0x3000a000+16*FILE_APIS.index(name);self.put(addr,b'\xcc');self.pi(imp.address,addr);self.fileApis[addr]=name
  assert len(self.fileApis)==len(FILE_APIS)
  for page in self.pages:
   if 0xc37000<=page<0xc58000:self.u.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_WRITE)
 def fault(self,u,access,address,size,value,_):
  (O/'memory-fault.json').write_text(json.dumps(dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access),indent=2)+'\n',encoding='utf8');return False
 def guard(self,u,access,a,size,value,_):
  if self.fileInit and 0xc37b14<=a and a+size<=0xc57b18:return
  if self.coldActive and 0xc78ee4<=a and a+size<=0xc78ee8:return
  if self.coldActive and 0xc7de4c<=a and a+size<=0xc7de50:return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):
  if self.fileInit:
   if a==0xa7127f:self.done=True;u.emu_stop();return
   if a==0xaf05e5:
    sp=u.reg_read(X.UC_X86_REG_ESP);dest,value,n=[self.ri(sp+i) for i in [4,8,12]]
    assert (dest,value,n)==(0xc37b14,0,0x20004) and self.ri(sp)==0xa7127c
    self.guard(u,0,dest,n,0,None);u.mem_write(dest,bytes(n));self.ret(dest);self.previous=None;return
  if self.coldActive and getattr(self,'pathMode',False) and a==0x3000b000:
   self.done=True;u.emu_stop();return
  if self.coldActive and self.fileEnabled:
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if a==0xa52540:self.fileObject=u.reg_read(X.UC_X86_REG_ECX)
   if a in FILE_EXTRA:self.fileTrace.append(dict(call=hex(a),ecx=hex(u.reg_read(X.UC_X86_REG_ECX)),returnAddress=hex(self.ri(sp))))
   if a==0x40eddf:
    self.fileResult=u.reg_read(X.UC_X86_REG_EAX)
    if not self.fileResult:self.coldPhase='resource-unresolved';self.done=True;u.emu_stop();return
   if a==0x40ee23:self.insertedCache=u.reg_read(X.UC_X86_REG_EAX)
   if a==0x413b90:
    bp=u.reg_read(X.UC_X86_REG_EBP);ptr=self.ri(bp-0x266ac);raw=bytes(u.mem_read(ptr,len(self.assetBytes)));assert raw==self.assetBytes and u.mem_read(ptr+len(raw),1)==b'\0'
    self.fileTrace.append(dict(kind='native-buffer-read-back',bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),fileClosed=all(f['closed'] for f in self.fileHandles.values())))
    self.xmlStart=u.reg_read(X.UC_X86_REG_ECX);self.xmlBuffer=ptr
   if a==0x40ee8f:
    self.xmlError=self.cstr(self.ri(0xc7de4c)) if self.ri(0xc7de4c) else None
    self.xmlTree=self.read_xml_tree(self.xmlStart);self.coldPhase='xml-parsed';self.done=True;u.emu_stop();return
   if self.bindApis.get(a)=='_access':
    name=self.cstr(self.ri(sp+4));assert self.ri(sp+8)==0
    exists=name==self.assetName and self.asset.exists();self.fileTrace.append(dict(api='_access',path=name,exists=exists));self.ret(0 if exists else 0xffffffff);self.previous=None;return
   if a in self.fileApis:
    name=self.fileApis[a];args=[self.ri(sp+i) for i in [4,8,12,16]];event=dict(api=name)
    if name=='fopen':
     path=self.cstr(args[0]);mode=self.cstr(args[1]);assert mode=='rb';assert path==self.assetName
     event.update(path=path,mode=mode,bytes=len(self.assetBytes))
     if self.openFailure:result=0
     else:
      handle=self.nextHandle;self.nextHandle+=16;self.fileHandles[handle]=dict(data=self.assetBytes,position=0,closed=False);result=handle
    else:
     handle=args[3] if name=='fread' else args[0];f=self.fileHandles[handle];assert not f['closed']
     if name=='ftell':result=f['position']
     elif name=='fclose':f['closed']=True;result=0
     elif name=='fseek':
      offset=struct.unpack('<i',struct.pack('<I',args[1]))[0];origin=args[2];assert origin in [0,1,2]
      position=[0,f['position'],len(f['data'])][origin]+offset;assert 0<=position<=len(f['data']);f['position']=position;result=0;event.update(offset=offset,origin=origin)
     elif name=='fread':
      dest,size,count,_=args;assert size>0 and size*count<=8192
      raw=f['data'][f['position']:f['position']+size*count];self.guard(u,0,dest,len(raw),0,None);u.mem_write(dest,raw);f['position']+=len(raw);result=len(raw)//size;event.update(bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest())
    event['result']=result;self.fileTrace.append(event);self.ret(result);self.previous=None;return
  return super().hook(u,a,size,_)
 def read_xml_tree(self,doc):
  visited=set()
  def text(ptr,n):
   if not n:return ''
   assert self.xmlBuffer<=ptr and ptr+n<=self.xmlBuffer+len(self.assetBytes),(hex(ptr),n)
   return bytes(self.u.mem_read(ptr,n)).decode('utf8')
  def node(ptr,depth):
   assert doc+0x3c<=ptr and ptr+0x30<=doc+0x1003c and ptr not in visited and depth<32,hex(ptr)
   visited.add(ptr);out=dict(name=text(self.ri(ptr),self.ri(ptr+8)),value=text(self.ri(ptr+4),self.ri(ptr+12)),type=self.ri(ptr+0x14),attributes=[],children=[])
   a=self.ri(ptr+0x20)
   while a:
    assert doc+0x3c<=a and a+0x1c<=doc+0x1003c and a not in visited;visited.add(a)
    out['attributes'].append(dict(name=text(self.ri(a),self.ri(a+8)),value=text(self.ri(a+4),self.ri(a+12))))
    assert self.ri(a+0x10)==ptr;a=self.ri(a+0x18)
   child=self.ri(ptr+0x18)
   while child:
    assert self.ri(child+0x10)==ptr;out['children'].append(node(child,depth+1));child=self.ri(child+0x2c)
   return out
  children=[];ptr=self.ri(doc+0x18)
  while ptr:children.append(node(ptr,0));ptr=self.ri(ptr+0x2c)
  return children
 def construct_file_cache(self):
  context=self.u.context_save();stack=bytes(self.u.mem_read(C.STACK,0x20000));self.u.mem_write(0xc37b14,b'\xc3'*0x20004)
  self.u.reg_write(X.UC_X86_REG_ESP,C.STACK+0x18000);self.fileInit=self.bindActive=True;self.done=False;self.previous=None;self.u.emu_start(0xa7126b,0xffffffff,count=100)
  assert self.done and bytes(self.u.mem_read(0xc37b14,0x20004))==bytes(0x20004)
  self.fileInit=False;self.u.context_restore(context);self.u.mem_write(C.STACK,stack)

 def prepare_cold(self):
  self.prepare_defaults()
  self.prefix=self.run_defaults(dict(tearFlagsWords=[0,0,0,0],vectorWords=[0,0]))
  assert self.u.reg_read(X.UC_X86_REG_EIP)==0x40ed50
  self.construct_cache();self.construct_file_cache()
  head=self.ri(0xc78ee0);root=self.nodes[0]
  assert self.ri(head+4)==root and self.ri(root)==self.ri(root+8)==head
  # These fields were irrelevant to the earlier prepared lookup-only tree.
  # Explicit fixture repair, supported by 0x4158b0; NOT natural initialization.
  self.pb(head+12,1);self.pb(root+12,1);self.pi(head,root);self.pi(head+8,root)
  self.put(0x3000b000,b'\xcc')
  self.coldContext=self.u.context_save()
  self.coldMemory=[(lo,bytes(self.u.mem_read(lo,hi-lo+1))) for lo,hi,perm in self.u.mem_regions() if perm&U.UC_PROT_WRITE]
  self.coldHost={key:copy.deepcopy(getattr(self,key)) for key in ['heap','owned','bindFreed','bindLocked','counter','sprite','lookupKeys','resolverCalls','osTrace','playerCalls','fileHandles','nextHandle']}
  self.playerAtCold=bytes(self.u.mem_read(P.PLAYER,P.SIZE))
  P.B.STOP.pop(0x40ed50,None);P.B.STOP.pop(0xa17f40,None)

 def reset_cold(self):
  self.coldActive=self.playerActive=self.bindActive=self.imageActive=False
  for lo,raw in self.coldMemory:self.u.mem_write(lo,raw)
  for key,value in self.coldHost.items():setattr(self,key,copy.deepcopy(value))
  self.u.context_restore(self.coldContext)
  self.fileTrace=[];self.coldCalls=[];self.fileResult=None;self.fileObject=None;self.coldPhase=None;self.pathResult=None
  self.xmlTree=None;self.xmlError=None;self.openFailure=False;self.pathMode=False
  self.minStack=self.u.reg_read(X.UC_X86_REG_ESP)
  self.done=False;self.previous=None
  self.fileEnabled=self.coldActive=self.playerActive=self.bindActive=self.imageActive=True

 def check_preserved(self):
  assert bytes(self.u.mem_read(P.PLAYER,P.SIZE))==self.playerAtCold
  self.assert_unchanged()

 def run_cold(self,mode):
  assert mode in ['original-relative','absolute-source','absolute-missing','open-failure']
  self.reset_cold();sp=self.u.reg_read(X.UC_X86_REG_ESP)
  originalPath=self.strval(self.ri(sp+4));cacheKey=self.ri(sp+8)
  bp=self.u.reg_read(X.UC_X86_REG_EBP);parentFrame=bytes(self.u.mem_read(bp,64))
  if mode!='original-relative':
   name=self.assetName+('.missing' if mode=='absolute-missing' else '')
   ptr=self.allocate(24);self.bstring(ptr,name);self.pi(sp+4,ptr)
  request=self.strval(self.ri(sp+4));self.openFailure=mode=='open-failure'
  before=self.instructions;self.u.emu_start(0x40ed50,0xffffffff,count=200000)
  assert self.done and self.coldPhase in ['xml-parsed','resource-unresolved']
  self.check_preserved();assert bytes(self.u.mem_read(bp,64))==parentFrame
  if mode=='absolute-source':
   assert self.coldPhase=='xml-parsed' and self.xmlError is None
   assert len(self.fileHandles)==1 and all(x['closed'] for x in self.fileHandles.values())
   assert self.fileResult-4 in self.bindFreed and self.owned[self.fileResult-4]==20 and self.ri(0xc78ee4)==2
   assert self.ri(self.insertedCache-4)==cacheKey
   assert self.ri(self.insertedCache+4)==self.ri(self.insertedCache+8)==0
   assert self.strval(self.insertedCache+0x24)==''
  else:
   assert self.fileResult==0 and self.ri(0xc78ee4)==1 and not self.fileHandles
  if self.fileObject:assert self.owned[self.fileObject-4]==20 and self.fileObject-4 in self.bindFreed
  return dict(fileObjectFreed=bool(self.fileObject),fileAllocationBytes=20 if self.fileObject else 0,mode=mode,request=request,originalRequest=originalPath,originalCacheKey=cacheKey,
   boundary=hex(self.u.reg_read(X.UC_X86_REG_EIP)),phase=self.coldPhase,path=self.pathResult,
   parentFramePreserved=True,fileOpened=bool(self.fileResult),tree=self.xmlTree,error=self.xmlError,
   calls=self.coldCalls,fileTrace=self.fileTrace,instructions=self.instructions-before,
   minStack=hex(self.minStack),playerAndRngShapeConfigSharedPreserved=True,
   sourcePathSubstituted=mode!='original-relative',animationMetadataParsed=False,
   completeColdLoad=False,fullPlayerInitCompleted=False,naturalStartup=False)

 def run_paths(self,paths):
  self.reset_cold();self.pathMode=True;results=[];addresses={}
  for text in paths:
   inp=self.allocate(24);out=self.allocate(24);self.bstring(inp,text)
   self.u.mem_write(out,b'\xc3'*24);sp=C.STACK+0x16000
   self.u.mem_write(sp,struct.pack('<3I',0x3000b000,out,inp))
   self.u.reg_write(X.UC_X86_REG_ESP,sp);self.u.reg_write(X.UC_X86_REG_ECX,self.cache)
   before=self.instructions;old=set(addresses);self.done=False;self.previous=None
   self.u.emu_start(0x8f5ad0,0xffffffff,count=100000)
   assert self.done and self.u.reg_read(X.UC_X86_REG_EIP)==0x3000b000
   assert self.u.reg_read(X.UC_X86_REG_ESP)==sp+12 and self.strval(out)==text
   table=struct.unpack('<32768I',self.u.mem_read(self.cache+12,0x20000))
   pairs=hashes(text);slot=pairs[0]&0x7fff;probes=0
   while table[slot] and [self.ri(table[slot]),self.ri(table[slot]+4)]!=pairs:
    slot=(slot+1)&0x7fff;probes+=1;assert probes<32768
   ptr=table[slot];assert ptr and self.owned[ptr-4]==40 and ptr-4 not in self.bindFreed
   assert self.ri(ptr+8)==0 and self.strval(ptr+12)==''
   reused=ptr in old;addresses={v:i for i,v in enumerate(table) if v}
   results.append(dict(path=text,hashes=pairs,index=slot,reused=reused,probes=probes,
    entryCount=len(addresses),storedPath='',modBound=False,instructions=self.instructions-before))
  self.check_preserved();return results

def hashes(text):
 a=5381;b=0x5bb2220e
 for c in text.encode('ascii'):
  c=c+32 if 65<=c<=90 else 47 if c==92 else c
  a=(a*33+c)&0xffffffff;b=((b^c)*0x1000193)&0xffffffff
 return [a,b]

def source_tree(path):
 def node(e):
  assert not (e.text or '').strip() and not (e.tail or '').strip()
  return dict(name=e.tag,value='',type=1,attributes=[dict(name=k,value=v) for k,v in e.attrib.items()],children=[node(c) for c in e])
 return [node(ET.parse(path).getroot())]

def main():
 h=Harness();h.prepare_cold();cases=[h.run_cold(mode) for mode in ['original-relative','absolute-source','absolute-missing','open-failure']]
 expected=source_tree(h.asset);assert cases[1]['tree']==expected
 seen={};collision=None;wrap=[]
 for n in range(200000):
  text='gfx/cache/'+str(n)+'.anm2';key=hashes(text)[0]&0x7fff
  if key in seen and collision is None:collision=[seen[key],text]
  seen.setdefault(key,text)
  if key==32767:wrap.append(text)
  if collision and len(wrap)==2:break
 assert collision and len(wrap)==2
 groups=[['gfx/characters/blood gush.anm2','GFX/CHARACTERS/BLOOD GUSH.ANM2',r'gfx\characters\blood gush.anm2','','a'*15,'a'*16,'a'*511],collision+collision,wrap+wrap]
 sequences=[h.run_paths(g) for g in groups]
 sourceFiles=[h.asset,A/'native_target/isaac-ng.exe',A/'native_full/functions.jsonl']
 functionAddresses=sorted(set(EXTRA+FILE_EXTRA+[0xa710a0,0x950610,0xa177c0,0xa167d0,0xa15f10]))
 sourceFiles += [A/f'native_full/pseudocode/{a:08x}.c' for a in functionAddresses]
 sourceFiles += sorted((R/'scripts').glob('verify-native-*.py'))
 identity=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sourceFiles if p.exists()]
 code=[dict(name=name,address=hex(lo),endExclusive=hex(hi),bytes=hi-lo,sha256=hashlib.sha256(h.pe.bytes_at(lo,hi-lo)).hexdigest()) for name,(lo,hi) in {**h.extraCode,**h.fileCode}.items()]
 result=dict(unit='native-animation-cold-load',peSHA256=hashlib.sha256((A/'native_target/isaac-ng.exe').read_bytes()).hexdigest(),
  asset=dict(path=str(h.asset),bytes=len(h.assetBytes),sha256=hashlib.sha256(h.assetBytes).hexdigest(),text=h.assetBytes.decode('utf8')),
  cases=cases,pathSequences=sequences,sourceTree=expected,executedInstructions=h.instructions,
  coldInstructions=sum(x['instructions'] for x in cases),pathInstructions=sum(x['instructions'] for g in sequences for x in g),
  code=code,sourceFiles=identity,limits=[
   'Prepared original Player.Init stack; explicit zero TearFlags/vector inputs, not natural startup.',
   'Relative source path remains unresolved because resource mounts and precedence are not restored.',
   'Success substitutes an absolute read-only source path at the cold-loader argument while preserving its original cache key.',
   'Path cache and file hash table are cleared by isolated original initializer fragments, not full App or KAGE startup.',
   'Warm ANM cache is a prior explicit fixture; four RB structural fields are corrected for insertion, not naturally created.',
   'CRT memory/allocator and read-only file imports are bounded host adapters; PE entry/TLS/DRM never executed.',
   'XML diagnostic global is explicitly initialized to null; post-startup diagnostic state is not proved.',
   'Native XML parses actual source bytes. ANM metadata conversion, animation-cache completion, renderer and full Init remain incomplete.',
   'No-mod path cache only; enabled mods, full hash table eviction and Unicode paths unverified.',
   'No Game integration, normal native world frame, 1:1 engine or milestone acceptance.'])
 (R/'qa/native-animation-cold-load-evidence.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
 (O/'source-identity.json').write_text(json.dumps(identity,indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(cases=len(cases),pathCalls=sum(map(len,sequences)),coldInstructions=result['coldInstructions'],pathInstructions=result['pathInstructions'],instructions=h.instructions,sourceFiles=len(identity))),flush=True)

if __name__=='__main__':main()
