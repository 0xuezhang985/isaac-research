/* Static decompiler output; not original source. Address 0x008f99c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_008f99c0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 ***pppuVar4;
  uint uVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  undefined4 *local_74;
  undefined4 ***local_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined8 local_5c;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 ***local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b07b5d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar1 = (int *)(in_ECX + 0x48);
  uVar10 = *(int *)(in_ECX + 0x58) - 1;
  if (*(uint *)(in_ECX + 0x58) < uVar10) {
    uVar10 = *(uint *)(in_ECX + 0x58);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54 = 0;
  piVar6 = piVar1;
  if (0xf < *(uint *)(in_ECX + 0x5c)) {
    piVar6 = (int *)*piVar1;
  }
  local_24 = uVar5;
  FUN_0040ccd0(piVar6,uVar10);
  local_14 = 0;
  piVar6 = (int *)FUN_004997f0("-dlc3/",6);
  local_6c = (undefined4 ***)*piVar6;
  iStack_68 = piVar6[1];
  iStack_64 = piVar6[2];
  iStack_60 = piVar6[3];
  local_5c = *(undefined8 *)(piVar6 + 4);
  piVar6[4] = 0;
  piVar6[5] = 0xf;
  *(undefined1 *)piVar6 = 0;
  local_14._0_1_ = 2;
  if (0xf < local_40) {
    uVar11 = local_40 + 1;
    uVar10 = local_54;
    if (0xfff < uVar11) {
      uVar10 = *(uint *)(local_54 - 4);
      uVar11 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar10) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar10,uVar11,uVar5);
  }
  uVar10 = param_2[4];
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0x7fffffffU - (int)local_5c < uVar10) {
    FUN_0040ccc0();
LAB_008f9c9f:
    FUN_0040ccc0();
    pcVar3 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar3)();
    return puVar9;
  }
  ppppuVar7 = &local_6c;
  if (0xf < local_5c._4_4_) {
    ppppuVar7 = (undefined4 ****)local_6c;
  }
  local_74 = param_2;
  if (0xf < (uint)param_2[5]) {
    local_74 = (undefined4 *)*param_2;
    uVar10 = param_2[4];
  }
  FUN_00421680(piVar1,uVar10,ppppuVar7,(int)local_5c,local_74,uVar10);
  local_14._0_1_ = 3;
  ppppuVar7 = &local_3c;
  if (0xf < uStack_28) {
    ppppuVar7 = (undefined4 ****)local_3c;
  }
  iVar8 = FUN_00a17180(ppppuVar7);
  if (iVar8 == 0) {
    puVar2 = param_2 + 4;
    uVar10 = 0x7fffffff - *(int *)(in_ECX + 0x58);
    if (uVar10 < *puVar2) goto LAB_008f9c9f;
    piVar6 = piVar1;
    if (0xf < *(uint *)(in_ECX + 0x5c)) {
      piVar6 = (int *)*piVar1;
    }
    if (0xf < (uint)param_2[5]) {
      param_2 = (undefined4 *)*param_2;
    }
    FUN_00421680(piVar1,uVar10,piVar6,*(int *)(in_ECX + 0x58),param_2,*puVar2);
    if (0xf < uStack_28) {
      uVar10 = uStack_28 + 1;
      ppppuVar7 = (undefined4 ****)local_3c;
      if (0xfff < uVar10) {
        ppppuVar7 = (undefined4 ****)local_3c[-1];
        uVar10 = uStack_28 + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar7))) goto LAB_008f9c94;
      }
      FUN_00aef15c(ppppuVar7,uVar10);
    }
    local_3c = (undefined4 ***)((uint)local_3c & 0xffffff00);
    if (local_5c._4_4_ < 0x10) {
      ExceptionList = local_1c;
      return param_1;
    }
    uVar10 = local_5c._4_4_ + 1;
    ppppuVar7 = (undefined4 ****)local_6c;
    if (uVar10 < 0x1000) goto LAB_008f9bb7;
    ppppuVar7 = (undefined4 ****)local_6c[-1];
    iVar8 = (int)local_6c - (int)ppppuVar7;
  }
  else {
    local_14._0_1_ = 4;
    FUN_00a648b0(0,0);
    pppuVar4 = local_3c;
    local_14._0_1_ = 3;
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    local_3c = (undefined4 ***)((uint)local_3c & 0xffffff00);
    *param_1 = pppuVar4;
    param_1[1] = uStack_38;
    param_1[2] = uStack_34;
    param_1[3] = uStack_30;
    *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_28,local_2c);
    if (local_5c._4_4_ < 0x10) {
      ExceptionList = local_1c;
      return param_1;
    }
    uVar10 = local_5c._4_4_ + 1;
    ppppuVar7 = (undefined4 ****)local_6c;
    if (uVar10 < 0x1000) goto LAB_008f9bb7;
    ppppuVar7 = (undefined4 ****)local_6c[-1];
    iVar8 = (int)local_6c - (int)ppppuVar7;
  }
  uStack_28 = 0xf;
  local_2c = 0;
  uVar10 = local_5c._4_4_ + 0x24;
  if (0x1f < iVar8 - 4U) {
LAB_008f9c94:
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_008f9bb7:
  uStack_28 = 0xf;
  local_2c = 0;
  FUN_00aef15c(ppppuVar7,uVar10);
  ExceptionList = local_1c;
  return param_1;
}

