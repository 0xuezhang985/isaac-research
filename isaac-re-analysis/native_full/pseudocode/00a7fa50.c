/* Static decompiler output; not original source. Address 0x00a7fa50 */

void FUN_00a7fa50(LPVOID param_1)

{
  int iVar1;
  
  if (param_1 == (LPVOID)0x0) {
    iVar1 = (*DAT_00c75d58)(0,0);
    if (iVar1 != 0) goto LAB_00a7fac3;
  }
  else {
    iVar1 = (*DAT_00c75d58)(*(undefined4 *)((int)param_1 + 0x264),
                            *(undefined4 *)((int)param_1 + 0x268));
    if (iVar1 != 0) {
      if (DAT_00c74b80 != 1) {
        _wassert(L"tls->win32.allocated == GLFW_TRUE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x45);
      }
      TlsSetValue(DAT_00c74b84,param_1);
      return;
    }
  }
  FUN_00a80c70();
LAB_00a7fac3:
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x45);
  }
  TlsSetValue(DAT_00c74b84,(LPVOID)0x0);
  return;
}

