/* Static decompiler output; not original source. Address 0x00a5d390 */

undefined4 FUN_00a5d390(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00a5cd20(param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*param_3 == 0) goto LAB_00a5d43f;
  iVar1 = param_3[1];
  if (iVar1 == 0x36001) {
    iVar1 = FUN_00a7fce0();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_00a80010(param_4);
joined_r0x00a5d430:
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    if (iVar1 == 0x36002) {
      iVar1 = FUN_00a82d40();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00a83290(param_4);
      goto joined_r0x00a5d430;
    }
    if (iVar1 == 0x36003) {
      iVar1 = FUN_00a83b90();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00a83d20(param_4);
      goto joined_r0x00a5d430;
    }
  }
  iVar1 = FUN_00a6b570();
  if (iVar1 == 0) {
    return 0;
  }
LAB_00a5d43f:
  if (*(int *)(param_2 + 0x38) != 0) {
    FUN_00a5e490(param_1,1);
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((*(int *)(param_2 + 0x18) != 0) && (FUN_00a5df80(param_1), *(int *)(param_2 + 0x20) != 0)) {
      FUN_00a5e030(param_1);
    }
  }
  else {
    FUN_00a5df80(param_1);
    BringWindowToTop(*(HWND *)(param_1 + 0x2b4));
    SetForegroundWindow(*(HWND *)(param_1 + 0x2b4));
    SetFocus(*(HWND *)(param_1 + 0x2b4));
    FUN_00a5b6a0();
    FUN_00a5b620();
    if (*(int *)(param_2 + 0x30) != 0) {
      FUN_00a263e0();
      return 1;
    }
  }
  return 1;
}

