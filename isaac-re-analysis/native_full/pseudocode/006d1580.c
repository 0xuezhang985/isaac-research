/* Static decompiler output; not original source. Address 0x006d1580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006d1580(undefined4 param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afab6d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_48 = (float)param_1;
  local_60 = (int *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_60 = (int *)FUN_00a0f4c0(8,local_24);
  local_60[1] = 0;
  *local_60 = (int)&local_60;
  local_14 = 0;
  if ((((((*(uint *)(in_ECX + 0x16c) & 0x400) != 0) ||
        (iVar4 = *(int *)(in_ECX + 0x2c), iVar4 == 0xb)) || (iVar4 == 10)) ||
      ((iVar4 == 0xc || (iVar4 == 0xd)))) || (iVar4 == 4)) {
    FUN_006c20e0(&local_60);
    iVar4 = local_5c;
    iVar7 = local_58;
    if (local_50 != 0) {
      do {
        local_50 = local_50 + -1;
      } while (local_50 != 0);
      local_54 = 0;
      local_50 = 0;
    }
    while (iVar7 != 0) {
      iVar1 = *(int *)(iVar4 + -4 + iVar7 * 4);
      iVar7 = iVar7 + -1;
      if (iVar1 != 0) {
        FUN_00aef15c(iVar1,0x14);
        iVar4 = local_5c;
      }
    }
    if (iVar4 != 0) {
      uVar8 = local_58 * 4;
      iVar7 = iVar4;
      if (0xfff < uVar8) {
        iVar7 = *(int *)(iVar4 + -4);
        uVar8 = uVar8 + 0x23;
        if (0x1f < (iVar4 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    piVar2 = local_60;
    local_58 = 0;
    local_5c = 0;
    local_60 = (int *)0x0;
    FUN_00aef15c(piVar2,8);
    ExceptionList = local_1c;
    return param_1;
  }
  local_44 = *(undefined4 *)(in_ECX + 0x3dc);
  uStack_40 = *(undefined4 *)(in_ECX + 0x3e0);
  uStack_3c = *(undefined4 *)(in_ECX + 0x3e4);
  uStack_38 = *(undefined4 *)(in_ECX + 1000);
  puVar6 = &local_44;
  if (param_2 != '\0') {
    puVar6 = (undefined4 *)(in_ECX + 0x3dc);
  }
  if ((iVar4 == 2) || (iVar4 == 3)) {
    cVar3 = FUN_006f8100();
    if (cVar3 == '\0') {
      local_4c = 0.25;
    }
    else {
      local_4c = 0.1;
    }
    fVar9 = (float10)FUN_007e9080();
    local_48 = (float)fVar9;
    if (local_4c <= local_48) goto LAB_006d17dc;
    cVar3 = FUN_0044bfb0(0x16);
    if (cVar3 != '\0') {
      local_34 = *puVar6;
      local_30 = 0xb00000001;
      local_28 = 6;
      iVar4 = FUN_007e9020(5);
      if (iVar4 != 0) goto LAB_006d17dc;
    }
    iVar4 = FUN_009bea80(0x16);
    if (iVar4 < 2) {
      uVar5 = FUN_007e90f0();
      uVar11 = 3;
    }
    else {
      uVar5 = FUN_007e90f0();
      uVar11 = 6;
    }
LAB_006d17d0:
    uVar10 = 10;
  }
  else {
    cVar3 = FUN_006f8100();
    if (cVar3 == '\0') {
      local_4c = 0.25;
    }
    else {
      local_4c = 0.1;
    }
    fVar9 = (float10)FUN_007e9080();
    local_48 = (float)fVar9;
    if (local_4c <= local_48) goto LAB_006d17dc;
    fVar9 = (float10)FUN_007e9080();
    local_48 = (float)fVar9;
    if (local_48 < 0.25) {
      cVar3 = FUN_0044bfb0(0x16);
      if (cVar3 != '\0') {
        local_34 = *puVar6;
        local_30 = 0xb00000001;
        local_28 = 6;
        iVar4 = FUN_007e9020(5);
        if (iVar4 != 0) goto LAB_006d1719;
      }
      uVar5 = FUN_007e90f0();
      uVar11 = 0;
      goto LAB_006d17d0;
    }
LAB_006d1719:
    uVar5 = FUN_007e90f0();
    uVar11 = 0;
    uVar10 = 0x14;
  }
  FUN_006b84e0(5,uVar10,uVar11,uVar5,0);
LAB_006d17dc:
  FUN_006c20e0(&local_60);
  FUN_006b84c0();
  ExceptionList = local_1c;
  return param_1;
}

