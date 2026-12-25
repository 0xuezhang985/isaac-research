"""Continue the real metadata/binder stack with bounded read-only PNG CRT adapters.
Never supply a decoded texture, ready flag or a gameplay return value.
"""
from pathlib import Path
import argparse,importlib.util,json,hashlib,struct,traceback
R=Path(__file__).resolve().parents[1]
parser=argparse.ArgumentParser();parser.add_argument('--out',type=Path,required=True);parser.add_argument('--interactive',action='store_true');args=parser.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False)
s=importlib.util.spec_from_file_location('metadata_png',R/'qa/probe-animation-metadata.py');M=importlib.util.module_from_spec(s);s.loader.exec_module(M);M.O=O
X=M.X
class Harness(M.Harness):
 def __init__(self):
  self.pngActive=False;self.pngTrace=[];self.pngCalls=[];self.pngFault=None;super().__init__()
  self.pngPath=M.A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/effects/effect_bloodgush.png'
  self.pngBytes=self.pngPath.read_bytes();self.pngSha=hashlib.sha256(self.pngBytes).hexdigest()
  assert self.pngBytes[:8]==b'\x89PNG\r\n\x1a\n'
  self.pngCode={};self.restore([0xa69950])
 def restore(self,addresses):
  functions={int(f['address'],16):f for f in map(json.loads,(M.A/'native_full/functions.jsonl').read_text('utf8').splitlines())}
  cs=M.P.L.Cs(M.P.L.CS_ARCH_X86,M.P.L.CS_MODE_32)
  for address in addresses:
   row=functions[address]
   for index,body in enumerate(row['body']):
    lo=int(body['start'],16);hi=int(body['end'],16)+1;raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);asm=[]
    self.pngCode[f'{lo:08x}_{index}']=dict(address=hex(lo),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),pseudocode=row['pseudocode'])
    for i in cs.disasm(raw,lo):
     self.pc.add(i.address);asm.append(f'{i.address:08x}: {i.mnemonic} {i.op_str}')
     if i.mnemonic.startswith('j') and i.mnemonic!='jmp':self.branches[i.address]=dict(address=hex(i.address),function='png-'+hex(address),target=int(i.op_str,16),fallthrough=i.address+i.size,taken=0,notTaken=0)
    (O/f'{lo:08x}_{index}.asm.txt').write_text('\n'.join(asm)+'\n',encoding='utf8')
   self.playerUnknown.discard(address)
   for cls in type(self).__mro__:
    method=cls.__dict__.get('hook')
    if method and isinstance(method.__globals__.get('STOP'),dict):method.__globals__['STOP'].pop(address,None)
 def resume(self,label):
  failure=None;self.done=False;self.previous=None;before=self.instructions
  try:self.u.emu_start(self.u.reg_read(X.UC_X86_REG_EIP),0xffffffff,count=500000)
  except Exception:failure=traceback.format_exc()
  result=dict(boundary=hex(self.u.reg_read(X.UC_X86_REG_EIP)),instructions=self.instructions-before,error=failure,fault=self.pngFault,trace=self.pngTrace,calls=self.pngCalls,code=self.pngCode,bindPhase=self.bindPhase,playerPhase=self.playerPhase)
  p=O/(label+'.json');assert not p.exists();p.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(result),flush=True)
 def fault(self,u,access,address,size,value,_):
  self.pngFault=dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access);return False
 def hook(self,u,a,size,_):
  if self.pngActive:
   sp=u.reg_read(X.UC_X86_REG_ESP)
   if len(self.pngCalls)<120 and (a not in self.pc or a in [0xa118d0,0xa178d0]):self.pngCalls.append(dict(pc=hex(a),returnAddress=hex(self.ri(sp)),ecx=hex(u.reg_read(X.UC_X86_REG_ECX))))
   if self.bindApis.get(a)=='_access':
    name=self.cstr(self.ri(sp+4));mode=self.ri(sp+8);assert Path(name).resolve()==self.pngPath.resolve() and mode==0
    exists=self.pngPath.is_file();assert exists
    self.pngTrace.append(dict(api='_access',path=name,mode=mode,exists=exists,result=0,returnAddress=hex(self.ri(sp)),adapter='host filesystem exists on exact read-only source'))
    self.ret(0);self.previous=None;return
   if a in self.fileApis:
    name=self.fileApis[a];v=[self.ri(sp+i) for i in [4,8,12,16]]
    if name=='fopen':
     path=self.cstr(v[0]);mode=self.cstr(v[1]);assert Path(path).resolve()==self.pngPath.resolve() and mode=='rb'
     raw=self.pngPath.read_bytes();assert raw==self.pngBytes
     handle=self.nextHandle;self.nextHandle+=16;self.fileHandles[handle]=dict(data=raw,position=0,closed=False,png=True)
     self.pngTrace.append(dict(api=name,path=path,mode=mode,bytes=len(raw),sha256=self.pngSha,result=hex(handle)))
     self.ret(handle);self.previous=None;return
    handle=v[3] if name=='fread' else v[0]
    if handle in self.fileHandles and self.fileHandles[handle].get('png'):
     f=self.fileHandles[handle];assert not f['closed'];event=dict(api=name,handle=hex(handle),returnAddress=hex(self.ri(sp)))
     if name=='ftell':result=f['position']
     elif name=='fclose':f['closed']=True;result=0
     elif name=='fseek':
      offset=struct.unpack('<i',struct.pack('<I',v[1]))[0];origin=v[2];assert origin in [0,1,2]
      pos=[0,f['position'],len(f['data'])][origin]+offset;assert 0<=pos<=len(f['data']);f['position']=pos;result=0;event.update(offset=offset,origin=origin)
     elif name=='fread':
      dest,itemSize,count,_=v;assert itemSize>0 and itemSize*count<=len(self.pngBytes)
      raw=f['data'][f['position']:f['position']+itemSize*count];self.guard(u,0,dest,len(raw),0,None);u.mem_write(dest,raw);f['position']+=len(raw);result=len(raw)//itemSize
      assert bytes(u.mem_read(dest,len(raw)))==raw;event.update(bytes=len(raw),destination=hex(dest),sha256=hashlib.sha256(raw).hexdigest())
     event['result']=result;self.pngTrace.append(event);self.ret(result);self.previous=None;return
  return super().hook(u,a,size,_)
 def run_png(self):
  self.run_metadata();assert self.metaPhase=='returned-to-animation-binder';self.check_preserved()
  self.metaActive=False;self.bindingContinuation=True;self.done=False;self.previous=None
  self.u.emu_start(M.END,0xffffffff,count=200000)
  assert self.metaPhase=='unmodeled-image-io' and self.nextResource['sourceExists']
  self.pngActive=True;self.done=False;self.previous=None;self.pngStartInstructions=self.instructions
  self.u.emu_start(self.u.reg_read(X.UC_X86_REG_EIP),0xffffffff,count=500000)
h=None;error=None
try:
 h=Harness();h.run_png()
except Exception:error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8')
finally:
 if h:
  report=dict(boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=error,fault=h.pngFault,trace=h.pngTrace,calls=h.pngCalls,
   instructions=h.instructions-getattr(h,'pngStartInstructions',h.instructions),bindPhase=h.bindPhase,playerPhase=h.playerPhase,
   source=dict(path=str(h.pngPath),bytes=len(h.pngBytes),sha256=h.pngSha),
   ready=bool(h.u.mem_read(M.P.PLAYER+h.bindRequest['spriteOffset']+0x109,1)[0]) if h.bindRequest else None,
   nativeDecodeCompleted=False,fullPlayerInitCompleted=False)
  (O/'png-result.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
  print(json.dumps({k:v for k,v in report.items() if k not in ['calls','error']}),flush=True)
 if error:print(error,flush=True)
if args.interactive:
 import code
 code.interact(banner='Prepared native state retained in h; restore original functions then h.resume(new_label).',local=globals())
