/* Static decompiler output; not original source. Address 0x00acbc10 */

undefined4 FUN_00acbc10(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((*param_2 == -0x80000000) && (param_2[1] == -0x80000000)) {
      *(undefined4 *)(param_1 + 0x2f4) = 0x11;
      iVar1 = 0x11;
    }
    else {
      *(int *)(param_1 + 0x2f4) = *param_2;
      iVar1 = param_2[1];
    }
    *(int *)(param_1 + 0x2f8) = iVar1;
    *(int *)(param_1 + 0x2fc) = param_2[2];
    iVar1 = param_2[3];
  }
  else {
    if ((undefined4 *)(param_1 + 0x2f4) != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x2f4) = 0;
    }
    if ((undefined4 *)(param_1 + 0x2f8) != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
    }
    *(undefined4 *)(param_1 + 0x2fc) = 0x780;
    iVar1 = 0x438;
  }
  *(int *)(param_1 + 0x300) = iVar1;
  *(int *)(param_1 + 0x304) = param_2[6];
  *(int *)(param_1 + 0x314) = param_2[7];
  *(int *)(param_1 + 0x30c) = param_2[0xb];
  *(int *)(param_1 + 0x318) = param_2[10];
  *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(param_1 + 800) = 0x3f800000;
  if (*param_3 != 0) {
    iVar1 = param_3[1];
    if ((iVar1 == 0x36001) || (iVar1 == 0x36003)) {
      iVar1 = FUN_00a83b90();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00a83d20(param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 == 0x36002) {
      iVar1 = FUN_00a82d40();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00a83290(param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_00a6b570();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((param_2[6] != 0) && (*(undefined4 *)(param_1 + 0x304) = 1, param_2[8] != 0)) {
      FUN_00acc370(param_1);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x304) = 1;
    FUN_00acc370(param_1);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 0) {
      _wassert(L"monitor != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
               ,0xa0);
    }
    *(int *)(iVar1 + 0x8c) = param_1;
    if (param_2[0xc] != 0) {
      FUN_00a263e0();
      return 1;
    }
  }
  return 1;
}

