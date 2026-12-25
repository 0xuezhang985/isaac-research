"""Reuse an owned WGL device for actual native RGBA8 texture calls in QA."""
from pathlib import Path
import ctypes as C,hashlib,json

class SharedTextures:
 def __init__(self,h,M,out):
  self.out=Path(out);self.out.mkdir(parents=True,exist_ok=False);self.trace=[];self.uploads=[];self.bound=None
  (self.out/'native-shared-textures.py').write_bytes(Path(__file__).read_bytes())
  self.device=h.pngGpuDevice;assert self.device.context
  self.initialTextures=list(self.device.textures);gl=self.device.gl
  self.slots={0x3a000000:(0xc11678,'glGenTextures',2),0x3a000010:(0xc10f30,'glBindTexture',2),
   0x3a000020:(0xc11efc,'glTexImage2D',9),0x3a000030:(0xc102c8,'glTexParameteri',3)}
  for api,(slot,_,_) in self.slots.items():h.put(api,b'\xcc');h.pi(slot,api)
  previous=M.Harness.hook;service=self
  def hook(this,u,a,size,_):
   if a not in service.slots:return previous(this,u,a,size,_)
   _,name,count=service.slots[a];sp=u.reg_read(M.X.UC_X86_REG_ESP);ret=this.ri(sp);v=[this.ri(sp+4+i*4) for i in range(count)]
   event=dict(api=name,arguments=v,returnAddress=hex(ret))
   if name=='glGenTextures':
    assert v[0]==1 and ret==0xa69b9a and len(service.device.textures)<16
    image=this.u.reg_read(M.X.UC_X86_REG_ECX)
    assert v[1]==this.u.reg_read(M.X.UC_X86_REG_ESI)==image+0x58 and this.ri(image)==0xb9ff84
    texture=C.c_uint();gl.glGenTextures(1,C.byref(texture));assert texture.value
    this.guard(u,0,v[1],4,texture.value,None);this.pi(v[1],texture.value);service.device.textures.append(texture.value);event['texture']=texture.value
   elif name=='glBindTexture':
    assert v[0]==0xde1 and v[1] in service.device.textures and ret in [0xa69ba7,0xa69a61,0xa69ac3]
    gl.glBindTexture(*v);service.bound=v[1]
   elif name=='glTexImage2D':
    target,level,internal,w,height,border,fmt,kind,address=v
    assert [target,level,internal,border,fmt,kind]==[0xde1,0,0x1908,0,0x1908,0x1401] and ret==0xa69bcb
    assert 0<w<=1024 and 0<height<=1024 and service.bound in service.device.textures
    n=w*height*4;assert any(ptr not in this.bindFreed and ptr<=address and address+n<=ptr+size for ptr,size in this.owned.items())
    raw=bytes(u.mem_read(address,n));buffer=C.create_string_buffer(raw);gl.glTexImage2D(*v[:8],C.cast(buffer,C.c_void_p));assert gl.glGetError()==0
    back=C.create_string_buffer(n);gl.glGetTexImage(target,0,fmt,kind,C.cast(back,C.c_void_p));assert back.raw==raw
    file=f'texture-{service.bound}.rgba';(service.out/file).write_bytes(raw)
    event.update(width=w,height=height,texture=service.bound,bytes=n,sha256=hashlib.sha256(raw).hexdigest(),readbackMatches=True,file=file);service.uploads.append(event)
   else:
    assert v[0]==0xde1 and v[1] in [0x2800,0x2801,0x2802,0x2803] and v[2] in [0x2600,0x2601,0x2901,0x812f]
    assert ret in [0xa69a7f,0xa69a9d,0xa69ae7,0xa69aff]
    gl.glTexParameteri(*v);query=C.c_int();gl.glGetTexParameteriv(v[0],v[1],C.byref(query));assert query.value==v[2];event['actualReadback']=query.value
   event['glError']=gl.glGetError();assert event['glError']==0;service.trace.append(event)
   (service.out/'gpu.json').write_text(json.dumps(dict(device=service.device.info,initialTextures=service.initialTextures,textures=service.device.textures,trace=service.trace),indent=2)+'\n',encoding='utf8')
   this.ret(0,count*4);this.previous=None;return
  M.Harness.hook=hook;h.u.ctl_flush_tb()
