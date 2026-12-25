/* Static decompiler output; not original source. Address 0x00a9db20 */

void FUN_00a9db20(void)

{
  int *in_ECX;
  LPVOID in_EDX;
  
  if (*in_ECX != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x45);
  }
  TlsSetValue(in_ECX[1],in_EDX);
  return;
}

