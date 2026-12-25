/* Static decompiler output; not original source. Address 0x00a6ce70 */

void FUN_00a6ce70(void)

{
  int iVar1;
  
  iVar1 = DAT_00c7999c;
  if (DAT_00c7999c == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x3b5);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  *(code **)(iVar1 + 0x2a4) = FUN_00a6cec0;
  return;
}

