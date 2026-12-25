/* Static decompiler output; not original source. Address 0x00acb400 */

void FUN_00acb400(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x67];
  if (param_2 == 0) {
    if (*(char *)((int)param_1 + 0x4a) == '\0') {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[0x6c] + 4);
    }
    else {
      *(code **)(iVar1 + 4) = FUN_00acb510;
      if (*(int *)(iVar1 + 0x14) == 0) {
        uVar2 = (**(code **)(param_1[1] + 0x1c))
                          (param_1,*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x18),1);
        *(undefined4 *)(iVar1 + 0x14) = uVar2;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    return;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)(param_1);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      return;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)(param_1);
    }
    *(code **)(iVar1 + 4) = FUN_00acb580;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    return;
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)(param_1);
  }
  *(code **)(iVar1 + 4) = FUN_00acb620;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}

