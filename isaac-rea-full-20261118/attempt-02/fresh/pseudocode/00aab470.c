/* Static decompiler output; not original source. Address 0x00aab470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aab470(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int in_ECX;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int local_cc;
  uint local_b8;
  int local_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined8 local_a4;
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_74;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined8 local_44;
  uint local_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b150f3;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar7 = FUN_00aaac60(local_24);
  local_14 = 0;
  local_5c = 0;
  local_58 = 0xf;
  local_6c = 0;
  pcVar11 = param_2;
  do {
    cVar3 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(param_2,(int)pcVar11 - (int)(param_2 + 1));
  local_14._0_1_ = 1;
  puVar8 = (uint *)FUN_00651b10(0,&DAT_00b6d4d0,1);
  local_54 = *puVar8;
  uStack_50 = puVar8[1];
  uStack_4c = puVar8[2];
  uStack_48 = puVar8[3];
  local_44 = *(undefined8 *)(puVar8 + 4);
  puVar8[4] = 0;
  puVar8[5] = 0xf;
  *(undefined1 *)puVar8 = 0;
  local_14._0_1_ = 2;
  piVar9 = (int *)FUN_004997f0(&DAT_00b66134,1);
  local_84 = *piVar9;
  iStack_80 = piVar9[1];
  iStack_7c = piVar9[2];
  iStack_78 = piVar9[3];
  local_74 = *(undefined8 *)(piVar9 + 4);
  piVar9[4] = 0;
  piVar9[5] = 0xf;
  *(undefined1 *)piVar9 = 0;
  local_14._0_1_ = 3;
  FUN_00431070(in_ECX,&local_84,uVar7);
  local_14._0_1_ = 4;
  puVar8 = (uint *)FUN_004997f0(&DAT_00ba90e4,2);
  local_3c = *puVar8;
  uStack_38 = puVar8[1];
  uStack_34 = puVar8[2];
  uStack_30 = puVar8[3];
  local_2c = *(undefined8 *)(puVar8 + 4);
  puVar8[4] = 0;
  puVar8[5] = 0xf;
  *(undefined1 *)puVar8 = 0;
  local_14._0_1_ = 5;
  puVar1 = param_1 + 4;
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  piVar10 = (int *)FUN_004997f0(param_1,*puVar1);
  piVar9 = (int *)(in_ECX + 4);
  iVar13 = *piVar10;
  iVar12 = piVar10[1];
  iVar5 = piVar10[2];
  iVar6 = piVar10[3];
  uVar2 = *(undefined8 *)(piVar10 + 4);
  piVar10[4] = 0;
  piVar10[5] = 0xf;
  *(undefined1 *)piVar10 = 0;
  local_b4 = iVar13;
  iStack_b0 = iVar12;
  iStack_ac = iVar5;
  iStack_a8 = iVar6;
  local_a4 = uVar2;
  if (piVar9 == &local_b4) {
    local_a4._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
    if (0xf < local_a4._4_4_) {
      uVar15 = local_a4._4_4_ + 1;
      iVar12 = iVar13;
      if (0xfff < uVar15) {
        iVar12 = *(int *)(iVar13 + -4);
        uVar15 = local_a4._4_4_ + 0x24;
        if (0x1f < (iVar13 - iVar12) - 4U) goto LAB_00aab848;
      }
      FUN_00aef15c(iVar12,uVar15);
      uVar2 = local_a4;
    }
  }
  else {
    FUN_0040d040();
    *piVar9 = iVar13;
    *(int *)(in_ECX + 8) = iVar12;
    *(int *)(in_ECX + 0xc) = iVar5;
    *(int *)(in_ECX + 0x10) = iVar6;
    *(undefined8 *)(in_ECX + 0x14) = uVar2;
    uVar2 = local_a4;
  }
  local_a4 = uVar2;
  local_14._0_1_ = 4;
  if (0xf < local_2c._4_4_) {
    uVar14 = local_2c._4_4_ + 1;
    uVar15 = local_3c;
    if (0xfff < uVar14) {
      uVar15 = *(uint *)(local_3c - 4);
      uVar14 = local_2c._4_4_ + 0x24;
      if (0x1f < (local_3c - uVar15) - 4) goto LAB_00aab848;
    }
    FUN_00aef15c(uVar15,uVar14);
  }
  local_14._0_1_ = 3;
  local_2c = 0xf00000000;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_88) {
    uVar14 = local_88 + 1;
    uVar15 = local_9c;
    if (0xfff < uVar14) {
      uVar15 = *(uint *)(local_9c - 4);
      uVar14 = local_88 + 0x24;
      if (0x1f < (local_9c - uVar15) - 4) goto LAB_00aab848;
    }
    FUN_00aef15c(uVar15,uVar14);
  }
  local_14._0_1_ = 2;
  local_8c = 0;
  local_88 = 0xf;
  local_9c = local_9c & 0xffffff00;
  if (0xf < local_74._4_4_) {
    uVar15 = local_74._4_4_ + 1;
    iVar13 = local_84;
    if (0xfff < uVar15) {
      iVar13 = *(int *)(local_84 + -4);
      uVar15 = local_74._4_4_ + 0x24;
      if (0x1f < (local_84 - iVar13) - 4U) goto LAB_00aab848;
    }
    FUN_00aef15c(iVar13,uVar15);
  }
  local_14._0_1_ = 1;
  if (0xf < local_44._4_4_) {
    uVar14 = local_44._4_4_ + 1;
    uVar15 = local_54;
    if (0xfff < uVar14) {
      uVar15 = *(uint *)(local_54 - 4);
      uVar14 = local_44._4_4_ + 0x24;
      if (0x1f < (local_54 - uVar15) - 4) goto LAB_00aab848;
    }
    FUN_00aef15c(uVar15,uVar14);
  }
  local_14._0_1_ = 0;
  local_44 = 0xf00000000;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_58) {
    uVar14 = local_58 + 1;
    uVar15 = local_6c;
    if (0xfff < uVar14) {
      uVar15 = *(uint *)(local_6c - 4);
      uVar14 = local_58 + 0x24;
      if (0x1f < (local_6c - uVar15) - 4) goto LAB_00aab848;
    }
    FUN_00aef15c(uVar15,uVar14);
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c = local_6c & 0xffffff00;
  if (0xf < local_b8) {
    uVar15 = local_b8 + 1;
    iVar13 = local_cc;
    if (0xfff < uVar15) {
      iVar13 = *(int *)(local_cc + -4);
      uVar15 = local_b8 + 0x24;
      if (0x1f < (local_cc - iVar13) - 4U) {
LAB_00aab848:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar15);
  }
  iVar13 = *(int *)(in_ECX + 0x14);
  if (0x7fffffffU - iVar13 < 7) {
    FUN_0040ccc0();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (0xf < *(uint *)(in_ECX + 0x18)) {
    piVar9 = (int *)*piVar9;
  }
  FUN_00421680(in_ECX,iVar13,"FATAL: ",7,piVar9,iVar13);
  local_14 = 6;
  (*(code *)PTR_FUN_00c5aa7c)(&local_84);
  if (0xf < local_74._4_4_) {
    uVar15 = local_74._4_4_ + 1;
    iVar13 = local_84;
    if (0xfff < uVar15) {
      iVar13 = *(int *)(local_84 + -4);
      uVar15 = local_74._4_4_ + 0x24;
      if (0x1f < (local_84 - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar15);
  }
  ExceptionList = local_1c;
  return;
}

