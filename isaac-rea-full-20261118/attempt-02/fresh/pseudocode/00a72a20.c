/* Static decompiler output; not original source. Address 0x00a72a20 */

void FUN_00a72a20(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  undefined4 local_38;
  int local_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  code *pcStack_28;
  undefined4 local_24;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b138b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar1 != '\0') {
      local_38 = 3;
      local_34 = 0;
      puStack_30 = (undefined4 *)0x0;
      puStack_2c = (undefined4 *)0x0;
      pcStack_28 = (code *)0x0;
      local_24 = 0;
      local_8 = 0;
      local_20 = 0;
      FUN_004267f0(0,&local_20);
      FUN_00a73100(&local_38);
      local_8 = 0xffffffff;
      if (local_34 != 0) {
        uVar3 = ((int)puStack_2c - local_34 >> 3) * 8;
        iVar2 = local_34;
        if (0xfff < uVar3) {
          iVar2 = *(int *)(local_34 + -4);
          uVar3 = uVar3 + 0x23;
          if (0x1f < (local_34 - iVar2) - 4U) goto LAB_00a72b9e;
        }
        FUN_00aef15c(iVar2,uVar3);
      }
    }
  }
  local_38 = 2;
  local_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  pcStack_28 = (code *)0x0;
  local_24 = 0;
  local_8 = 1;
  local_20 = 1;
  FUN_004267f0(0,&local_20);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    local_20._4_4_ = 0;
    local_20._0_4_ = 0;
  }
  else {
    local_20._0_4_ = *(undefined4 *)(iVar2 + 8);
    local_20._4_4_ = *(undefined4 *)(iVar2 + 0xc);
  }
  if (puStack_30 == puStack_2c) {
    FUN_004267f0(puStack_30,&local_20);
  }
  else {
    *puStack_30 = (undefined4)local_20;
    puStack_30[1] = local_20._4_4_;
    puStack_30 = puStack_30 + 2;
  }
  local_24 = param_3;
  pcStack_28 = FUN_00908660;
  FUN_00a73100(&local_38);
  if (local_34 != 0) {
    uVar3 = (int)puStack_2c - local_34 & 0xfffffff8;
    iVar2 = local_34;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(local_34 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_34 - iVar2) - 4U) {
LAB_00a72b9e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  ExceptionList = local_10;
  return;
}

