/* Static decompiler output; not original source. Address 0x00a82b90 */

void FUN_00a82b90(LPVOID param_1)

{
  LPVOID pvVar1;
  
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar1 = TlsGetValue(DAT_00c74b84);
  if (param_1 != pvVar1) {
    FUN_00a69f60(0x10008,
                 "EGL: The context must be current on the calling thread when swapping buffers");
    return;
  }
  (*DAT_00c74c3c)(DAT_00c74bbc,*(undefined4 *)((int)param_1 + 0x24c));
  return;
}

