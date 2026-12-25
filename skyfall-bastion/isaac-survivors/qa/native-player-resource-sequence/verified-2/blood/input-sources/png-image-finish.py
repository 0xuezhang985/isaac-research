"""Original texture-default assignment span and actual same-device parameters.

Explicit component initialization, not natural program startup. No image-ready
or Sprite-ready value is written by this adapter.
"""
from pathlib import Path
import ctypes as C,contextlib,hashlib,json,traceback

class ImageFinish:
 def __init__(self,h,M,out,registry):
  self.h=h;self.M=M;self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False)
  (self.out/'png-image-finish.py').write_bytes(Path(__file__).read_bytes())
  self.trace=[];self.registry=registry;self.active=False
  h.restore.__func__.__globals__['O']=self.out
  h.restore([0x402090,0xa12c00,0xa159d0,0xa12280,0xa122d0,0xa12b80,0xa69a50,0xa69ab0,0x42cdf0,0xa120f0])
  h.colorRegions.append((0xc3799c,0xc379ac))
  self.slots={0x38030000:(0xc10f30,'glBindTexture'),0x38030010:(0xc102c8,'glTexParameteri')}
  for address,(slot,_) in self.slots.items():h.put(address,b'\xcc');h.pi(slot,address)
  gl=h.pngGpuDevice.gl
  gl.glTexParameteri.argtypes=[C.c_uint,C.c_uint,C.c_int];gl.glTexParameteri.restype=None
  gl.glGetTexParameteriv.argtypes=[C.c_uint,C.c_uint,C.POINTER(C.c_int)];gl.glGetTexParameteriv.restype=None
  previous=M.Harness.hook;probe=self
  def hook(this,u,a,size,_):
   sp=u.reg_read(M.X.UC_X86_REG_ESP)
   if this.pngActive and a in probe.slots:
    name=probe.slots[a][1];n=2 if name=='glBindTexture' else 3;args=[this.ri(sp+4+i*4) for i in range(n)];ret=this.ri(sp)
    if name=='glBindTexture':
     assert args==[0xde1,this.pngGpuDevice.textures[0]] and ret in [0xa69a61,0xa69ac3]
     gl.glBindTexture(*args);event=dict(api=name,arguments=args,returnAddress=hex(ret))
    else:
     assert args[0]==0xde1 and ret in [0xa69a7f,0xa69a9d,0xa69ae7,0xa69aff]
     assert args[1] in [0x2800,0x2801,0x2802,0x2803] and args[2] in [0x2600,0x2601,0x2901,0x812f]
     gl.glTexParameteri(*args);query=C.c_int();gl.glGetTexParameteriv(args[0],args[1],C.byref(query));assert query.value==args[2]
     event=dict(api=name,arguments=args,returnAddress=hex(ret),actualReadback=query.value)
    event['glError']=gl.glGetError();assert event['glError']==0;probe.trace.append(event)
    (probe.out/'platform-trace.json').write_text(json.dumps(probe.trace,indent=2)+'\n',encoding='utf8')
    this.ret(0,n*4);this.previous=None;return
   return previous(this,u,a,size,_)
  M.Harness.hook=hook;h.u.ctl_flush_tb()

 def initialize(self):
  h=self.h;X=self.M.X;assert not self.active
  boundary=h.u.reg_read(X.UC_X86_REG_EIP);assert boundary in [0xa11b98,0xa12b80]
  context=h.u.context_save();stack=bytes(h.u.mem_read(0x20006000,0x2000));seh=h.ri(0)
  globalsBefore=bytes(h.u.mem_read(0xc37988,0x14));head=h.ri(0xc37988);headBefore=bytes(h.u.mem_read(head,28))
  player=bytes(h.u.mem_read(self.M.P.PLAYER,0x2f00));stop=h.pngStopAddress;first=h.instructions;error=None
  self.active=True;h.pngStopAddress=0x40211c;h.previous=None;h.pngFault=None
  try:
   # Only four original MOVs. Whole constructor would replace a populated cache.
   h.u.emu_start(0x4020f4,0xffffffff,count=20)
   assert h.u.reg_read(X.UC_X86_REG_EIP)==0x40211c and h.ri(0)==seh
   assert bytes(h.u.mem_read(0x20006000,0x2000))==stack and bytes(h.u.mem_read(self.M.P.PLAYER,0x2f00))==player
   assert bytes(h.u.mem_read(0xc37988,0x14))==globalsBefore and bytes(h.u.mem_read(head,28))==headBefore
   settings=[h.ri(a) for a in [0xc3799c,0xc379a0,0xc379a4,0xc379a8]];assert settings==[0,0,1,1]
   result=dict(passed=True,entry='0x4020f4',stop='0x40211c',nativeInstructions=h.instructions-first,settings=settings,
    populatedCacheCount=h.ri(0xc3798c),existingCacheAndMutexPreserved=True,callerBoundary=hex(boundary),callerStackSehAndPlayerPreserved=True,
    onlyDefaultAssignmentSpan=True,wholeCacheConstructorExecuted=False,subsequentConfigurationOverridesKnown=False,naturalStartup=False)
   h.u.context_restore(context);h.pngStopAddress=stop;h.previous=None;self.active=False
  except Exception:
   error=traceback.format_exc();result=dict(passed=False,error=error,boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),fault=h.pngFault)
  (self.out/'texture-defaults.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
  print(json.dumps(result),flush=True);return result

 def resume(self,stop,label):
  h=self.h;h.pngStopAddress=stop
  with (self.out/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
  r=json.loads((self.out/(label+'.json')).read_text('utf8'))
  print(json.dumps({k:r[k] for k in ['boundary','instructions','error','fault']}),flush=True);return r
