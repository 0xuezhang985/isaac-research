/* Static decompiler output; not original source. Address 0x00a6bbb0 */

void FUN_00a6bbb0(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar1 = TlsGetValue(DAT_00c74b84);
  if ((in_ECX != 0) && (*(int *)(in_ECX + 500) == 0)) {
    FUN_00a69f60(0x1000a,"Cannot make current with a window that has no OpenGL or OpenGL ES context"
                );
    return;
  }
  if (pvVar1 != (LPVOID)0x0) {
    if ((in_ECX != 0) && (*(int *)(in_ECX + 0x1f8) == *(int *)((int)pvVar1 + 0x1f8)))
    goto LAB_00a6bc41;
    (**(code **)((int)pvVar1 + 0x22c))(0);
  }
  if (in_ECX == 0) {
    return;
  }
LAB_00a6bc41:
  (**(code **)(in_ECX + 0x22c))();
  return;
}

