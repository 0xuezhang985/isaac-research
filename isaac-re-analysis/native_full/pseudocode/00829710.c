/* Static decompiler output; not original source. Address 0x00829710 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00829710(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_EDX;
  undefined4 uVar6;
  undefined4 local_74 [5];
  int local_60;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b01b18;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = 0;
  local_4c = 0xf;
  local_60 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_20 = 0;
  local_24 = 0;
  local_8 = 0;
  local_74[0] = 0;
  local_28 = 0;
  puVar2 = in_EDX;
  if (0xf < (uint)in_EDX[5]) {
    puVar2 = (undefined4 *)*in_EDX;
  }
  local_14 = uVar1;
  piVar3 = (int *)FUN_00a178d0(puVar2,0);
  if (piVar3 == (int *)0x0) {
    if (0xf < (uint)in_EDX[5]) {
      in_EDX = (undefined4 *)*in_EDX;
    }
    FUN_00a112c0(1,"[error] Could not open %s\n",in_EDX);
    FUN_00829920(local_74);
    if (local_4c < 0x10) {
      ExceptionList = local_10;
      return;
    }
    uVar1 = local_4c + 1;
    iVar5 = local_60;
    if (uVar1 < 0x1000) goto LAB_00829805;
    iVar5 = *(int *)(local_60 + -4);
    iVar4 = local_60 - iVar5;
  }
  else {
    iVar5 = (**(code **)(*piVar3 + 4))(uVar1);
    iVar4 = FUN_00a0f4e0();
    (**(code **)(*piVar3 + 0x14))(iVar4,1,iVar5);
    *(undefined1 *)(iVar4 + iVar5) = 0;
    (**(code **)*piVar3)(1);
    FUN_00413b90();
    local_8._0_1_ = 1;
    uVar6 = 0x829878;
    FUN_004155d0(iVar4);
    FUN_00413c70(&DAT_00b1c17c,uVar6,iVar4);
    FUN_00829af0(local_74);
    FUN_0040d040();
    local_8._0_1_ = 2;
    FUN_00414730();
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_00a648b0(0,0);
    FUN_00829920(local_74);
    if (local_4c < 0x10) {
      ExceptionList = local_10;
      return;
    }
    uVar1 = local_4c + 1;
    iVar5 = local_60;
    if (uVar1 < 0x1000) goto LAB_00829805;
    iVar5 = *(int *)(local_60 + -4);
    iVar4 = local_60 - iVar5;
  }
  uVar1 = local_4c + 0x24;
  if (0x1f < iVar4 - 4U) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_00829805:
  FUN_00aef15c(iVar5,uVar1);
  ExceptionList = local_10;
  return;
}

