/* Static decompiler output; not original source. Address 0x009ef570 */

void FUN_009ef570(void)

{
  int iVar1;
  
  iVar1 = DAT_00c7999c;
  if (DAT_00c7999c == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x202);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  return;
}

