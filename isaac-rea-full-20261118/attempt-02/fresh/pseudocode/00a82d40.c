/* Static decompiler output; not original source. Address 0x00a82d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a82d40(void)

{
  HMODULE pHVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int local_24;
  char *local_20 [3];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = 0;
  local_20[0] = "libEGL.dll";
  local_20[1] = "EGL.dll";
  local_20[2] = (char *)0x0;
  if (DAT_00c74c08 != (HMODULE)0x0) {
    return 1;
  }
  iVar4 = 0;
  pcVar2 = "libEGL.dll";
  pHVar1 = DAT_00c74c08;
  while (DAT_00c74c08 = pHVar1, DAT_00c74c08 = LoadLibraryA(pcVar2), DAT_00c74c08 == (HMODULE)0x0) {
    pcVar2 = local_20[iVar4 + 1];
    iVar4 = iVar4 + 1;
    pHVar1 = (HMODULE)0x0;
    if (pcVar2 == (LPCSTR)0x0) {
      FUN_00a69f60(0x10006,"EGL: Library not found");
      return 0;
    }
  }
  iVar4 = strncmp(local_20[iVar4],"lib",3);
  DAT_00c74bc8 = (uint)(iVar4 == 0);
  DAT_00c74c0c = GetProcAddress(DAT_00c74c08,"eglGetConfigAttrib");
  DAT_00c74c10 = GetProcAddress(DAT_00c74c08,"eglGetConfigs");
  DAT_00c74c14 = GetProcAddress(DAT_00c74c08,"eglGetDisplay");
  DAT_00c74c18 = GetProcAddress(DAT_00c74c08,"eglGetError");
  DAT_00c74c1c = GetProcAddress(DAT_00c74c08,"eglInitialize");
  DAT_00c74c20 = GetProcAddress(DAT_00c74c08,"eglTerminate");
  DAT_00c74c24 = GetProcAddress(DAT_00c74c08,"eglBindAPI");
  DAT_00c74c28 = GetProcAddress(DAT_00c74c08,"eglCreateContext");
  DAT_00c74c2c = GetProcAddress(DAT_00c74c08,"eglDestroySurface");
  DAT_00c74c30 = GetProcAddress(DAT_00c74c08,"eglDestroyContext");
  DAT_00c74c34 = GetProcAddress(DAT_00c74c08,"eglCreateWindowSurface");
  DAT_00c74c38 = GetProcAddress(DAT_00c74c08,"eglMakeCurrent");
  DAT_00c74c3c = GetProcAddress(DAT_00c74c08,"eglSwapBuffers");
  DAT_00c74c40 = GetProcAddress(DAT_00c74c08,"eglSwapInterval");
  DAT_00c74c44 = GetProcAddress(DAT_00c74c08,"eglQueryString");
  DAT_00c74c48 = GetProcAddress(DAT_00c74c08,"eglGetProcAddress");
  if ((((((DAT_00c74c0c == (FARPROC)0x0) || (DAT_00c74c10 == (FARPROC)0x0)) ||
        (DAT_00c74c14 == (FARPROC)0x0)) ||
       ((DAT_00c74c18 == (FARPROC)0x0 || (DAT_00c74c1c == (FARPROC)0x0)))) ||
      (((DAT_00c74c20 == (FARPROC)0x0 ||
        ((DAT_00c74c24 == (FARPROC)0x0 || (DAT_00c74c28 == (FARPROC)0x0)))) ||
       (DAT_00c74c2c == (FARPROC)0x0)))) ||
     ((((DAT_00c74c30 == (FARPROC)0x0 || (DAT_00c74c34 == (FARPROC)0x0)) ||
       (DAT_00c74c38 == (FARPROC)0x0)) ||
      (((DAT_00c74c3c == (FARPROC)0x0 || (DAT_00c74c40 == (FARPROC)0x0)) ||
       ((DAT_00c74c44 == (FARPROC)0x0 || (DAT_00c74c48 == (FARPROC)0x0)))))))) {
    FUN_00a69f60(0x10008,"EGL: Failed to load required entry points");
    if (DAT_00c74bbc != 0) {
      (*DAT_00c74c20)(DAT_00c74bbc);
      DAT_00c74bbc = 0;
    }
    if (DAT_00c74c08 == (HMODULE)0x0) {
      return 0;
    }
    FreeLibrary(DAT_00c74c08);
    DAT_00c74c08 = (HMODULE)0x0;
    return 0;
  }
  iVar4 = (*DAT_00c74c44)(0,0x3055);
  if ((iVar4 == 0) || (iVar4 = (*DAT_00c74c18)(), iVar4 != 0x3000)) {
    if (DAT_00c74be0 == 0) goto LAB_00a8309b;
  }
  else {
    DAT_00c74be0 = 1;
  }
  DAT_00c74be4 = FUN_00a6bb40();
  _DAT_00c74be8 = FUN_00a6bb40();
  _DAT_00c74bec = FUN_00a6bb40();
  DAT_00c74bf4 = FUN_00a6bb40();
  DAT_00c74bf8 = FUN_00a6bb40();
  DAT_00c74bfc = FUN_00a6bb40();
  DAT_00c74c00 = FUN_00a6bb40();
  _DAT_00c74c04 = FUN_00a6bb40();
LAB_00a8309b:
  if (DAT_00c74be4 != 0) {
    DAT_00c74c4c = (code *)(*DAT_00c74c48)("eglGetPlatformDisplayEXT");
    DAT_00c74c50 = (*DAT_00c74c48)("eglCreatePlatformWindowSurfaceEXT");
  }
  DAT_00c74bb8 = (*DAT_00c7379c)(&local_24);
  if (DAT_00c74bb8 == 0) {
    uVar3 = (*DAT_00c737a0)();
    DAT_00c74bbc = (*DAT_00c74c14)(uVar3);
  }
  else {
    uVar3 = (*DAT_00c737a0)(local_24);
    DAT_00c74bbc = (*DAT_00c74c4c)(DAT_00c74bb8,uVar3);
  }
  if (local_24 != 0) {
    (*DAT_00c7368c)(local_24,DAT_00c73690);
  }
  if (DAT_00c74bbc == 0) {
    (*DAT_00c74c18)();
    uVar3 = FUN_00a82750();
    pcVar2 = "EGL: Failed to get EGL display: %s";
  }
  else {
    iVar4 = (*DAT_00c74c1c)(DAT_00c74bbc,&DAT_00c74bc0,&DAT_00c74bc4);
    if (iVar4 != 0) {
      DAT_00c74bcc = FUN_00a82c10("EGL_KHR_create_context");
      DAT_00c74bd0 = FUN_00a82c10("EGL_KHR_create_context_no_error");
      DAT_00c74bd4 = FUN_00a82c10("EGL_KHR_gl_colorspace");
      DAT_00c74bd8 = FUN_00a82c10("EGL_KHR_get_all_proc_addresses");
      DAT_00c74bdc = FUN_00a82c10("EGL_KHR_context_flush_control");
      DAT_00c74bf0 = FUN_00a82c10("EGL_EXT_present_opaque");
      return 1;
    }
    (*DAT_00c74c18)();
    uVar3 = FUN_00a82750();
    pcVar2 = "EGL: Failed to initialize EGL: %s";
  }
  FUN_00a69f60(0x10006,pcVar2,uVar3);
  FUN_00a83250();
  return 0;
}

