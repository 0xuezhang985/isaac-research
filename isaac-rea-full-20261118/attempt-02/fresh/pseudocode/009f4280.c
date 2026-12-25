/* Static decompiler output; not original source. Address 0x009f4280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f4280(int param_1,int param_2,float *param_3,float param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong *puVar4;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *local_c8;
  char *local_c4;
  char *local_c0;
  char *local_bc;
  int local_b4 [4];
  undefined4 local_a4;
  uint local_a0;
  ulonglong local_9c;
  char local_94 [8];
  undefined4 local_8c;
  uint local_88;
  ulonglong local_84;
  char local_7c [8];
  undefined4 local_74;
  uint local_70;
  ulonglong local_6c;
  char local_64 [8];
  undefined4 local_5c;
  uint local_58;
  int local_54 [4];
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  char local_34 [8];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b102ff;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar7 = *(int *)(in_ECX + 4);
  if ((((iVar7 == 0) || (iVar9 = iVar7, *(int *)(iVar7 + 0x28) != 1)) && (iVar9 = 0, iVar7 != 0)) &&
     (*(int *)(iVar7 + 0x28) == 3)) {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = 0;
    local_14 = 0x1a;
    if (ABS(*param_3) <= ABS(param_3[1])) {
      iVar9 = (uint)(0.0 <= param_3[1]) * 2 + 1;
    }
    else {
      iVar9 = 2;
      if (*param_3 < 0.0) {
        iVar9 = 0;
      }
    }
    if (param_2 == 0) {
      ExceptionList = &local_1c;
      FUN_0040a6e0((&PTR_s_FloatChargeSide_00b816e4)[iVar9],(int)((param_4 * 30.0) / 18.0));
    }
    else if (param_2 == 1) {
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380((&PTR_s_FloatChargedSide_00b816f4)[iVar9],0);
    }
    else if ((param_2 == 2) && ((param_1 == 0x76 || (param_1 == 0xe5)))) {
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380((&PTR_s_Shoot2Side_00b816d4)[iVar9],0);
    }
    *(undefined4 *)(iVar7 + 0xd4c) = 1;
    *(bool *)(iVar7 + 0x148) = iVar9 == 0;
    ExceptionList = local_1c;
    return;
  }
  if (iVar9 == 0) {
    return;
  }
  local_a4 = 0;
  local_a0 = 0xf;
  local_b4[0] = 0;
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  switch(param_2) {
  case 0:
    builtin_strncpy(local_34,"Charge",7);
    local_28 = 0xf;
    local_2c = 0xe;
    local_3c = 0x6e776f4464616548;
    builtin_strncpy(local_64,"tCharge",8);
    local_58 = 0xf;
    local_5c = 0xf;
    local_6c = 0x6867695264616548;
    local_88 = 0xf;
    local_8c = 0xc;
    local_9c = 0x6843705564616548;
    builtin_strncpy(local_94,"arge",5);
    builtin_strncpy(local_7c,"Charge",7);
    local_70 = 0xf;
    local_74 = 0xe;
    local_84 = 0x7466654c64616548;
    local_14._0_1_ = 4;
    local_14._1_3_ = 0;
    if (ABS(*param_3) <= ABS(param_3[1])) {
      puVar4 = &local_9c;
      if (0.0 <= param_3[1]) {
        puVar4 = &local_3c;
      }
    }
    else if (0.0 <= *param_3) {
      puVar4 = &local_6c;
    }
    else {
      puVar4 = &local_84;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0040cf50(puVar4);
    local_14._0_1_ = 5;
    FUN_0040c310(local_54);
    local_14._0_1_ = 4;
    uVar1 = (undefined1)local_14;
    local_14._0_1_ = 4;
    if (0xf < local_40) {
      uVar8 = local_40 + 1;
      iVar7 = local_54[0];
      if (0xfff < uVar8) {
        iVar7 = *(int *)(local_54[0] + -4);
        uVar8 = local_40 + 0x24;
        if (0x1f < (local_54[0] - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    local_14._0_1_ = 3;
    if (0xf < local_70) {
      uVar8 = local_70 + 1;
      iVar7 = (int)(char *)local_84;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_84 + -4);
        uVar8 = local_70 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_84 - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    local_14._0_1_ = 2;
    if (0xf < local_88) {
      uVar8 = local_88 + 1;
      iVar7 = (int)(char *)local_9c;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_9c + -4);
        uVar8 = local_88 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_9c - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    local_14._0_1_ = 1;
    if (0xf < local_58) {
      uVar8 = local_58 + 1;
      iVar7 = (int)(ulonglong *)local_6c;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(ulonglong *)local_6c + -4);
        uVar8 = local_58 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(ulonglong *)local_6c - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    local_14._0_1_ = 0;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      iVar7 = (int)(char *)local_3c;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_3c + -4);
        uVar8 = local_28 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_3c - iVar7) - 4U) goto LAB_009f4c64;
      }
LAB_009f4577:
      local_14._0_1_ = 0;
      FUN_00aef15c(iVar7,uVar8);
    }
    break;
  case 1:
    puStack_20 = &stack0xfffffffc;
    local_bc = (char *)FUN_0040cf00(local_24);
    local_5c = 0x12;
    local_58 = 0x1f;
    local_6c = CONCAT44(local_6c._4_4_,local_bc);
    builtin_strncpy(local_bc,"HeadDownChargeFull",0x13);
    local_14._0_1_ = 6;
    local_c8 = (char *)FUN_0040cf00();
    local_74 = 0x13;
    local_70 = 0x1f;
    local_84 = CONCAT44(local_84._4_4_,local_c8);
    builtin_strncpy(local_c8,"HeadRightChargeFull",0x14);
    local_14._0_1_ = 7;
    local_c4 = (char *)FUN_0040cf00();
    local_2c = 0x10;
    builtin_strncpy(local_c4,"HeadUpChargeFull",0x11);
    local_28 = 0x1f;
    local_3c = CONCAT44(local_3c._4_4_,local_c4);
    local_14._0_1_ = 8;
    local_c0 = (char *)FUN_0040cf00();
    local_8c = 0x12;
    builtin_strncpy(local_c0,"HeadLeftChargeFull",0x13);
    local_88 = 0x1f;
    local_9c = CONCAT44(local_9c._4_4_,local_c0);
    local_14 = CONCAT31(local_14._1_3_,9);
    if (ABS(*param_3) <= ABS(param_3[1])) {
      if (0.0 <= param_3[1]) {
        FUN_0040cf50(&local_6c);
        local_bc = (char *)(ulonglong *)local_6c;
      }
      else {
        FUN_0040cf50(&local_3c);
        local_c4 = (char *)local_3c;
      }
    }
    else if (0.0 <= *param_3) {
      FUN_0040cf50(&local_84);
      local_c8 = (char *)local_84;
    }
    else {
      FUN_0040cf50(&local_9c);
      local_c0 = (char *)local_9c;
    }
    local_14._0_1_ = 10;
    FUN_0040c310(local_54);
    local_14._0_1_ = 9;
    if (0xf < local_40) {
      uVar8 = local_40 + 1;
      iVar7 = local_54[0];
      if (0xfff < uVar8) {
        iVar7 = *(int *)(local_54[0] + -4);
        uVar8 = local_40 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < (local_54[0] - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    local_14._0_1_ = 8;
    if (0xf < local_88) {
      uVar8 = local_88 + 1;
      pcVar5 = local_c0;
      if (0xfff < uVar8) {
        pcVar5 = *(char **)(local_c0 + -4);
        uVar8 = local_88 + 0x24;
        uVar1 = (undefined1)local_14;
        if ((char *)0x1f < local_c0 + (-4 - (int)pcVar5)) goto LAB_009f4c64;
      }
      FUN_00aef15c(pcVar5,uVar8);
    }
    local_14._0_1_ = 7;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      pcVar5 = local_c4;
      if (0xfff < uVar8) {
        pcVar5 = *(char **)(local_c4 + -4);
        uVar8 = local_28 + 0x24;
        uVar1 = (undefined1)local_14;
        if ((char *)0x1f < local_c4 + (-4 - (int)pcVar5)) goto LAB_009f4c64;
      }
      FUN_00aef15c(pcVar5,uVar8);
    }
    local_14._0_1_ = 6;
    if (0xf < local_70) {
      uVar8 = local_70 + 1;
      pcVar5 = local_c8;
      if (0xfff < uVar8) {
        pcVar5 = *(char **)(local_c8 + -4);
        uVar8 = local_70 + 0x24;
        uVar1 = (undefined1)local_14;
        if ((char *)0x1f < local_c8 + (-4 - (int)pcVar5)) goto LAB_009f4c64;
      }
      FUN_00aef15c(pcVar5,uVar8);
    }
    local_14._0_1_ = 0;
    if (0xf < local_58) {
      uVar8 = local_58 + 1;
      pcVar5 = local_bc;
      if (0xfff < uVar8) {
        pcVar5 = *(char **)(local_bc + -4);
        uVar8 = local_58 + 0x24;
        uVar1 = (undefined1)local_14;
        if ((char *)0x1f < local_bc + (-4 - (int)pcVar5)) goto LAB_009f4c64;
      }
      FUN_00aef15c(pcVar5,uVar8);
    }
    break;
  case 2:
    builtin_strncpy(local_34,"Shoot",6);
    local_28 = 0xf;
    local_2c = 0xd;
    local_3c = 0x6e776f4464616548;
    local_14._0_1_ = 0xb;
    local_14._1_3_ = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_0040c340("HeadRightShoot");
    local_14._0_1_ = 0xc;
    FUN_0040c340("HeadUpShoot");
    local_14._0_1_ = 0xd;
    FUN_0040c340("HeadLeftShoot");
    local_14._0_1_ = 0xe;
    uVar3 = FUN_007ad7e0(&local_6c,*param_3,param_3[1],local_54,&local_9c,&local_84,&local_3c);
    local_14._0_1_ = 0xf;
    FUN_0040c310(uVar3);
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    local_14._0_1_ = 0;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      iVar7 = (int)(char *)local_3c;
      if (0xfff < uVar8) {
        uVar8 = local_28 + 0x24;
        iVar7 = *(int *)((int)(char *)local_3c + -4);
        if (0x1f < ((int)(char *)local_3c - *(int *)((int)(char *)local_3c + -4)) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      goto LAB_009f4577;
    }
    break;
  case 3:
    puStack_20 = &stack0xfffffffc;
    FUN_0040c340("HeadDownShootAlt");
    local_14._0_1_ = 0x10;
    FUN_0040c340("HeadRightShootAlt");
    local_14._0_1_ = 0x11;
    FUN_0040c340("HeadUpShootAlt");
    local_14._0_1_ = 0x12;
    FUN_0040c340("HeadLeftShootAlt");
    local_14._0_1_ = 0x13;
    uVar3 = FUN_007ad7e0(&local_6c,*param_3,param_3[1],local_54,&local_9c,&local_3c,&local_84);
    local_14._0_1_ = 0x14;
    FUN_0040c310(uVar3);
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    local_14._0_1_ = 0;
    FUN_0040d040();
  }
  iVar2 = (int)param_4;
  iVar6 = DAT_00c7169c + 0x2a404;
  piVar10 = local_b4;
  iVar7 = iVar6;
  uVar3 = FUN_0072fd10(param_1);
  FUN_0075a700(extraout_ECX,uVar3,iVar6,piVar10,iVar2,iVar7);
  if (param_2 == 2) {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = 0;
    FUN_0040ccd0("HeadDown",8);
    local_14._0_1_ = 0x15;
    local_74 = 0;
    local_70 = 0xf;
    local_84 = local_84 & 0xffffffff00000000;
    FUN_0040ccd0("HeadRight",9);
    local_14._0_1_ = 0x16;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffffff00000000;
    FUN_0040ccd0("HeadUp",6);
    local_14._0_1_ = 0x17;
    local_8c = 0;
    local_88 = 0xf;
    local_9c = local_9c & 0xffffffff00000000;
    FUN_0040ccd0("HeadLeft",8);
    local_14._0_1_ = 0x18;
    if (ABS(*param_3) <= ABS(param_3[1])) {
      puVar4 = &local_3c;
      if (0.0 <= param_3[1]) {
        puVar4 = (ulonglong *)local_54;
      }
    }
    else if (0.0 <= *param_3) {
      puVar4 = &local_84;
    }
    else {
      puVar4 = &local_9c;
    }
    FUN_0040cf50(puVar4);
    local_14._0_1_ = 0x19;
    if ((ulonglong *)(iVar9 + 0x1320) != &local_6c) {
      puVar4 = &local_6c;
      if (0xf < local_58) {
        puVar4 = (ulonglong *)local_6c;
      }
      FUN_0040ccd0(puVar4,local_5c);
    }
    FUN_0040d040();
    if (0xf < local_88) {
      uVar8 = local_88 + 1;
      iVar7 = (int)(char *)local_9c;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_9c + -4);
        uVar8 = local_88 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_9c - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      iVar7 = (int)(char *)local_3c;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_3c + -4);
        uVar8 = local_28 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_3c - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    if (0xf < local_70) {
      uVar8 = local_70 + 1;
      iVar7 = (int)(char *)local_84;
      if (0xfff < uVar8) {
        iVar7 = *(int *)((int)(char *)local_84 + -4);
        uVar8 = local_70 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)(char *)local_84 - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
    if (0xf < local_40) {
      uVar8 = local_40 + 1;
      iVar7 = local_54[0];
      if (0xfff < uVar8) {
        iVar7 = *(int *)(local_54[0] + -4);
        uVar8 = local_40 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < (local_54[0] - iVar7) - 4U) goto LAB_009f4c64;
      }
      FUN_00aef15c(iVar7,uVar8);
    }
  }
  if (0xf < local_a0) {
    uVar8 = local_a0 + 1;
    iVar7 = local_b4[0];
    if (0xfff < uVar8) {
      iVar7 = *(int *)(local_b4[0] + -4);
      uVar8 = local_a0 + 0x24;
      uVar1 = (undefined1)local_14;
      if (0x1f < (local_b4[0] - iVar7) - 4U) {
LAB_009f4c64:
        local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar8);
  }
  ExceptionList = local_1c;
  return;
}

