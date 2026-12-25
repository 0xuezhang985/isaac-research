/* Static decompiler output; not original source. Address 0x00a82c50 */

void FUN_00a82c50(LPCSTR param_1)

{
  LPVOID pvVar1;
  FARPROC pFVar2;
  
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar1 = TlsGetValue(DAT_00c74b84);
  if (pvVar1 == (LPVOID)0x0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\egl_context.c"
             ,0x138);
  }
  if ((*(HMODULE *)((int)pvVar1 + 0x250) != (HMODULE)0x0) &&
     (pFVar2 = GetProcAddress(*(HMODULE *)((int)pvVar1 + 0x250),param_1), pFVar2 != (FARPROC)0x0)) {
    return;
  }
  (*DAT_00c74c48)(param_1);
  return;
}

