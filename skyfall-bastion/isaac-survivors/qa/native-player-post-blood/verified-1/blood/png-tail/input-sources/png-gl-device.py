"""Actual owned hidden WGL device at native GL call boundaries, not a fake texture."""
import ctypes as C,hashlib,importlib.util,json,os
from ctypes import wintypes as W
from pathlib import Path

class Device:
 def __init__(self):
  spec=importlib.util.spec_from_file_location('png_pixel_format',Path(__file__).with_name('query-hidden-opengl.py'))
  m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);self.PixelFormat=m.PixelFormat
  self.user=C.WinDLL('user32',use_last_error=True);self.gdi=C.WinDLL('gdi32',use_last_error=True);self.gl=C.WinDLL('opengl32',use_last_error=True)
  self.hwnd=self.dc=self.context=None;self.textures=[];self.trace=[];self.cleanup={}
  u,g,gl=self.user,self.gdi,self.gl
  signatures=[(u.CreateWindowExW,[W.DWORD,W.LPCWSTR,W.LPCWSTR,W.DWORD,C.c_int,C.c_int,C.c_int,C.c_int,W.HWND,W.HMENU,W.HINSTANCE,C.c_void_p],W.HWND),
   (u.GetDC,[W.HWND],W.HDC),(u.ReleaseDC,[W.HWND,W.HDC],C.c_int),(u.DestroyWindow,[W.HWND],W.BOOL),(u.IsWindowVisible,[W.HWND],W.BOOL),
   (g.ChoosePixelFormat,[W.HDC,C.POINTER(m.PixelFormat)],C.c_int),(g.SetPixelFormat,[W.HDC,C.c_int,C.POINTER(m.PixelFormat)],W.BOOL),
   (gl.wglCreateContext,[W.HDC],W.HANDLE),(gl.wglMakeCurrent,[W.HDC,W.HANDLE],W.BOOL),(gl.wglDeleteContext,[W.HANDLE],W.BOOL),
   (gl.glGenTextures,[C.c_int,C.POINTER(C.c_uint)],None),(gl.glDeleteTextures,[C.c_int,C.POINTER(C.c_uint)],None),
   (gl.glBindTexture,[C.c_uint,C.c_uint],None),(gl.glGetError,[],C.c_uint),(gl.glGetString,[C.c_uint],C.c_char_p),
   (gl.glTexImage2D,[C.c_uint,C.c_int,C.c_int,C.c_int,C.c_int,C.c_int,C.c_uint,C.c_uint,C.c_void_p],None),
   (gl.glGetTexImage,[C.c_uint,C.c_int,C.c_uint,C.c_uint,C.c_void_p],None)]
  for fn,args,result in signatures:fn.argtypes=args;fn.restype=result
  try:
   self.hwnd=u.CreateWindowExW(0,'STATIC','Native PNG texture proof',0x80000000,0,0,1,1,None,None,None,None)
   assert self.hwnd and not u.IsWindowVisible(self.hwnd)
   self.dc=u.GetDC(self.hwnd);assert self.dc
   p=m.PixelFormat();p.nSize=C.sizeof(p);p.nVersion=1;p.dwFlags=0x25;p.cColorBits=24;p.cDepthBits=24
   fmt=g.ChoosePixelFormat(self.dc,C.byref(p));assert fmt and g.SetPixelFormat(self.dc,fmt,C.byref(p))
   self.context=gl.wglCreateContext(self.dc);assert self.context and gl.wglMakeCurrent(self.dc,self.context)
   assert gl.glGetError()==0
   self.info=dict(processId=os.getpid(),windowVisible=False,gameExecutableLaunched=False,originalGameDevice=False,
     **{n:gl.glGetString(e).decode('ascii') for n,e in [('vendor',0x1f00),('renderer',0x1f01),('version',0x1f02)]})
  except Exception:self.close();raise
 def close(self):
  gl=self.gl
  if self.context:
   if self.textures:
    ids=(C.c_uint*len(self.textures))(*self.textures);gl.glDeleteTextures(len(ids),ids);self.cleanup['texturesDeleted']=gl.glGetError()==0
   self.cleanup['contextUnbound']=bool(gl.wglMakeCurrent(None,None));self.cleanup['contextDeleted']=bool(gl.wglDeleteContext(self.context));self.context=None
  if self.dc:self.cleanup['dcReleased']=bool(self.user.ReleaseDC(self.hwnd,self.dc));self.dc=None
  if self.hwnd:self.cleanup['windowDestroyed']=bool(self.user.DestroyWindow(self.hwnd));self.hwnd=None
  return self.cleanup

