/* Static decompiler output; not original source. Address 0x007bebb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007bebb0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar7;
  undefined4 extraout_ECX_03;
  int iVar8;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  uint uVar9;
  uint uVar10;
  int local_78;
  int *local_74;
  int local_70;
  int local_6c [5];
  uint local_58;
  int local_54 [5];
  uint local_40;
  char *local_3c [3];
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar8 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affefd;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar2;
  if (*(char *)(in_ECX + 0x20a9) != '\0') {
    FUN_007d9b70();
    ExceptionList = local_1c;
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x13c0);
  if ((iVar4 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar4)) {
    local_70 = 0;
  }
  else {
    local_70 = iVar4 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  }
  *(undefined4 *)(in_ECX + 0x1898) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1894) = 0xffffffff;
  if (*(int *)(iVar8 + 0x26584) == 0x1e) {
    uVar10 = 0;
    puStack_20 = &stack0xfffffffc;
    do {
      local_3c[0] = (char *)FUN_0040cf00(uVar2);
      local_2c = 0x26;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/characters/costumes/NiceLilith.png",0x27);
      local_14 = 0;
      FUN_0040bf30(uVar10,local_3c);
      local_14 = 0xffffffff;
      uVar5 = extraout_ECX;
      if (0xf < local_28) {
        uVar9 = local_28 + 1;
        pcVar7 = local_3c[0];
        if (0xfff < uVar9) {
          pcVar7 = *(char **)(local_3c[0] + -4);
          uVar9 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar7)) goto LAB_007bee2a;
        }
        FUN_00aef15c(pcVar7,uVar9);
        uVar5 = extraout_ECX_00;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0xf);
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(local_70 + 0x2c) == 0) goto LAB_007bee4a;
    uVar2 = 0;
    local_74 = (int *)(local_70 + 0x1c);
    local_78 = in_ECX;
    puStack_20 = &stack0xfffffffc;
    do {
      FUN_0040bf30(uVar2,local_74);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xf);
    local_74 = (int *)FUN_0040b430("ghost");
    in_ECX = local_78;
    uVar5 = extraout_ECX_01;
    if (local_74 != (int *)0x0) {
      uVar5 = *(undefined4 *)(local_78 + 0x13c0);
      uVar3 = FUN_004562f0(local_54);
      local_14 = 1;
      uVar5 = FUN_0075b540(local_3c,uVar3,0xffffffff,uVar5,0,0);
      local_14._0_1_ = 2;
      if ((undefined4 *)*local_74 == (undefined4 *)0x0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)*local_74;
      }
      FUN_0040bf30(uVar3,uVar5);
      local_14 = CONCAT31(local_14._1_3_,1);
      uVar5 = extraout_ECX_02;
      if (0xf < local_28) {
        uVar2 = local_28 + 1;
        pcVar7 = local_3c[0];
        if (0xfff < uVar2) {
          pcVar7 = *(char **)(local_3c[0] + -4);
          uVar2 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar7)) goto LAB_007bee2a;
        }
        FUN_00aef15c(pcVar7,uVar2);
        uVar5 = extraout_ECX_03;
      }
      local_14 = 0xffffffff;
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
      if (0xf < local_40) {
        uVar2 = local_40 + 1;
        iVar8 = local_54[0];
        if (0xfff < uVar2) {
          iVar8 = *(int *)(local_54[0] + -4);
          uVar2 = local_40 + 0x24;
          if (0x1f < (local_54[0] - iVar8) - 4U) {
LAB_007bee2a:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar2);
        uVar5 = extraout_ECX_04;
      }
    }
  }
  FUN_0040c000(uVar5);
LAB_007bee4a:
  iVar8 = *(int *)(local_70 + 0xac);
  if (iVar8 == -1) {
    FUN_0075bf00();
  }
  else if ((iVar8 < 0) ||
          (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 <= iVar8)) {
    FUN_0075d1d0(0,0);
  }
  else {
    FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + iVar8 * 4),0);
  }
  iVar8 = DAT_00c71678;
  if ((((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
      (iVar4 = FUN_00706940(), *(char *)(iVar4 + 0x6c) == '\0')) &&
     ((*(int *)(in_ECX + 0x13c0) != 0x23 && (*(int *)(in_ECX + 0x13c0) != 0x28)))) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x39) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x38);
    }
    FUN_0075d1d0(uVar5,0);
    iVar8 = DAT_00c71678;
  }
  local_78 = 0x36;
  FUN_004288a0(local_30,&local_78);
  if ((((*(char *)(local_28 + 0xd) == '\0') && (*(int *)(local_28 + 0x10) < 0x37)) &&
      (local_28 != *(uint *)(iVar8 + 0x1bbd8))) ||
     (uVar5 = extraout_ECX_05, *(int *)(iVar8 + 0x2663c) == 0x13)) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x41) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x40);
    }
    FUN_0075d1d0(uVar5,0);
    uVar5 = extraout_ECX_06;
    iVar8 = DAT_00c71678;
  }
  if ((*(int *)(iVar8 + 0x26584) == 0x2a) && (*(int *)(in_ECX + 0x13c0) == 0x23)) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x1a9) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1a8);
    }
    FUN_0075d1d0(uVar5,0);
    uVar5 = extraout_ECX_07;
  }
  puVar6 = (undefined4 *)FUN_00694de0(local_6c,uVar5);
  if ((undefined4 *)(in_ECX + 0x13c4) != puVar6) {
    FUN_0040d040();
    uVar5 = puVar6[1];
    uVar3 = puVar6[2];
    uVar1 = puVar6[3];
    *(undefined4 *)(in_ECX + 0x13c4) = *puVar6;
    *(undefined4 *)(in_ECX + 0x13c8) = uVar5;
    *(undefined4 *)(in_ECX + 0x13cc) = uVar3;
    *(undefined4 *)(in_ECX + 0x13d0) = uVar1;
    *(undefined8 *)(in_ECX + 0x13d4) = *(undefined8 *)(puVar6 + 4);
    puVar6[4] = 0;
    puVar6[5] = 0xf;
    *(undefined1 *)puVar6 = 0;
  }
  if (0xf < local_58) {
    uVar2 = local_58 + 1;
    iVar8 = local_6c[0];
    if (0xfff < uVar2) {
      iVar8 = *(int *)(local_6c[0] + -4);
      uVar2 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar2);
  }
  ExceptionList = local_1c;
  return;
}

