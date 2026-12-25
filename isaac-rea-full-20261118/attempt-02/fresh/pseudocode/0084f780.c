/* Static decompiler output; not original source. Address 0x0084f780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084f780(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  uint local_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  uint local_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined1 local_d8 [104];
  int local_70;
  uint local_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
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
  puStack_18 = &LAB_00b03290;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (param_1 == 0) {
    return;
  }
  iVar10 = *(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c);
  ExceptionList = &local_1c;
  puVar4 = &stack0xfffffffc;
  if (iVar10 / 0x68 + (iVar10 >> 0x1f) != iVar10 >> 0x1f) {
    FUN_00856840(iVar10,local_24);
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x2c);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  puVar6 = (undefined4 *)FUN_0072ff10(&local_3c,0x14);
  if ((undefined4 *)(param_2 + 8) != puVar6) {
    FUN_0040d040();
    uVar9 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *(undefined4 *)(param_2 + 8) = *puVar6;
    *(undefined4 *)(param_2 + 0xc) = uVar9;
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    *(undefined4 *)(param_2 + 0x14) = uVar3;
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(puVar6 + 4);
    puVar6[4] = 0;
    puVar6[5] = 0xf;
    *(undefined1 *)puVar6 = 0;
  }
  if (0xf < local_2c._4_4_) {
    uVar11 = local_2c._4_4_ + 1;
    uVar12 = local_3c;
    if (0xfff < uVar11) {
      uVar12 = *(uint *)(local_3c - 4);
      uVar11 = local_2c._4_4_ + 0x24;
      if (0x1f < (local_3c - uVar12) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar12,uVar11);
  }
  iVar10 = *(int *)(param_1 + 0x58) >> 1;
  if (0 < iVar10) {
    FUN_0084da20();
    local_14 = 0;
    if (*(int *)(param_1 + 0x5c) < *(int *)(param_1 + 0x58)) {
      FUN_00840540();
      local_14._0_1_ = 3;
      puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
      local_58 = *puVar7;
      uStack_54 = puVar7[1];
      uStack_50 = puVar7[2];
      uStack_4c = puVar7[3];
      local_48 = *(undefined8 *)(puVar7 + 4);
      puVar7[4] = 0;
      puVar7[5] = 0xf;
      *(undefined1 *)puVar7 = 0;
      local_14._0_1_ = 4;
      puVar7 = (uint *)FUN_004997f0(" empty red health",0x11);
      local_3c = *puVar7;
      uStack_38 = puVar7[1];
      uStack_34 = puVar7[2];
      uStack_30 = puVar7[3];
      local_2c = *(undefined8 *)(puVar7 + 4);
      puVar7[4] = 0;
      puVar7[5] = 0xf;
      *(undefined1 *)puVar7 = 0;
      FUN_004215a0(&local_3c);
      if (0xf < local_2c._4_4_) {
        uVar11 = local_2c._4_4_ + 1;
        uVar12 = local_3c;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_3c - 4);
          uVar11 = local_2c._4_4_ + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
        }
        FUN_00aef15c(uVar12,uVar11);
      }
      local_14._0_1_ = 3;
      if (0xf < local_48._4_4_) {
        uVar11 = local_48._4_4_ + 1;
        uVar12 = local_58;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_58 - 4);
          iVar8 = local_58 - uVar12;
          goto joined_r0x0084fb02;
        }
        goto LAB_0084f9b2;
      }
    }
    else {
      FUN_00840540();
      local_14._0_1_ = 1;
      puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
      local_58 = *puVar7;
      uStack_54 = puVar7[1];
      uStack_50 = puVar7[2];
      uStack_4c = puVar7[3];
      local_48 = *(undefined8 *)(puVar7 + 4);
      puVar7[4] = 0;
      puVar7[5] = 0xf;
      *(undefined1 *)puVar7 = 0;
      local_14._0_1_ = 2;
      puVar7 = (uint *)FUN_004997f0(" health",7);
      local_3c = *puVar7;
      uStack_38 = puVar7[1];
      uStack_34 = puVar7[2];
      uStack_30 = puVar7[3];
      local_2c = *(undefined8 *)(puVar7 + 4);
      puVar7[4] = 0;
      puVar7[5] = 0xf;
      *(undefined1 *)puVar7 = 0;
      FUN_004215a0(&local_3c);
      if (0xf < local_2c._4_4_) {
        uVar11 = local_2c._4_4_ + 1;
        uVar12 = local_3c;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_3c - 4);
          uVar11 = local_2c._4_4_ + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
        }
        FUN_00aef15c(uVar12,uVar11);
      }
      local_14._0_1_ = 1;
      if (0xf < local_48._4_4_) {
        uVar11 = local_48._4_4_ + 1;
        uVar12 = local_58;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_58 - 4);
          iVar8 = local_58 - uVar12;
joined_r0x0084fb02:
          uVar11 = local_48._4_4_ + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < iVar8 - 4U) goto LAB_0084fa04;
        }
LAB_0084f9b2:
        FUN_00aef15c(uVar12,uVar11);
      }
    }
    local_14._0_1_ = 0;
    local_48 = 0xf00000000;
    local_58 = local_58 & 0xffffff00;
    if (0xf < local_5c) {
      uVar12 = local_5c + 1;
      iVar8 = local_70;
      if (0xfff < uVar12) {
        iVar8 = *(int *)(local_70 + -4);
        uVar12 = local_5c + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_70 - iVar8) - 4U) goto LAB_0084fa04;
      }
      FUN_00aef15c(iVar8,uVar12);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),local_d8);
    }
    else {
      FUN_008568a0(local_d8);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
  iVar8 = *(int *)(param_1 + 0x5c);
  if (0 < iVar8) {
    if (iVar8 < 0x18) {
      iVar10 = (iVar8 >> 1) - iVar10;
      if (iVar10 < 1) goto LAB_0084fd11;
      FUN_0084da20();
      local_14 = 6;
      uVar9 = FUN_00840540();
      local_14._0_1_ = 7;
      FUN_00856390(uVar9);
      local_14._0_1_ = 8;
      uVar9 = FUN_0060c790(" red heart");
      FUN_004215a0(uVar9);
      if (0xf < local_2c._4_4_) {
        uVar11 = local_2c._4_4_ + 1;
        uVar12 = local_3c;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_3c - 4);
          uVar11 = local_2c._4_4_ + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
        }
        FUN_00aef15c(uVar12,uVar11);
      }
      local_14._0_1_ = 7;
      local_2c = 0xf00000000;
      local_3c = local_3c & 0xffffff00;
      if (0xf < local_48._4_4_) {
        uVar11 = local_48._4_4_ + 1;
        uVar12 = local_58;
        if (0xfff < uVar11) {
          uVar12 = *(uint *)(local_58 - 4);
          uVar11 = local_48._4_4_ + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_58 - uVar12) - 4) goto LAB_0084fa04;
        }
        FUN_00aef15c(uVar12,uVar11);
      }
      local_14._0_1_ = 6;
      local_48 = 0xf00000000;
      local_58 = local_58 & 0xffffff00;
      if (0xf < local_5c) {
        uVar12 = local_5c + 1;
        iVar8 = local_70;
        if (0xfff < uVar12) {
          iVar8 = *(int *)(local_70 + -4);
          uVar12 = local_5c + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_70 - iVar8) - 4U) goto LAB_0084fa04;
        }
        FUN_00aef15c(iVar8,uVar12);
      }
      if (iVar10 != 1) {
        FUN_004997f0(&DAT_00b6614c,1);
      }
      FUN_00856280(local_d8);
    }
    else {
      FUN_0084da20();
      local_14 = 5;
      FUN_0040ccd0("Heals all red hearts",0x14);
      if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
        FUN_00856650(*(int *)(param_2 + 0x30),local_d8);
      }
      else {
        FUN_008568a0(local_d8);
        *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
      }
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
LAB_0084fd11:
  if (0 < *(int *)(param_1 + 0x60)) {
    FUN_0084da20();
    local_14 = 9;
    FUN_00840540();
    local_14._0_1_ = 10;
    puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
    local_3c = *puVar7;
    uStack_38 = puVar7[1];
    uStack_34 = puVar7[2];
    uStack_30 = puVar7[3];
    local_2c = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 0xb;
    puVar7 = (uint *)FUN_004997f0(" soul heart",0xb);
    uStack_50 = *puVar7;
    uStack_4c = puVar7[1];
    local_48 = *(undefined8 *)(puVar7 + 2);
    uVar1 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_0040d040();
    local_158 = uStack_50;
    uStack_154 = uStack_4c;
    uStack_150 = (undefined4)local_48;
    uStack_14c = local_48._4_4_;
    local_14._0_1_ = 10;
    uVar5 = (undefined1)local_14;
    local_14._0_1_ = 10;
    local_148 = uVar1;
    if (0xf < local_2c._4_4_) {
      uVar11 = local_2c._4_4_ + 1;
      uVar12 = local_3c;
      if (0xfff < uVar11) {
        uVar12 = *(uint *)(local_3c - 4);
        uVar11 = local_2c._4_4_ + 0x24;
        if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
      }
      FUN_00aef15c(uVar12,uVar11);
    }
    local_14._0_1_ = 9;
    local_2c = 0xf00000000;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_5c) {
      uVar12 = local_5c + 1;
      iVar10 = local_70;
      if (0xfff < uVar12) {
        iVar10 = *(int *)(local_70 + -4);
        uVar12 = local_5c + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_70 - iVar10) - 4U) goto LAB_0084fa04;
      }
      FUN_00aef15c(iVar10,uVar12);
    }
    if (*(int *)(param_1 + 0x60) != 2) {
      FUN_004997f0(&DAT_00b6614c,1);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),&local_158);
    }
    else {
      FUN_008568a0(&local_158);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
  if (0 < *(int *)(param_1 + 100)) {
    FUN_0084da20();
    local_14 = 0xc;
    FUN_00840540();
    local_14._0_1_ = 0xd;
    puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
    local_3c = *puVar7;
    uStack_38 = puVar7[1];
    uStack_34 = puVar7[2];
    uStack_30 = puVar7[3];
    local_2c = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 0xe;
    puVar7 = (uint *)FUN_004997f0(" black heart",0xc);
    uStack_50 = *puVar7;
    uStack_4c = puVar7[1];
    local_48 = *(undefined8 *)(puVar7 + 2);
    uVar1 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_0040d040();
    local_1c0 = uStack_50;
    uStack_1bc = uStack_4c;
    uStack_1b8 = (undefined4)local_48;
    uStack_1b4 = local_48._4_4_;
    local_14._0_1_ = 0xd;
    local_1b0 = uVar1;
    if (0xf < local_2c._4_4_) {
      uVar11 = local_2c._4_4_ + 1;
      uVar12 = local_3c;
      if (0xfff < uVar11) {
        uVar12 = *(uint *)(local_3c - 4);
        uVar11 = local_2c._4_4_ + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
      }
      FUN_00aef15c(uVar12,uVar11);
    }
    local_14._0_1_ = 0xc;
    local_2c = 0xf00000000;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_5c) {
      uVar12 = local_5c + 1;
      iVar10 = local_70;
      if (0xfff < uVar12) {
        iVar10 = *(int *)(local_70 + -4);
        uVar12 = local_5c + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_70 - iVar10) - 4U) goto LAB_0084fa04;
      }
      FUN_00aef15c(iVar10,uVar12);
    }
    if (*(int *)(param_1 + 100) != 2) {
      FUN_004997f0(&DAT_00b6614c,1);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),&local_1c0);
    }
    else {
      FUN_008568a0(&local_1c0);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
  if (0 < *(int *)(param_1 + 0x68)) {
    FUN_0084da20();
    local_14 = 0xf;
    FUN_00840540();
    local_14._0_1_ = 0x10;
    puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
    local_3c = *puVar7;
    uStack_38 = puVar7[1];
    uStack_34 = puVar7[2];
    uStack_30 = puVar7[3];
    local_2c = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 0x11;
    puVar7 = (uint *)FUN_004997f0(" bomb",5);
    uStack_50 = *puVar7;
    uStack_4c = puVar7[1];
    local_48 = *(undefined8 *)(puVar7 + 2);
    uVar1 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_0040d040();
    local_228 = uStack_50;
    uStack_224 = uStack_4c;
    uStack_220 = (undefined4)local_48;
    uStack_21c = local_48._4_4_;
    local_14._0_1_ = 0x10;
    local_218 = uVar1;
    if (0xf < local_2c._4_4_) {
      uVar11 = local_2c._4_4_ + 1;
      uVar12 = local_3c;
      if (0xfff < uVar11) {
        uVar12 = *(uint *)(local_3c - 4);
        uVar11 = local_2c._4_4_ + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_3c - uVar12) - 4) goto LAB_0084fa04;
      }
      FUN_00aef15c(uVar12,uVar11);
    }
    local_14._0_1_ = 0xf;
    local_2c = 0xf00000000;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_5c) {
      uVar12 = local_5c + 1;
      iVar10 = local_70;
      if (0xfff < uVar12) {
        iVar10 = *(int *)(local_70 + -4);
        uVar12 = local_5c + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_70 - iVar10) - 4U) goto LAB_0084fa04;
      }
      FUN_00aef15c(iVar10,uVar12);
    }
    if (1 < *(int *)(param_1 + 0x68)) {
      FUN_004997f0(&DAT_00b6614c,1);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),&local_228);
    }
    else {
      FUN_008568a0(&local_228);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
  if (0 < *(int *)(param_1 + 0x6c)) {
    FUN_0084da20();
    local_14 = 0x12;
    FUN_00840540();
    local_14._0_1_ = 0x13;
    puVar7 = (uint *)FUN_00651b10(0,&DAT_00b6d15c,1);
    local_3c = *puVar7;
    uStack_38 = puVar7[1];
    uStack_34 = puVar7[2];
    uStack_30 = puVar7[3];
    local_2c = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 0x14;
    puVar7 = (uint *)FUN_004997f0(&DAT_00b6e3ac,4);
    local_58 = *puVar7;
    uStack_54 = puVar7[1];
    uStack_50 = puVar7[2];
    uStack_4c = puVar7[3];
    local_48 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_004215a0(&local_58);
    if (0xf < local_48._4_4_) {
      uVar11 = local_48._4_4_ + 1;
      uVar12 = local_58;
      if (0xfff < uVar11) {
        uVar12 = *(uint *)(local_58 - 4);
        uVar11 = local_48._4_4_ + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_58 - uVar12) - 4) goto LAB_0084fa04;
      }
      FUN_00aef15c(uVar12,uVar11);
    }
    local_14._0_1_ = 0x13;
    if (0xf < local_2c._4_4_) {
      uVar11 = local_2c._4_4_ + 1;
      uVar12 = local_3c;
      if (0xfff < uVar11) {
        uVar12 = *(uint *)(local_3c - 4);
        uVar11 = local_2c._4_4_ + 0x24;
        uVar5 = (undefined1)local_14;
        if (0x1f < (local_3c - uVar12) - 4) {
LAB_0084fa04:
          local_14._0_1_ = uVar5;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar12,uVar11);
    }
    local_2c = 0xf00000000;
    local_3c = local_3c & 0xffffff00;
    local_14 = CONCAT31(local_14._1_3_,0x12);
    FUN_0040d040();
    if (1 < *(int *)(param_1 + 0x6c)) {
      FUN_004997f0(&DAT_00b6614c,1);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),local_d8);
    }
    else {
      FUN_008568a0(local_d8);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    local_14 = 0xffffffff;
    FUN_0084dbc0();
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    FUN_0084da20();
    local_14 = 0x15;
    uVar9 = FUN_00840540();
    local_14._0_1_ = 0x16;
    FUN_00856390(uVar9);
    local_14._0_1_ = 0x17;
    uVar9 = FUN_0060c790(" coin");
    FUN_004215a0(uVar9);
    FUN_0040d040();
    FUN_0040d040();
    local_14 = CONCAT31(local_14._1_3_,0x15);
    FUN_0040d040();
    if (1 < *(int *)(param_1 + 0x70)) {
      FUN_004997f0(&DAT_00b6614c,1);
    }
    if (*(int *)(param_2 + 0x30) == *(int *)(param_2 + 0x34)) {
      FUN_00856650(*(int *)(param_2 + 0x30),local_d8);
    }
    else {
      FUN_008568a0(local_d8);
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x68;
    }
    FUN_0084dbc0();
  }
  ExceptionList = local_1c;
  return;
}

