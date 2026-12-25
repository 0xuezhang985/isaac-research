"""Original main Sprite Load(false), with an explicit source-path input.

The actual parser populated the separate absolute-key cache. This does not repair
the prepared original-key cache, native mount priority or natural startup.
"""
from pathlib import Path
import hashlib,json,struct,traceback

class Probe:
 def __init__(self,h,M,runner,parsed,out):
  self.h=h;self.M=M;self.runner=runner;self.parsed=parsed;self.module=parsed.module
  self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False);self.phase='new'
  (self.out/'native-player-main-bind.py').write_bytes(Path(__file__).read_bytes())
 def save(self,name,data):(self.out/name).write_text(json.dumps(data,indent=2)+'\n',encoding='utf8')
 def start(self):
  h,M,runner=self.h,self.M,self.runner;X=M.X;assert self.phase=='new' and not runner.inResource
  self.pc=h.u.reg_read(X.UC_X86_REG_EIP);assert self.pc==0x756b5b
  self.call=bytes(h.u.mem_read(self.pc,5));assert self.call==h.pe.bytes_at(self.pc,5) and self.call[0]==0xe8 and self.pc+5+struct.unpack('<i',self.call[1:])[0]==0x40bd50
  self.sp=h.u.reg_read(X.UC_X86_REG_ESP);self.sprite=h.u.reg_read(X.UC_X86_REG_ECX);assert self.sprite==M.P.PLAYER+0x48
  self.arg=h.ri(self.sp);self.request=h.strval(self.arg);assert self.request=='001.000_Player.anm2' and h.ri(self.sp+4)==0 and h.strval(self.sprite)==''
  self.cache=self.module('native-resource-cache');self.nodes=self.cache.nodes(h);self.payload=self.parsed.payload
  assert self.nodes[hex(self.payload)]['references']==0 and self.cache.require_source_shape(self.parsed.metadata,self.parsed.tree)
  self.before=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-before.bin').write_bytes(self.before)
  self.seh=bytes(h.u.mem_read(0,4));self.regs={n:h.u.reg_read(getattr(X,'UC_X86_REG_'+n)) for n in ['EBP','EBX','ESI','EDI']}
  self.handles=set(h.fileHandles);self.textures=list(h.pngGpuDevice.textures);self.pixels=runner.gpu_readback(self.textures);self.stageStart=len(runner.stages)
  self.config=bytes(h.u.mem_read(self.arg,24));self.source=self.parsed.source.as_posix()
  # Change only this explicit file input, never cache keys, nodes or payloads.
  self.substitute=h.allocate(24);h.bstring(self.substitute,self.source);h.pi(self.sp,self.substitute)
  self.save('input.json',dict(originalRequest=self.request,substitutedRequest=self.source,sourceSha256=hashlib.sha256(self.parsed.raw).hexdigest(),argumentAddress=hex(self.arg),substituteAddress=hex(self.substitute),call=hex(self.pc),callBytes=self.call.hex(),loadGraphics=0,parsedCache=hex(self.payload),originalCache=hex(self.parsed.prepared),parsedSeparately=True,cacheBytesNotPatched=True,nativeMountsRecovered=False,naturalStartup=False))
  self.save('cache-before.json',self.nodes);self.phase='lookup';return self.resume()
 def resume(self):
  h,M,runner=self.h,self.M,self.runner;X=M.X
  try:
   if self.phase=='lookup':
    boundary=runner.resume([0x40de36,0x40ed50],'main-metadata-only-cache');assert boundary==0x40de36,'Unexpected cold lookup'
    selected=h.u.reg_read(X.UC_X86_REG_ESI)+0x14;assert selected==self.payload
    actual=self.module('decode-animation-metadata').decode(self.module('native-player-anm-reference').projection(h,selected))
    assert actual==self.parsed.metadata and self.cache.require_source_shape(actual,self.parsed.tree);self.phase='bind'
   if self.phase=='bind':
    boundary=runner.resume([self.pc+5,0x40c000],'main-metadata-only-return');assert boundary==self.pc+5,'Unexpected graphics load'
    self.phase='audit'
   if self.phase=='audit':
    after=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));(self.out/'player-after.bin').write_bytes(after)
    changed=[i for i,(a,b) in enumerate(zip(self.before,after)) if a!=b];assert changed and all(0x48<=i<0x48+0x114 for i in changed)
    assert bytes(h.u.mem_read(0,4))==self.seh and bytes(h.u.mem_read(self.arg,24))==self.config and h.strval(self.arg)==self.request
    assert all(h.u.reg_read(getattr(X,'UC_X86_REG_'+n))==v for n,v in self.regs.items()) and h.u.reg_read(X.UC_X86_REG_ESP)==self.sp+8
    assert set(h.fileHandles)==self.handles and all(f['closed'] for f in h.fileHandles.values())
    assert h.pngGpuDevice.textures==self.textures and runner.gpu_readback(self.textures)==self.pixels
    assert h.strval(self.sprite)==self.source and h.u.mem_read(self.sprite+0x109,1)[0]==1
    for dst,src in [(0x74,12),(0x78,16),(0x80,8),(0x84,20),(0x88,24),(0x8c,28),(0x90,32)]:assert h.ri(self.sprite+dst)==h.ri(self.payload+src)
    layers=h.ri(self.sprite+0x7c);count=h.ri(self.sprite+0x80);assert count==15
    rows=[]
    for i in range(count):
     a=layers+i*0xa0;assert h.ri(a)==h.ri(self.payload+4)+i*56 and h.ri(a+4)==self.sprite and h.ri(a+0x98)==0
     rows.append(dict(index=i,metadata=hex(h.ri(a)),owner=hex(h.ri(a+4)),image=hex(h.ri(a+0x98)),loadedByte=h.u.mem_read(a+0x30,1)[0]))
    (self.out/'sprite.bin').write_bytes(bytes(h.u.mem_read(self.sprite,0x114)));(self.out/'layers.bin').write_bytes(bytes(h.u.mem_read(layers,count*0xa0)))
    afterCache=self.cache.nodes(h);self.save('cache-after.json',afterCache);delta=self.cache.verify_delta(self.nodes,afterCache,self.payload,True)
    result=dict(passed=True,boundary=hex(self.pc+5),originalCall=self.pc,originalCallExecutedWithExplicitPath=True,sourceConfigPreserved=True,changedPlayerOffsets=changed,otherPlayerFieldsPreserved=True,nonvolatileRegistersAndSehPreserved=True,stackArgumentsPopped=8,layerCount=count,animations=h.ri(self.sprite+0x78),nulls=h.ri(self.sprite+0x88),events=h.ri(self.sprite+0x90),layers=rows,ready=True,loadGraphics=0,newFileOpens=0,newGpuUploads=0,oldTexturesPreserved=True,textures=self.textures,cacheDelta=delta,originalPreparedCacheReferences=afterCache[hex(self.parsed.prepared)]['references'],stages=runner.stages[self.stageStart:],completePlayerInit=False,naturalStartup=False,nativeEngineRecovered=False)
    self.save('result.json',result);self.phase='complete'
   self.save('status.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP))));return self.phase
  except Exception:
   self.save('failure.json',dict(phase=self.phase,pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),error=traceback.format_exc(),nativeStateRetained=True));raise
