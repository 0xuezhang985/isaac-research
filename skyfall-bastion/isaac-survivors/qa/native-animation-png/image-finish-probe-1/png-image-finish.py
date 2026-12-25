"""Original image-cache construction and actual same-device texture parameters.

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
  self.stack=0x38100000;self.returnPc=0x38120000;self.atexit=0x38030020
  h.put(self.stack,bytes(0x20000));h.put(self.returnPc,b'\xcc')
  h.colorRegions.extend([(self.stack,self.stack+0x20000),(0xc37988,0xc379ac)])
  import pefile
  imp=next(i for lib in pefile.PE(str(M.A/'native_target/isaac-ng.exe')).DIRECTORY_ENTRY_IMPORT for i in lib.imports if i.name==b'_register_onexit_function')
  h.put(self.atexit,b'\xcc');h.pi(imp.address,self.atexit)
  self.slots={0x38030000:(0xc10f30,'glBindTexture'),0x38030010:(0xc102c8,'glTexParameteri')}
  for address,(slot,_) in self.slots.items():h.put(address,b'\xcc');h.pi(slot,address)
  gl=h.pngGpuDevice.gl
  gl.glTexParameteri.argtypes=[C.c_uint,C.c_uint,C.c_int];gl.glTexParameteri.restype=None
  gl.glGetTexParameteriv.argtypes=[C.c_uint,C.c_uint,C.POINTER(C.c_int)];gl.glGetTexParameteriv.restype=None
  previous=M.Harness.hook;probe=self
  def hook(this,u,a,size,_):
   sp=u.reg_read(M.X.UC_X86_REG_ESP)
   if probe.active and a==probe.atexit:
    table,callback=this.ri(sp+4),this.ri(sp+8)
    assert table==0xc712e4 and callback==0xb16b70 and probe.registry[table]==[0xb16c80]
    probe.registry[table].append(callback)
    probe.trace.append(dict(api='_register_onexit_function',table=hex(table),callback=hex(callback),previousCallbacks=['0xb16c80'],adapter='opaque target CRT registry; callbacks retained, never invoked'))
    this.ret(0);this.previous=None;return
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
  h=self.h;X=self.M.X;assert not self.active and h.ri(0xc3798c)==0
  boundary=h.u.reg_read(X.UC_X86_REG_EIP);assert boundary in [0xa11b98,0xa12b80]
  oldHead=h.ri(0xc37988);assert all(h.ri(oldHead+i)==oldHead for i in [0,4,8])
  context=h.u.context_save();stack=bytes(h.u.mem_read(0x20006000,0x2000));seh=h.ri(0)
  player=bytes(h.u.mem_read(self.M.P.PLAYER,0x2f00));stop=h.pngStopAddress;first=h.instructions;error=None
  self.active=True;h.pngStopAddress=self.returnPc;sp=self.stack+0x1ff00;h.pi(sp,self.returnPc)
  h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_EBP,0);h.previous=None;h.pngFault=None
  try:
   h.u.emu_start(0x402090,0xffffffff,count=200000)
   assert h.u.reg_read(X.UC_X86_REG_EIP)==self.returnPc and h.ri(0)==seh
   assert bytes(h.u.mem_read(0x20006000,0x2000))==stack and bytes(h.u.mem_read(self.M.P.PLAYER,0x2f00))==player
   head=h.ri(0xc37988);assert head!=oldHead and all(h.ri(head+i)==head for i in [0,4,8])
   assert bytes(h.u.mem_read(head+12,2))==b'\x01\x01'
   settings=[h.ri(a) for a in [0xc3799c,0xc379a0,0xc379a4,0xc379a8]];assert settings==[0,0,1,1]
   result=dict(passed=True,entry='0x402090',nativeInstructions=h.instructions-first,oldPreparedEmptySentinel=hex(oldHead),nativeEmptySentinel=hex(head),settings=settings,
    callerBoundary=hex(boundary),callerStackSehAndPlayerPreserved=True,registry=self.registry,naturalStartup=False,wholeGameInitialized=False)
   h.u.context_restore(context);h.pngStopAddress=stop;h.previous=None;self.active=False
  except Exception:
   error=traceback.format_exc();result=dict(passed=False,error=error,boundary=hex(h.u.reg_read(X.UC_X86_REG_EIP)),fault=h.pngFault)
  (self.out/'cache-initialization.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
  print(json.dumps(result),flush=True);return result

 def resume(self,stop,label):
  h=self.h;h.pngStopAddress=stop
  with (self.out/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
  r=json.loads((self.out/(label+'.json')).read_text('utf8'))
  print(json.dumps({k:r[k] for k in ['boundary','instructions','error','fault']}),flush=True);return r
