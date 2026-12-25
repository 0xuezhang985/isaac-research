/* Static decompiler output; not original source. Address 0x00a19450 */

void FUN_00a19450(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc0) != *param_1) || (*(int *)(in_ECX + 0xc4) != param_1[1])) {
    *(int *)(in_ECX + 0xc0) = *param_1;
    *(int *)(in_ECX + 0xc4) = param_1[1];
    if ((*(uint *)(in_ECX + 4) & 0x100) == 0) {
      iVar1 = *(int *)(in_ECX + 0xbc);
      if (iVar1 != 0) {
        iVar2 = *param_1;
        iVar3 = param_1[1];
        if (iVar2 < 0) {
          _wassert(L"width >= 0",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                   ,0x26f);
        }
        if (iVar3 < 0) {
          _wassert(L"height >= 0",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                   ,0x270);
        }
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
          return;
        }
        *(int *)(iVar1 + 0x28) = iVar2;
        *(int *)(iVar1 + 0x2c) = iVar3;
        (*DAT_00c73724)(iVar1,iVar2,iVar3);
        return;
      }
    }
    else {
      FUN_00a112c0(4,"Setting size of window while in fullscreen, is this intended?\n");
    }
  }
  return;
}

