/* Static decompiler output; not original source. Address 0x00a7fb80 */

void FUN_00a7fb80(undefined4 param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  int local_c [2];
  
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar1 = TlsGetValue(DAT_00c74b84);
  uVar3 = extraout_ECX;
  if (pvVar1 == (LPVOID)0x0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\wgl_context.c"
             ,0x15e);
    uVar3 = extraout_ECX_00;
  }
  *(undefined4 *)((int)pvVar1 + 0x26c) = param_1;
  if (*(int *)((int)pvVar1 + 0x40) == 0) {
    iVar2 = FUN_00a80ef0(uVar3);
    if (iVar2 == 0) {
      iVar2 = FUN_00a80ef0(extraout_ECX_01);
      if (iVar2 != 0) {
        local_c[0] = 0;
        iVar2 = (*DAT_00c75abc)(local_c);
        if ((-1 < iVar2) && (local_c[0] != 0)) {
          param_1 = 0;
        }
      }
    }
  }
  if (DAT_00c75d74 != 0) {
    (*DAT_00c75d60)(param_1);
  }
  return;
}

