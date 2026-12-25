/* Static decompiler output; not original source. Address 0x00a727b0 */

void FUN_00a727b0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  undefined4 local_34;
  int local_30;
  uint *puStack_2c;
  uint *puStack_28;
  code *pcStack_24;
  undefined4 local_20;
  ulonglong local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1387d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar1 != '\0') {
      local_34 = 3;
      local_30 = 0;
      puStack_2c = (uint *)0x0;
      puStack_28 = (uint *)0x0;
      pcStack_24 = (code *)0x0;
      local_20 = 0;
      local_8 = 0;
      local_1c = 0;
      FUN_004267f0(0,&local_1c);
      FUN_00a73100(&local_34);
      local_8 = 0xffffffff;
      if (local_30 != 0) {
        uVar3 = ((int)puStack_28 - local_30 >> 3) * 8;
        iVar2 = local_30;
        if (0xfff < uVar3) {
          iVar2 = *(int *)(local_30 + -4);
          uVar3 = uVar3 + 0x23;
          if (0x1f < (local_30 - iVar2) - 4U) goto LAB_00a729f5;
        }
        FUN_00aef15c(iVar2,uVar3);
      }
    }
  }
  local_34 = 1;
  local_30 = 0;
  puStack_2c = (uint *)0x0;
  puStack_28 = (uint *)0x0;
  pcStack_24 = (code *)0x0;
  local_20 = 0;
  local_8 = 1;
  local_1c = 0;
  FUN_004267f0(0,&local_1c);
  local_1c = (ulonglong)(int)param_1;
  if (puStack_2c == puStack_28) {
    FUN_004267f0(puStack_2c,&local_1c);
  }
  else {
    *puStack_2c = param_1;
    puStack_2c[1] = (int)param_1 >> 0x1f;
    puStack_2c = puStack_2c + 2;
  }
  local_1c = (ulonglong)param_2;
  if (puStack_2c == puStack_28) {
    FUN_004267f0(puStack_2c,&local_1c);
  }
  else {
    *puStack_2c = param_2;
    puStack_2c[1] = 0;
    puStack_2c = puStack_2c + 2;
  }
  FUN_00a73100(&local_34);
  local_8 = 0xffffffff;
  if (local_30 != 0) {
    uVar3 = ((int)puStack_28 - local_30 >> 3) * 8;
    iVar2 = local_30;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(local_30 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_30 - iVar2) - 4U) goto LAB_00a729f5;
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  local_34 = 2;
  local_30 = 0;
  puStack_2c = (uint *)0x0;
  puStack_28 = (uint *)0x0;
  pcStack_24 = (code *)0x0;
  local_20 = 0;
  local_8 = 2;
  local_1c = 1;
  FUN_004267f0(0,&local_1c);
  local_1c = 0;
  if (puStack_2c == puStack_28) {
    FUN_004267f0(puStack_2c,&local_1c);
  }
  else {
    *puStack_2c = 0;
    puStack_2c[1] = 0;
    puStack_2c = puStack_2c + 2;
  }
  local_20 = param_4;
  pcStack_24 = FUN_00907c80;
  FUN_00a73100(&local_34);
  if (local_30 != 0) {
    uVar3 = (int)puStack_28 - local_30 & 0xfffffff8;
    iVar2 = local_30;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(local_30 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_30 - iVar2) - 4U) {
LAB_00a729f5:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  ExceptionList = local_10;
  return;
}

