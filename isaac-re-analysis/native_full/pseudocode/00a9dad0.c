/* Static decompiler output; not original source. Address 0x00a9dad0 */

undefined4 FUN_00a9dad0(void)

{
  DWORD DVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    _wassert(L"tls->win32.allocated == GLFW_FALSE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x29);
  }
  DVar1 = TlsAlloc();
  in_ECX[1] = DVar1;
  if (DVar1 == 0xffffffff) {
    FUN_00a69f60(0x10008,"Win32: Failed to allocate TLS index");
    return 0;
  }
  *in_ECX = 1;
  return 1;
}

