/* Static decompiler output; not original source. Address 0x00839380 */

void FUN_00839380(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  int *piVar6;
  uint *puVar7;
  int local_f4;
  int local_f0;
  int local_d4;
  int local_d0;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5f50;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX != param_1) {
    local_14 = local_14 & 0xffffff00;
    FUN_008399a0(param_1,local_14);
  }
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[2];
  piVar6 = (int *)*in_ECX;
  piVar3 = (int *)*piVar1;
  if (piVar2 == piVar3) {
    in_ECX[2] = *piVar6;
  }
  else if (piVar2 == piVar1) {
LAB_008393f0:
    in_ECX[2] = (int)piVar6;
  }
  else {
    piVar6 = (int *)*piVar6;
    for (; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
      if (piVar3 == piVar2) goto LAB_008393f0;
      piVar6 = (int *)*piVar6;
    }
  }
  FUN_00407690(param_1 + 3);
  FUN_00407ae0(uVar5);
  local_8 = 0;
  FUN_00407f10();
  if (local_d4 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar4 = *(uint *)(local_d4 + -4);
    uVar5 = *puVar7;
    *puVar7 = *puVar7 - uVar4;
    puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar4);
    free((void *)(local_d4 + -4));
  }
  if (local_d0 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar4 = *(uint *)(local_d0 + -4);
    uVar5 = *puVar7;
    *puVar7 = *puVar7 - uVar4;
    puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar4);
    free((void *)(local_d0 + -4));
  }
  if (local_f4 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar4 = *(uint *)(local_f4 + -4);
    uVar5 = *puVar7;
    *puVar7 = *puVar7 - uVar4;
    puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar4);
    free((void *)(local_f4 + -4));
  }
  if (local_f0 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar4 = *(uint *)(local_f0 + -4);
    uVar5 = *puVar7;
    *puVar7 = *puVar7 - uVar4;
    puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar4);
    free((void *)(local_f0 + -4));
  }
  FUN_0040d040();
  FUN_0040d040();
  in_ECX[0x48] = param_1[0x48];
  ExceptionList = local_10;
  return;
}

