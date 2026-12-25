/* Static decompiler output; not original source. Address 0x00a26440 */

void FUN_00a26440(int param_1)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x24c);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  if ((((param_1 != 0x34001) && (param_1 != 0x34002)) && (param_1 != 0x34003)) &&
     (param_1 != 0x34004)) {
    FUN_00a69f60(0x10003,"Invalid cursor mode 0x%08X",param_1);
    return;
  }
  if (*(int *)(in_ECX + 0x70) != param_1) {
    *(int *)(in_ECX + 0x70) = param_1;
    (*DAT_00c736a0)();
    (*DAT_00c736a8)();
  }
  return;
}

