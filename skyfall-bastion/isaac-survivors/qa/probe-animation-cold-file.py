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
FILE_APIS=['fopen','fclose','ftell','fseek','fread']
FILE_EXTRA=[0xa178d0,0xa17f40,0xa17ea0,0xa52540,0xa523e0,0xa52410,0xa52760,0xa52820,0x414500,0x4158b0,0x415fe0,0x415f80,0x40d850,0x4155d0,0x416040,0x416510,0x416770,0x416e80,0x416dc0,0x4165a0,0x416920,0x416b70,0x413b90]
class FileProbe(Probe):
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
  (O/'file-probe-memory-fault.json').write_text(json.dumps(dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access),indent=2)+'\n',encoding='utf8');return False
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
  if self.coldActive and self.fileEnabled:
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if a in FILE_EXTRA:self.fileTrace.append(dict(call=hex(a),ecx=hex(u.reg_read(X.UC_X86_REG_ECX)),returnAddress=hex(self.ri(sp))))
   if a==0x40eddf:
    self.fileResult=self.ri(sp) if False else u.reg_read(X.UC_X86_REG_EAX)
    if not self.fileResult:self.coldPhase='relative-path-unresolved';self.done=True;u.emu_stop();return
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
     handle=self.nextHandle;self.nextHandle+=16;self.fileHandles[handle]=dict(data=self.assetBytes,position=0,closed=False);result=handle;event.update(path=path,mode=mode,bytes=len(self.assetBytes))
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

def main():
 h=FileProbe();h.prepare_defaults();h.run_defaults(dict(tearFlagsWords=[0,0,0,0],vectorWords=[0,0]));h.construct_cache();h.construct_file_cache()
 P.B.STOP.pop(0x40ed50,None);P.B.STOP.pop(0xa17f40,None)
 # Existing prepared warm cache gets valid RB header/min/max/colors for insertion.
 head=h.ri(0xc78ee0);root=h.nodes[0];assert h.ri(head+4)==root and h.ri(root)==h.ri(root+8)==head
 h.pb(head+12,1);h.pb(root+12,1);h.pi(head,root);h.pi(head+8,root)
 if '--absolute' in sys.argv:
  name=h.allocate(24);h.bstring(name,h.assetName);h.pi(h.u.reg_read(X.UC_X86_REG_ESP)+4,name)
 h.fileEnabled=True;h.pathResult=None;h.fileResult=None;h.minStack=h.u.reg_read(X.UC_X86_REG_ESP);h.coldActive=h.playerActive=h.bindActive=h.imageActive=True;h.done=False;h.previous=None;before=h.instructions
 try:h.u.emu_start(0x40ed50,0xffffffff,count=200000)
 finally:
  result=dict(pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),phase=h.coldPhase,bindPhase=h.bindPhase,playerPhase=h.playerPhase,path=h.pathResult,fileResult=h.fileResult,calls=h.coldCalls,fileTrace=h.fileTrace,minStack=hex(h.minStack),instructions=h.instructions-before)
  if hasattr(h,'xmlTree'):(O/'native-xml-tree.json').write_text(json.dumps(dict(error=h.xmlError,tree=h.xmlTree),ensure_ascii=False,indent=2)+'\n',encoding='utf8')
  (O/('file-probe-absolute.json' if '--absolute' in sys.argv else 'file-probe-relative.json')).write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(result),flush=True)
if __name__=='__main__':main()
