/* Static decompiler output; not original source. Address 0x00a82ad0 */

void FUN_00a82ad0(LPVOID param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (LPVOID)0x0) {
    iVar1 = (*DAT_00c74c38)(DAT_00c74bbc,0,0,0);
    if (iVar1 == 0) {
      (*DAT_00c74c18)();
      uVar2 = FUN_00a82750();
      FUN_00a69f60(0x10008,"EGL: Failed to clear current context: %s",uVar2);
      return;
    }
  }
  else {
    iVar1 = (*DAT_00c74c38)(DAT_00c74bbc,*(undefined4 *)((int)param_1 + 0x24c),
                            *(undefined4 *)((int)param_1 + 0x24c),
                            *(undefined4 *)((int)param_1 + 0x248));
    if (iVar1 == 0) {
      (*DAT_00c74c18)();
      uVar2 = FUN_00a82750();
      FUN_00a69f60(0x10008,"EGL: Failed to make context current: %s",uVar2);
      return;
    }
  }
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x45);
  }
  TlsSetValue(DAT_00c74b84,param_1);
  return;
}

