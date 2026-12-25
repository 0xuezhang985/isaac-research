/* Static decompiler output; not original source. Address 0x00a7fce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7fce0(void)

{
  HDC hdc;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  PIXELFORMATDESCRIPTOR *ppfd;
  PIXELFORMATDESCRIPTOR local_50;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (DAT_00c75d40 == (HMODULE)0x0) {
    DAT_00c75d40 = LoadLibraryA("opengl32.dll");
    if (DAT_00c75d40 == (HMODULE)0x0) {
      FUN_00a80c70();
      return 0;
    }
    DAT_00c75d44 = GetProcAddress(DAT_00c75d40,"wglCreateContext");
    DAT_00c75d48 = GetProcAddress(DAT_00c75d40,"wglDeleteContext");
    DAT_00c75d4c = GetProcAddress(DAT_00c75d40,"wglGetProcAddress");
    DAT_00c75d50 = GetProcAddress(DAT_00c75d40,"wglGetCurrentDC");
    DAT_00c75d54 = GetProcAddress(DAT_00c75d40,"wglGetCurrentContext");
    DAT_00c75d58 = GetProcAddress(DAT_00c75d40,"wglMakeCurrent");
    DAT_00c75d5c = GetProcAddress(DAT_00c75d40,"wglShareLists");
    hdc = GetDC(DAT_00c74cb4);
    ppfd = &local_50;
    local_50.cGreenBits = '\0';
    local_50.cGreenShift = '\0';
    local_50.cBlueBits = '\0';
    local_50.cBlueShift = '\0';
    local_50.cAlphaBits = '\0';
    local_50.cAlphaShift = '\0';
    local_50.cAccumBits = '\0';
    local_50.cAccumRedBits = '\0';
    local_50.cAccumGreenBits = '\0';
    local_50.cAccumBlueBits = '\0';
    local_50.cAccumAlphaBits = '\0';
    local_50.cDepthBits = '\0';
    local_50.cStencilBits = '\0';
    local_50.cAuxBuffers = '\0';
    local_50.iLayerType = '\0';
    local_50.bReserved = '\0';
    local_50.dwLayerMask = 0;
    local_50.dwVisibleMask = 0;
    local_50.dwDamageMask = 0;
    local_50.nSize = 0x28;
    local_50.nVersion = 1;
    local_50.dwFlags = 0x25;
    local_50.iPixelType = '\0';
    local_50.cColorBits = '\x18';
    local_50.cRedBits = '\0';
    local_50.cRedShift = '\0';
    iVar1 = ChoosePixelFormat(hdc,ppfd);
    BVar2 = SetPixelFormat(hdc,iVar1,ppfd);
    if (BVar2 == 0) {
      FUN_00a80c70();
      return 0;
    }
    iVar1 = (*DAT_00c75d44)(hdc);
    if (iVar1 == 0) {
      FUN_00a80c70();
      return 0;
    }
    iVar3 = (*DAT_00c75d50)();
    iVar4 = (*DAT_00c75d54)();
    iVar5 = (*DAT_00c75d58)(hdc,iVar1);
    if (iVar5 == 0) {
      FUN_00a80c70();
      (*DAT_00c75d58)(iVar3,iVar4);
      (*DAT_00c75d48)(iVar1);
      return 0;
    }
    DAT_00c75d68 = (*DAT_00c75d4c)("wglGetExtensionsStringEXT");
    DAT_00c75d6c = (*DAT_00c75d4c)("wglGetExtensionsStringARB");
    DAT_00c75d70 = (*DAT_00c75d4c)("wglCreateContextAttribsARB");
    DAT_00c75d60 = (*DAT_00c75d4c)("wglSwapIntervalEXT");
    DAT_00c75d64 = (*DAT_00c75d4c)("wglGetPixelFormatAttribivARB");
    DAT_00c75d7c = FUN_00a7fc40("WGL_ARB_multisample");
    DAT_00c75d80 = FUN_00a7fc40("WGL_ARB_framebuffer_sRGB");
    DAT_00c75d84 = FUN_00a7fc40("WGL_EXT_framebuffer_sRGB");
    DAT_00c75d8c = FUN_00a7fc40("WGL_ARB_create_context");
    DAT_00c75d90 = FUN_00a7fc40("WGL_ARB_create_context_profile");
    DAT_00c75d94 = FUN_00a7fc40("WGL_EXT_create_context_es2_profile");
    DAT_00c75d98 = FUN_00a7fc40("WGL_ARB_create_context_robustness");
    DAT_00c75d9c = FUN_00a7fc40("WGL_ARB_create_context_no_error");
    DAT_00c75d74 = FUN_00a7fc40("WGL_EXT_swap_control");
    DAT_00c75d78 = FUN_00a7fc40("WGL_EXT_colorspace");
    DAT_00c75d88 = FUN_00a7fc40("WGL_ARB_pixel_format");
    DAT_00c75da0 = FUN_00a7fc40("WGL_ARB_context_flush_control");
    (*DAT_00c75d58)(iVar3,iVar4);
    (*DAT_00c75d48)(iVar1);
  }
  return 1;
}

