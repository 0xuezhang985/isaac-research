"""Continue the real metadata/binder stack with bounded read-only PNG CRT adapters.
Never supply a decoded texture, ready flag or a gameplay return value.
"""
from pathlib import Path
import argparse,importlib.util,json,hashlib,struct,traceback
R=Path(__file__).resolve().parents[1]
parser=argparse.ArgumentParser();parser.add_argument('--out',type=Path,required=True);parser.add_argument('--interactive',action='store_true');parser.add_argument('--known-prefix',action='store_true');parser.add_argument('--texture-defaults',action='store_true');args=parser.parse_args()
O=args.out.resolve();O.mkdir(parents=True,exist_ok=False)
(O/'input-sources').mkdir()
for name in ['probe-animation-png.py','png-delete-adapter.py','png-setjmp-runtime.py','png-work-buffers.py','png-gl-capability.py','query-hidden-opengl.py','native-texture-defaults.py']:
 (O/'input-sources'/name).write_bytes((R/'qa'/name).read_bytes())
s=importlib.util.spec_from_file_location('metadata_png',R/'qa/probe-animation-metadata.py');M=importlib.util.module_from_spec(s);s.loader.exec_module(M);M.O=O
X=M.X
class Harness(M.Harness):
 def __init__(self):
  self.pngActive=False;self.pngTrace=[];self.pngCalls=[];self.pngFault=None;self.pngStopAddress=None;self.pngPhase='not-started';super().__init__()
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
    lo=int(body['start'],16);hi=int(body['end'],16)+1;raw=self.pe.bytes_at(lo,hi-lo);self.put(lo,raw);self.u.ctl_remove_cache(lo,hi);asm=[]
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
  failure=None;self.done=False;self.previous=None;self.pngFault=None;before=self.instructions
  try:self.u.emu_start(self.u.reg_read(X.UC_X86_REG_EIP),0xffffffff,count=500000)
  except Exception:failure=traceback.format_exc()
  result=dict(boundary=hex(self.u.reg_read(X.UC_X86_REG_EIP)),instructions=self.instructions-before,error=failure,fault=self.pngFault,trace=self.pngTrace,calls=self.pngCalls,code=self.pngCode,bindPhase=self.bindPhase,playerPhase=self.playerPhase)
  p=O/(label+'.json');assert not p.exists();p.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');print(json.dumps(result),flush=True)
 def fault(self,u,access,address,size,value,_):
  self.pngFault=dict(pc=hex(u.reg_read(X.UC_X86_REG_EIP)),address=hex(address),size=size,access=access);return False
 def hook(self,u,a,size,_):
  if self.pngActive:
   if a==self.pngStopAddress:
    self.pngPhase='header-and-row-preparation-before-pixel-heap';u.emu_stop();return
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
 h=Harness()
 if args.known_prefix:
  h.restore([0xa64a50,0xa96800,0xaaf7e0,0xaafdb0,0xa62f10,0xa62f90,0xaaddd0,0xaaf6b0,0xa96980,0xaafd80,0xabd870,0xab00b0,0xaafe60,0xaafed0,0xa63100,0xa90f30,0xab0540,0xab0830,0xaafe40,0xab2580,0xab18e0,0xa976e0,0xa12d50,0xab33f0,0xa982d0,0x42d7e0,0xa69b10,0xa15590,0xa97730])
  h.pngConstants=[]
  for address,size in [(0xc12940,0x90),(0xb4e460,1024),(0xbacb00,16),(0xbaac7c,4),(0xbaa5c8,8),(0xbaa454,4),(0xbaa3a4,4),(0xbaa204,4),(0xbacb50,16),(0xbaa3b0,8),(0xbaa218,4),(0xbaa320,4),(0xbaa220,4),(0xbaa1f8,4),(0xbaa304,4),(0xbaa154,4),(0xbaa0dc,4),(0xbaa590,8),(0xbaa640,8),(0xbaa5d8,8),(0xbaa4d0,8)]:
   raw=h.pe.bytes_at(address,size);h.put(address,raw);h.pngConstants.append(dict(address=hex(address),bytes=size,sha256=hashlib.sha256(raw).hexdigest()))
  h.pngStopAddress=0xa230b0
  for name in ['png-delete-adapter','png-setjmp-runtime','png-work-buffers','png-gl-capability']:
   spec=importlib.util.spec_from_file_location(name,R/('qa/'+name+'.py'));mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod);mod.install(h,M,O)
 if args.texture_defaults:
  spec=importlib.util.spec_from_file_location('texture_defaults',R/'qa/native-texture-defaults.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod)
  original_run_cold=h.run_cold
  def run_cold_with_texture_defaults(mode):
   result=original_run_cold(mode)
   assert h.u.reg_read(X.UC_X86_REG_EIP)==M.START
   mod.apply(h,M,O)
   return result
  h.run_cold=run_cold_with_texture_defaults
 h.run_png()
except Exception:error=traceback.format_exc();(O/'failure.txt').write_text(error,encoding='utf8')
finally:
 if h:
  report=dict(boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=error,fault=h.pngFault,trace=h.pngTrace,calls=h.pngCalls,
   instructions=h.instructions-getattr(h,'pngStartInstructions',h.instructions),bindPhase=getattr(h,'bindPhase',None),playerPhase=getattr(h,'playerPhase',None),
   source=dict(path=str(h.pngPath),bytes=len(h.pngBytes),sha256=h.pngSha),
   ready=bool(h.u.mem_read(M.P.PLAYER+h.bindRequest['spriteOffset']+0x109,1)[0]) if getattr(h,'bindRequest',None) else None,
   code=h.pngCode,constants=getattr(h,'pngConstants',[]),phase=h.pngPhase,allocations=getattr(h,'pngAllocations',[]),
   nativeDecodeCompleted=False,fullPlayerInitCompleted=False)
  report['captureRegisters']={name:hex(h.u.reg_read(reg)) for name,reg in [('eip',X.UC_X86_REG_EIP),('ebp',X.UC_X86_REG_EBP),('esp',X.UC_X86_REG_ESP),('esi',X.UC_X86_REG_ESI),('edi',X.UC_X86_REG_EDI)]}
  (O/'png-result-core.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
  if h.pngActive and h.u.reg_read(X.UC_X86_REG_EIP)==0xab0830:
   context=h.u.reg_read(X.UC_X86_REG_ECX);info=h.u.reg_read(X.UC_X86_REG_EDX)
   report['parsedHeader']=dict(context=hex(context),info=hex(info),width=h.ri(context+0xc0),height=h.ri(context+0xc4),bitDepth=h.u.mem_read(context+0x11f,1)[0],colorType=h.u.mem_read(context+0x11e,1)[0],rowBytes=h.ri(context+0xd0),infoWords=[h.ri(info+i*4) for i in range(13)])
   report['independentSourceHeader']=list(struct.unpack('>IIBBBBB',h.pngBytes[16:29]))
  if h.pngPhase=='header-and-row-preparation-before-pixel-heap':
   sp=h.u.reg_read(X.UC_X86_REG_ESP);bp=h.u.reg_read(X.UC_X86_REG_EBP)
   # Original instructions: a64b0c [ebp-38], a64b4b [ebp-28], a64a7e [ebp-40].
   # Ghidra local_N names are stack-entry relative, NOT EBP offsets.
   context=h.ri(bp-0x38);info=h.ri(bp-0x28);image=h.ri(bp-0x40)
   assert context==h.u.reg_read(X.UC_X86_REG_EDI) and image==h.u.reg_read(X.UC_X86_REG_ESI)
   assert h.ri(image)==0xb9ff84 and h.ri(info)==h.ri(context+0xc0)
   report['preparedImage']=dict(context=hex(context),info=hex(info),image=hex(image),
    dimensions=[h.ri(image+i) for i in [0x10,0x14,0x18,0x1c]],
    header=[h.ri(info),h.ri(info+4),h.u.mem_read(info+0x18,1)[0],h.u.mem_read(info+0x19,1)[0]],
    gamma=list(struct.unpack('<ff',h.u.mem_read(context+0x154,8))),
    chromaticity=list(struct.unpack('<8f',h.u.mem_read(info+0x80,32))),
    physicalDensity=[h.ri(info+0x70),h.ri(info+0x74),h.u.mem_read(info+0x78,1)[0]],
    rowBytes=h.ri(info+12),rowWorkspace=hex(h.ri(context+0xe4)),priorRowWorkspace=hex(h.ri(context+0xe0)),
    rowWorkspaceBytes=h.owned[h.ri(context+0xe4)],priorRowWorkspaceBytes=h.owned[h.ri(context+0xe0)],
    requestedHeapId=h.ri(sp+4),requestedPixelBytes=h.ri(h.ri(sp+8)),requestedPixelBytesHigh=h.ri(h.ri(sp+8)+4),
    returnAddress=hex(h.ri(sp)),filePosition=[f['position'] for f in h.fileHandles.values() if f.get('png')],
    currentChunk=bytes(h.u.mem_read(context+0x114,4)).decode('ascii'),
    heapManagerInitialized=False,pixelsAllocated=False)
  h.runtime.save(O/'png-runtime') if (O/'png-runtime').exists() else ((O/'png-runtime').mkdir(),h.runtime.save(O/'png-runtime'))
  (O/'png-result.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
  print(json.dumps({k:v for k,v in report.items() if k not in ['calls','error']}),flush=True)
 if error:print(error,flush=True)
if args.interactive:
 import code
 code.interact(banner='Prepared native state retained in h; restore original functions then h.resume(new_label).',local=globals())
