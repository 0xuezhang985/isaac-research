/* Static decompiler output; not original source. Address 0x00a6af90 */

void FUN_00a6af90(void)

{
  undefined4 **ppuVar1;
  undefined4 **ppuVar2;
  LPVOID pvVar3;
  undefined4 **in_ECX;
  
  if (DAT_00c73680 != 0) {
    if (in_ECX != (undefined4 **)0x0) {
      memset(in_ECX + 0x9c,0,0x44);
      if (DAT_00c74b80 != 1) {
        _wassert(L"tls->win32.allocated == GLFW_TRUE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x3f);
      }
      ppuVar2 = TlsGetValue(DAT_00c74b84);
      if (in_ECX == ppuVar2) {
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
        }
        else {
          if (DAT_00c74b80 != 1) {
            _wassert(L"tls->win32.allocated == GLFW_TRUE",
                     L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                     ,0x3f);
          }
          pvVar3 = TlsGetValue(DAT_00c74b84);
          if (pvVar3 != (LPVOID)0x0) {
            (**(code **)((int)pvVar3 + 0x22c))(0);
          }
        }
      }
      (*DAT_00c7370c)();
      ppuVar2 = &DAT_00c73ca0;
      for (ppuVar1 = (undefined4 **)DAT_00c73ca0; ppuVar1 != in_ECX;
          ppuVar1 = (undefined4 **)*ppuVar1) {
        ppuVar2 = ppuVar1;
      }
      *ppuVar2 = *in_ECX;
      if (in_ECX[0x12] != (undefined4 *)0x0) {
        (*DAT_00c7368c)(in_ECX[0x12],DAT_00c73690);
      }
      (*DAT_00c7368c)();
    }
    return;
  }
  FUN_00a69f60(0x10001,0);
  return;
}

