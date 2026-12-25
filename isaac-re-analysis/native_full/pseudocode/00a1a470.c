/* Static decompiler output; not original source. Address 0x00a1a470 */

void FUN_00a1a470(byte param_1)

{
  LPVOID pvVar1;
  PROC pPVar2;
  
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else {
    if (DAT_00c74b80 != 1) {
      _wassert(L"tls->win32.allocated == GLFW_TRUE",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
               ,0x3f);
    }
    pvVar1 = TlsGetValue(DAT_00c74b84);
    if (pvVar1 == (LPVOID)0x0) {
      FUN_00a69f60(0x10002,"Cannot set swap interval without a current OpenGL or OpenGL ES context")
      ;
    }
    else {
      (**(code **)((int)pvVar1 + 0x234))((uint)param_1);
    }
  }
  pPVar2 = wglGetProcAddress("wglSwapIntervalEXT");
  if (pPVar2 != (PROC)0x0) {
    (*pPVar2)((uint)param_1);
  }
  return;
}