def install(h,M,out):
 out=Path(out);out.mkdir(exist_ok=True);device=Device();h.pngGpuDevice=device
 h.restore([0xa69b30,0xa23160]);h.u.ctl_flush_tb()
 image=h.ri(h.u.reg_read(M.X.UC_X86_REG_EBP)-0x40)
 # Render option word is an inherited explicit zero fixture, not recovered startup.
 assert h.ri(0xc798e4)==0
 slots={0x38000000:(0xc11678,'glGenTextures'),0x38000010:(0xc10f30,'glBindTexture'),0x38000020:(0xc11efc,'glTexImage2D')}
 for address,(slot,name) in slots.items():h.put(address,b'\xcc');h.pi(slot,address)
 previous=M.Harness.hook
 def hook(self,u,a,size,_):
  if self.pngActive and a in slots:
   name=slots[a][1];sp=u.reg_read(M.X.UC_X86_REG_ESP);ret=self.ri(sp);gl=device.gl
   n={'glGenTextures':2,'glBindTexture':2,'glTexImage2D':9}[name];args=[self.ri(sp+4+i*4) for i in range(n)]
   event=dict(api=name,arguments=args,returnAddress=hex(ret),adapter='actual owned hidden WGL API; original pixels only')
   if name=='glGenTextures':
    assert args==[1,image+0x58] and ret==0xa69b9a and not device.textures
    texture=C.c_uint();gl.glGenTextures(1,C.byref(texture));assert texture.value>0
    self.guard(u,0,args[1],4,texture.value,None);self.pi(args[1],texture.value);device.textures.append(texture.value);event['texture']=texture.value
   elif name=='glBindTexture':
    assert args==[0xde1,device.textures[0]] and ret==0xa69ba7;gl.glBindTexture(*args)
   else:
    assert args[:8]==[0xde1,0,0x1908,256,256,0,0x1908,0x1401] and args[8]==0x37000004 and ret==0xa69bcb
    raw=bytes(u.mem_read(args[8],262144));buf=C.create_string_buffer(raw)
    gl.glTexImage2D(*args[:8],C.cast(buf,C.c_void_p));event['uploadError']=gl.glGetError();assert event['uploadError']==0
    back=C.create_string_buffer(len(raw));gl.glGetTexImage(0xde1,0,0x1908,0x1401,C.cast(back,C.c_void_p));event['readbackError']=gl.glGetError();assert event['readbackError']==0
    event.update(bytes=len(raw),inputSha256=hashlib.sha256(raw).hexdigest(),readbackSha256=hashlib.sha256(back.raw).hexdigest(),readbackMatches=back.raw==raw)
    assert event['readbackMatches'];(out/'gpu-readback.rgba').write_bytes(back.raw)
   event['glError']=gl.glGetError();assert event['glError']==0;device.trace.append(event)
   (out/'gpu-api.json').write_text(json.dumps(dict(device=device.info,trace=device.trace,renderOptions=0,renderOptionsStartupVerified=False),indent=2)+'\n',encoding='utf-8')
   self.ret(0,n*4);self.previous=None;return
  return previous(self,u,a,size,_)
 M.Harness.hook=hook
 return device
