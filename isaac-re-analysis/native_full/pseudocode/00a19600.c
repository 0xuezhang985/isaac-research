/* Static decompiler output; not original source. Address 0x00a19600 */

void FUN_00a19600(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_00c7999c;
  if ((DAT_00c799b0 != param_1) || (DAT_00c799b4 != param_2)) {
    DAT_00c799b0 = param_1;
    DAT_00c799b4 = param_2;
    if ((DAT_00c798e4 & 0x100) == 0) {
      if (DAT_00c7999c == 0) {
        _wassert(L"window != NULL",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                 ,0x253);
      }
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
        return;
      }
      if (*(int *)(iVar1 + 0x40) == 0) {
        (*DAT_00c7371c)(iVar1,param_1,param_2);
        return;
      }
    }
    else {
      FUN_00a112c0(4,"Setting position of window while in fullscreen, is this intended?\n");
    }
  }
  return;
}

