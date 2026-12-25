/* Static decompiler output; not original source. Address 0x00870f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00870f40(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 **ppuVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_64 [4];
  undefined4 local_54;
  uint local_50;
  int local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04d00;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = 0xf;
  local_54 = 0;
  local_64[0] = 0;
  local_3c = 0;
  local_38 = 0xf;
  local_4c[0] = 0;
  local_24 = 0;
  local_20 = 0xf;
  local_34[0] = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_8 = 1;
  puVar2 = (undefined4 *)FUN_00a0f4c0(8,local_14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = param_1;
    if (param_2 == -1) {
      puVar2[1] = 0xffffffff;
    }
    else {
      FUN_006a80f0(param_1);
      uVar3 = luaL_ref(param_1,0xfff0b9d8);
      puVar2[1] = uVar3;
    }
  }
  ppuVar4 = &DAT_00c35e00;
  if (0xf < DAT_00c35e14) {
    ppuVar4 = (undefined4 **)DAT_00c35e00;
  }
  local_1c = puVar2;
  FUN_0040ccd0(ppuVar4,DAT_00c35e10);
  if (DAT_00c71698 == 0) {
    piVar5 = local_64;
LAB_00871058:
    piVar1 = piVar5 + 4;
    if (0xf < (uint)piVar5[5]) {
      piVar5 = (int *)*piVar5;
    }
    FUN_0040ccd0(piVar5,*piVar1);
  }
  else {
    piVar5 = (int *)(DAT_00c71698 + 0x60);
    if (local_4c != piVar5) goto LAB_00871058;
  }
  if (local_34 != param_3) {
    piVar5 = param_3 + 4;
    if (0xf < (uint)param_3[5]) {
      param_3 = (int *)*param_3;
    }
    FUN_0040ccd0(param_3,*piVar5);
  }
  iVar6 = DAT_00c7985c;
  local_18 = param_4;
  if (DAT_00c79860 == 0x2e8ba2e) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8._0_1_ = 2;
  piVar5 = (int *)FUN_00a0f4c0(0x58);
  FUN_0040cf50(local_64);
  local_8._0_1_ = 3;
  FUN_0040cf50(local_4c);
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_0040cf50(local_34);
  piVar5[0x14] = (int)local_1c;
  piVar5[0x15] = local_18;
  DAT_00c79860 = DAT_00c79860 + 1;
  puVar2 = *(undefined4 **)(iVar6 + 4);
  *piVar5 = iVar6;
  piVar5[1] = (int)puVar2;
  *(int **)(iVar6 + 4) = piVar5;
  *puVar2 = piVar5;
  DAT_00bf942c = param_4;
  if (0xf < local_20) {
    uVar7 = local_20 + 1;
    iVar6 = local_34[0];
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_34[0] + -4);
      uVar7 = local_20 + 0x24;
      if (0x1f < (local_34[0] - iVar6) - 4U) goto LAB_008711ae;
    }
    FUN_00aef15c(iVar6,uVar7);
  }
  if (0xf < local_38) {
    uVar7 = local_38 + 1;
    iVar6 = local_4c[0];
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_4c[0] + -4);
      uVar7 = local_38 + 0x24;
      if (0x1f < (local_4c[0] - iVar6) - 4U) goto LAB_008711ae;
    }
    FUN_00aef15c(iVar6,uVar7);
  }
  if (0xf < local_50) {
    uVar7 = local_50 + 1;
    iVar6 = local_64[0];
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_64[0] + -4);
      uVar7 = local_50 + 0x24;
      if (0x1f < (local_64[0] - iVar6) - 4U) {
LAB_008711ae:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar7);
  }
  luaL_unref(param_1,0xfff0b9d8,param_2);
  ExceptionList = local_10;
  return;
}

