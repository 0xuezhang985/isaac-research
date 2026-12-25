"""Query this host's OpenGL capability using a hidden, owned 1px window.
No Isaac executable or DLL is loaded. Never treats this as the original run's GPU state.
"""
import argparse, ctypes as C, datetime, json, os
from ctypes import wintypes as W
from pathlib import Path

class PixelFormat(C.Structure):
    _fields_ = [('nSize', W.WORD), ('nVersion', W.WORD), ('dwFlags', W.DWORD),
                ('iPixelType', C.c_ubyte), ('cColorBits', C.c_ubyte),
                ('cRedBits', C.c_ubyte), ('cRedShift', C.c_ubyte),
                ('cGreenBits', C.c_ubyte), ('cGreenShift', C.c_ubyte),
                ('cBlueBits', C.c_ubyte), ('cBlueShift', C.c_ubyte),
                ('cAlphaBits', C.c_ubyte), ('cAlphaShift', C.c_ubyte),
                ('cAccumBits', C.c_ubyte), ('cAccumRedBits', C.c_ubyte),
                ('cAccumGreenBits', C.c_ubyte), ('cAccumBlueBits', C.c_ubyte),
                ('cAccumAlphaBits', C.c_ubyte), ('cDepthBits', C.c_ubyte),
                ('cStencilBits', C.c_ubyte), ('cAuxBuffers', C.c_ubyte),
                ('iLayerType', C.c_ubyte), ('bReserved', C.c_ubyte),
                ('dwLayerMask', W.DWORD), ('dwVisibleMask', W.DWORD), ('dwDamageMask', W.DWORD)]

def query():
    user = C.WinDLL('user32', use_last_error=True)
    gdi = C.WinDLL('gdi32', use_last_error=True)
    gl = C.WinDLL('opengl32', use_last_error=True)
    user.CreateWindowExW.argtypes = [W.DWORD,W.LPCWSTR,W.LPCWSTR,W.DWORD,C.c_int,C.c_int,C.c_int,C.c_int,W.HWND,W.HMENU,W.HINSTANCE,C.c_void_p]
    user.CreateWindowExW.restype = W.HWND
    user.GetDC.argtypes = [W.HWND]; user.GetDC.restype = W.HDC
    user.ReleaseDC.argtypes = [W.HWND,W.HDC]; user.ReleaseDC.restype = C.c_int
    user.DestroyWindow.argtypes = [W.HWND]; user.DestroyWindow.restype = W.BOOL
    user.IsWindowVisible.argtypes = [W.HWND]; user.IsWindowVisible.restype = W.BOOL
    gdi.ChoosePixelFormat.argtypes = [W.HDC,C.POINTER(PixelFormat)]; gdi.ChoosePixelFormat.restype = C.c_int
    gdi.SetPixelFormat.argtypes = [W.HDC,C.c_int,C.POINTER(PixelFormat)]; gdi.SetPixelFormat.restype = W.BOOL
    gl.wglCreateContext.argtypes = [W.HDC]; gl.wglCreateContext.restype = W.HANDLE
    gl.wglMakeCurrent.argtypes = [W.HDC,W.HANDLE]; gl.wglMakeCurrent.restype = W.BOOL
    gl.wglDeleteContext.argtypes = [W.HANDLE]; gl.wglDeleteContext.restype = W.BOOL
    gl.glGetIntegerv.argtypes = [C.c_uint,C.POINTER(C.c_int)]
    gl.glGetString.argtypes = [C.c_uint]; gl.glGetString.restype = C.c_char_p
    gl.glGetError.restype = C.c_uint
    hwnd=dc=context=None
    result = None
    cleanup = {}
    try:
        # No WS_VISIBLE and no ShowWindow call; never steals keyboard focus.
        hwnd=user.CreateWindowExW(0,'STATIC','PNG capability probe',0x80000000,0,0,1,1,None,None,None,None)
        if not hwnd: raise C.WinError(C.get_last_error())
        assert not user.IsWindowVisible(hwnd)
        dc=user.GetDC(hwnd)
        if not dc: raise C.WinError(C.get_last_error())
        p=PixelFormat(); p.nSize=C.sizeof(p); p.nVersion=1
        p.dwFlags=0x4|0x20|0x1; p.iPixelType=0; p.cColorBits=24; p.cDepthBits=24
        fmt=gdi.ChoosePixelFormat(dc,C.byref(p))
        if not fmt or not gdi.SetPixelFormat(dc,fmt,C.byref(p)): raise C.WinError(C.get_last_error())
        context=gl.wglCreateContext(dc)
        if not context or not gl.wglMakeCurrent(dc,context): raise C.WinError(C.get_last_error())
        maximum=C.c_int(-1); gl.glGetIntegerv(0x0d33,C.byref(maximum))
        error=gl.glGetError(); assert error==0 and maximum.value>0, (error,maximum.value)
        strings={name: gl.glGetString(enum).decode('ascii') for name,enum in [('vendor',0x1f00),('renderer',0x1f01),('version',0x1f02)]}
        result=dict(queriedAt=datetime.datetime.now(datetime.timezone.utc).isoformat(),processId=os.getpid(),
                    query='glGetIntegerv(GL_MAX_TEXTURE_SIZE)',enum='0x0d33',value=maximum.value,
                    glError=error,windowVisible=bool(user.IsWindowVisible(hwnd)),pixelFormat=fmt,**strings,
                    originalGameRunCapabilityKnown=False,gameExecutableLaunched=False)
    finally:
        if context:
            cleanup['contextUnbound']=bool(gl.wglMakeCurrent(None,None))
            cleanup['contextDeleted']=bool(gl.wglDeleteContext(context))
        if dc: cleanup['dcReleased']=bool(user.ReleaseDC(hwnd,dc))
        if hwnd: cleanup['windowDestroyed']=bool(user.DestroyWindow(hwnd))
    assert result is not None and all(cleanup.values()), cleanup
    result['cleanup']=cleanup
    return result

if __name__ == '__main__':
    parser=argparse.ArgumentParser(); parser.add_argument('--out',type=Path,required=True); args=parser.parse_args()
    assert not args.out.exists()
    result=query(); args.out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
    print(json.dumps(result))
