/* Static decompiler output; not original source. Address 0x00a6b0a0 */

void FUN_00a6b0a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x3df);
  }
  if (param_3 < 0) {
    _wassert(L"width >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x3e0);
  }
  if (param_4 < 0) {
    _wassert(L"height >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x3e1);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  if ((param_3 < 1) || (param_4 < 1)) {
    FUN_00a69f60(0x10004,"Invalid window size %ix%i",param_3,param_4);
    return;
  }
  if ((param_5 < 0) && (param_5 != -1)) {
    FUN_00a69f60(0x10004,"Invalid refresh rate %i",param_5);
    return;
  }
  *(int *)(in_ECX + 0x28) = param_3;
  *(int *)(in_ECX + 0x2c) = param_4;
  *(int *)(in_ECX + 0x3c) = param_5;
  (*DAT_00c73758)(in_ECX,in_EDX,param_1,param_2,param_3,param_4,param_5);
  return;
}

