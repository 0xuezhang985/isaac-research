/* Static decompiler output; not original source. Address 0x00680080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00680080(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 ****ppppuVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 ****ppppuVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined4 ***local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined8 local_94;
  uint local_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined8 local_7c;
  char *local_74;
  undefined4 local_64;
  uint local_60;
  undefined4 ***local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined8 local_4c;
  char *local_44;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8098;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"***************************************\n",local_14);
  FUN_00a112c0(1,"*     Shader Initialization Start     *\n");
  FUN_00a112c0(1,"***************************************\n");
  FUN_00a112c0(1,"Initialize ColorOffset Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  local_44 = (char *)FUN_0040cf00();
  local_34 = 0x12;
  local_30 = 0x1f;
  builtin_strncpy(local_44,"resources/shaders/",0x13);
  local_8 = 0;
  puVar3 = (uint *)FUN_004997f0("coloroffset",0xb);
  local_2c = *puVar3;
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  uStack_20 = puVar3[3];
  local_1c = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 0xf;
  *(undefined1 *)puVar3 = 0;
  local_8._0_1_ = 1;
  piVar4 = (int *)FUN_004997f0(&DAT_00b65240,3);
  local_5c = (undefined4 ***)*piVar4;
  iStack_58 = piVar4[1];
  iStack_54 = piVar4[2];
  iStack_50 = piVar4[3];
  uVar1 = *(undefined8 *)(piVar4 + 4);
  piVar4[4] = 0;
  piVar4[5] = 0xf;
  *(undefined1 *)piVar4 = 0;
  local_8._0_1_ = 2;
  local_4c._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  ppppuVar10 = &local_5c;
  if (0xf < local_4c._4_4_) {
    ppppuVar10 = (undefined4 ****)local_5c;
  }
  local_64 = 0;
  local_60 = 0xf;
  local_74 = (char *)0x0;
  local_4c = uVar1;
  local_74 = (char *)FUN_0040cf00();
  local_64 = 0x12;
  local_60 = 0x1f;
  builtin_strncpy(local_74,"resources/shaders/",0x13);
  local_8._0_1_ = 3;
  puVar3 = (uint *)FUN_004997f0("basic_colored_textured",0x16);
  local_8c = *puVar3;
  uStack_88 = puVar3[1];
  uStack_84 = puVar3[2];
  uStack_80 = puVar3[3];
  local_7c = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 0xf;
  *(undefined1 *)puVar3 = 0;
  local_8._0_1_ = 4;
  piVar4 = (int *)FUN_004997f0(&DAT_00b651ac,3);
  local_a4 = (undefined4 ***)*piVar4;
  iStack_a0 = piVar4[1];
  iStack_9c = piVar4[2];
  iStack_98 = piVar4[3];
  uVar1 = *(undefined8 *)(piVar4 + 4);
  piVar4[4] = 0;
  piVar4[5] = 0xf;
  *(undefined1 *)piVar4 = 0;
  local_8._0_1_ = 5;
  local_94._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  ppppuVar5 = &local_a4;
  if (0xf < local_94._4_4_) {
    ppppuVar5 = (undefined4 ****)local_a4;
  }
  local_94 = uVar1;
  FUN_00a147e0("ColorOffset",&PTR_s_Position_00c0f8f0,ppppuVar5,ppppuVar10);
  local_8._0_1_ = 4;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 4;
  if (0xf < local_94._4_4_) {
    uVar12 = local_94._4_4_ + 1;
    ppppuVar10 = (undefined4 ****)local_a4;
    if (0xfff < uVar12) {
      ppppuVar10 = (undefined4 ****)local_a4[-1];
      uVar12 = local_94._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_a4 + (-4 - (int)ppppuVar10))) goto LAB_006804ab;
    }
    FUN_00aef15c(ppppuVar10,uVar12);
  }
  local_8._0_1_ = 3;
  local_94 = 0xf00000000;
  local_a4 = (undefined4 ***)((uint)local_a4 & 0xffffff00);
  if (0xf < local_7c._4_4_) {
    uVar13 = local_7c._4_4_ + 1;
    uVar12 = local_8c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_8c - 4);
      uVar13 = local_7c._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_8c - uVar12) - 4) goto LAB_006804ab;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_8._0_1_ = 2;
  local_7c = 0xf00000000;
  local_8c = local_8c & 0xffffff00;
  if (0xf < local_60) {
    uVar12 = local_60 + 1;
    pcVar11 = local_74;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(local_74 + -4);
      uVar12 = local_60 + 0x24;
      uVar2 = (undefined1)local_8;
      if ((char *)0x1f < local_74 + (-4 - (int)pcVar11)) goto LAB_006804ab;
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  local_8._0_1_ = 1;
  local_64 = 0;
  local_60 = 0xf;
  local_74 = (char *)((uint)local_74 & 0xffffff00);
  if (0xf < local_4c._4_4_) {
    uVar12 = local_4c._4_4_ + 1;
    ppppuVar10 = (undefined4 ****)local_5c;
    if (0xfff < uVar12) {
      ppppuVar10 = (undefined4 ****)local_5c[-1];
      uVar12 = local_4c._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (uint)((int)local_5c + (-4 - (int)ppppuVar10))) goto LAB_006804ab;
    }
    FUN_00aef15c(ppppuVar10,uVar12);
  }
  local_8._0_1_ = 0;
  local_4c = 0xf00000000;
  local_5c = (undefined4 ***)((uint)local_5c & 0xffffff00);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_006804ab;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  local_1c = 0xf00000000;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(local_44 + -4);
      uVar12 = local_30 + 0x24;
      uVar2 = (undefined1)local_8;
      if ((char *)0x1f < local_44 + (-4 - (int)pcVar11)) {
LAB_006804ab:
        local_8._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize ColorOffset Attribute Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  local_44 = (char *)FUN_0040cf00();
  local_34 = 0x12;
  local_30 = 0x1f;
  builtin_strncpy(local_44,"resources/shaders/",0x13);
  local_8 = 6;
  puVar3 = (uint *)FUN_004997f0("coloroffset_attr",0x10);
  local_8c = *puVar3;
  uStack_88 = puVar3[1];
  uStack_84 = puVar3[2];
  uStack_80 = puVar3[3];
  local_7c = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 0xf;
  *(undefined1 *)puVar3 = 0;
  local_8._0_1_ = 7;
  piVar4 = (int *)FUN_004997f0(&DAT_00b65240,3);
  local_a4 = (undefined4 ***)*piVar4;
  iStack_a0 = piVar4[1];
  iStack_9c = piVar4[2];
  iStack_98 = piVar4[3];
  uVar1 = *(undefined8 *)(piVar4 + 4);
  piVar4[4] = 0;
  piVar4[5] = 0xf;
  *(undefined1 *)piVar4 = 0;
  local_8._0_1_ = 8;
  local_94._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  ppppuVar10 = &local_a4;
  if (0xf < local_94._4_4_) {
    ppppuVar10 = (undefined4 ****)local_a4;
  }
  local_64 = 0;
  local_60 = 0xf;
  local_74 = (char *)0x0;
  local_94 = uVar1;
  local_74 = (char *)FUN_0040cf00();
  local_64 = 0x12;
  local_60 = 0x1f;
  builtin_strncpy(local_74,"resources/shaders/",0x13);
  local_8._0_1_ = 9;
  puVar3 = (uint *)FUN_004997f0("coloroffset_attr",0x10);
  local_2c = *puVar3;
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  uStack_20 = puVar3[3];
  local_1c = *(undefined8 *)(puVar3 + 4);
  puVar3[4] = 0;
  puVar3[5] = 0xf;
  *(undefined1 *)puVar3 = 0;
  local_8._0_1_ = 10;
  piVar4 = (int *)FUN_004997f0(&DAT_00b651ac,3);
  local_5c = (undefined4 ***)*piVar4;
  iStack_58 = piVar4[1];
  iStack_54 = piVar4[2];
  iStack_50 = piVar4[3];
  uVar1 = *(undefined8 *)(piVar4 + 4);
  piVar4[4] = 0;
  piVar4[5] = 0xf;
  *(undefined1 *)piVar4 = 0;
  local_8._0_1_ = 0xb;
  local_4c._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  ppppuVar5 = &local_5c;
  if (0xf < local_4c._4_4_) {
    ppppuVar5 = (undefined4 ****)local_5c;
  }
  local_4c = uVar1;
  FUN_00a147e0("ColorOffsetAttr",&PTR_s_Position_00bf93ec,ppppuVar5,ppppuVar10);
  local_8._0_1_ = 10;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 10;
  if (0xf < local_4c._4_4_) {
    uVar12 = local_4c._4_4_ + 1;
    ppppuVar10 = (undefined4 ****)local_5c;
    if (0xfff < uVar12) {
      ppppuVar10 = (undefined4 ****)local_5c[-1];
      uVar12 = local_4c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_5c + (-4 - (int)ppppuVar10))) goto LAB_00680896;
    }
    FUN_00aef15c(ppppuVar10,uVar12);
  }
  local_8._0_1_ = 9;
  local_4c = 0xf00000000;
  local_5c = (undefined4 ***)((uint)local_5c & 0xffffff00);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00680896;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_8._0_1_ = 8;
  local_1c = 0xf00000000;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_60) {
    uVar12 = local_60 + 1;
    pcVar11 = local_74;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(local_74 + -4);
      uVar12 = local_60 + 0x24;
      uVar2 = (undefined1)local_8;
      if ((char *)0x1f < local_74 + (-4 - (int)pcVar11)) goto LAB_00680896;
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  local_8._0_1_ = 7;
  local_64 = 0;
  local_60 = 0xf;
  local_74 = (char *)((uint)local_74 & 0xffffff00);
  if (0xf < local_94._4_4_) {
    uVar12 = local_94._4_4_ + 1;
    ppppuVar10 = (undefined4 ****)local_a4;
    if (0xfff < uVar12) {
      ppppuVar10 = (undefined4 ****)local_a4[-1];
      uVar12 = local_94._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (uint)((int)local_a4 + (-4 - (int)ppppuVar10))) goto LAB_00680896;
    }
    FUN_00aef15c(ppppuVar10,uVar12);
  }
  local_8._0_1_ = 6;
  local_94 = 0xf00000000;
  local_a4 = (undefined4 ***)((uint)local_a4 & 0xffffff00);
  if (0xf < local_7c._4_4_) {
    uVar13 = local_7c._4_4_ + 1;
    uVar12 = local_8c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_8c - 4);
      uVar13 = local_7c._4_4_ + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_8c - uVar12) - 4) goto LAB_00680896;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  local_7c = 0xf00000000;
  local_8c = local_8c & 0xffffff00;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(local_44 + -4);
      uVar12 = local_30 + 0x24;
      uVar2 = (undefined1)local_8;
      if ((char *)0x1f < local_44 + (-4 - (int)pcVar11)) {
LAB_00680896:
        local_8._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Color Offset Dogma Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0xc;
  FUN_0060c790("coloroffset_dogma");
  local_8._0_1_ = 0xd;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0xe;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0xf;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x10;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x11;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("ColorOffsetDogma",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0xe);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00680a2d;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00680a2d:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Color Offset Gold Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x12;
  FUN_0060c790("coloroffset_gold");
  local_8._0_1_ = 0x13;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x14;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x15;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x16;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x17;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("ColorOffsetGold",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x14);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00680bc4;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00680bc4:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Color Offset Champion Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x18;
  FUN_0060c790("coloroffset_champion");
  local_8._0_1_ = 0x19;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x1a;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x1b;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x1c;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x1d;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("ColorOffsetChampion",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x1a);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00680d5b;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00680d5b:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Pixelation Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x1e;
  FUN_0060c790("pixelation");
  local_8._0_1_ = 0x1f;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x20;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x21;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x22;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x23;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("Pixelation",&PTR_s_Position_00c0f8d8,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x20);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00680ef2;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00680ef2:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Bloom Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x24;
  FUN_0060c790("bloom");
  local_8._0_1_ = 0x25;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x26;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x27;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x28;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x29;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("Bloom",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x26);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00681089;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00681089:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Colormod Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x2a;
  FUN_0060c790("colormod");
  local_8._0_1_ = 0x2b;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x2c;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x2d;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x2e;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x2f;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("ColorMod",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x2c);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00681220;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00681220:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Color Correction Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x30;
  FUN_0060c790("colorcorrection");
  local_8._0_1_ = 0x31;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x32;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x33;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x34;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x35;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("ColorCorrection",&PTR_s_Position_00c0f8d8,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x32);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_006813b7;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_006813b7:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize HQ4X Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x36;
  FUN_0060c790(&DAT_00b65454);
  local_8._0_1_ = 0x37;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x38;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x39;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x3a;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x3b;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0(&DAT_00b650bc,&PTR_s_Position_00c0f8d8,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x38);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_0068154e;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_0068154e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize OldTV Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x3c;
  FUN_0060c790("oldtv");
  local_8._0_1_ = 0x3d;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x3e;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x3f;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x40;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x41;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("OldTV",&PTR_s_Position_00c0f8d8,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x3e);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_006816e5;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_006816e5:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Shockwave Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x42;
  FUN_0060c790("shockwave");
  local_8._0_1_ = 0x43;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x44;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x45;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x46;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x47;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("Shockwave",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x44);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c = 0xf00000000;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Hallucination Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x48;
  FUN_0060c790("hallucination");
  local_8._0_1_ = 0x49;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x4a;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x4b;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x4c;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x4d;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("Hallucination",&PTR_s_Position_00c0f8d8,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x4a);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00681a19;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00681a19:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Background Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x4e;
  FUN_0060c790(&DAT_00b654f0);
  local_8._0_1_ = 0x4f;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x50;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x51;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x52;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x53;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("Background",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x50);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_00681bb0;
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    pcVar11 = local_44;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)((int)local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < ((int)local_44 - (int)pcVar11) - 4U) {
LAB_00681bb0:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  FUN_00a112c0(1,"Initialize Water Overlay Shader\n");
  local_34 = 0;
  local_30 = 0xf;
  local_44 = (char *)0x0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8 = 0x54;
  FUN_0060c790("water_overlay");
  local_8._0_1_ = 0x55;
  puVar6 = (undefined4 *)FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x56;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  local_1c._0_4_ = 0;
  local_1c._4_4_ = 0xf;
  local_2c = 0;
  FUN_0040ccd0("resources/shaders/",0x12);
  local_8._0_1_ = 0x57;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x58;
  puVar7 = (undefined4 *)FUN_0060c790(&DAT_00b651ac);
  local_8._0_1_ = 0x59;
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  FUN_00a147e0("WaterOverlay",&PTR_s_Position_00c0f8f0,puVar7,puVar6);
  FUN_0040d040();
  FUN_0040d040();
  local_8 = CONCAT31(local_8._1_3_,0x56);
  if (0xf < local_1c._4_4_) {
    uVar13 = local_1c._4_4_ + 1;
    uVar12 = local_2c;
    if (0xfff < uVar13) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar13 = local_1c._4_4_ + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar12,uVar13);
  }
  local_1c = 0xf00000000;
  local_2c = local_2c & 0xffffff00;
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"Initialize Dizzy Shader\n");
  FUN_0040c340("resources/shaders/");
  local_8 = 0x5a;
  FUN_0060c790("dizzy");
  local_8._0_1_ = 0x5b;
  FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x5c;
  uVar8 = FUN_0040d0c0();
  FUN_0040c340("resources/shaders/");
  local_8._0_1_ = 0x5d;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x5e;
  FUN_0060c790(&DAT_00b651ac);
  local_8 = CONCAT31(local_8._1_3_,0x5f);
  uVar9 = FUN_0040d0c0();
  FUN_00a147e0("Dizzy",&PTR_s_Position_00c0f8d8,uVar9,uVar8);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"Initialize Heat Wave Shader\n");
  FUN_0040c340("resources/shaders/");
  local_8 = 0x60;
  FUN_0060c790("heat_wave");
  local_8._0_1_ = 0x61;
  FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x62;
  uVar8 = FUN_0040d0c0();
  FUN_0040c340("resources/shaders/");
  local_8._0_1_ = 99;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 100;
  FUN_0060c790(&DAT_00b651ac);
  local_8 = CONCAT31(local_8._1_3_,0x65);
  uVar9 = FUN_0040d0c0();
  FUN_00a147e0("HeatWave",&PTR_s_Position_00c0f8f0,uVar9,uVar8);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"Initialize Mirror Shader\n");
  FUN_0040c340("resources/shaders/");
  local_8 = 0x66;
  FUN_0060c790("mirror");
  local_8._0_1_ = 0x67;
  FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x68;
  uVar8 = FUN_0040d0c0();
  FUN_0040c340("resources/shaders/");
  local_8._0_1_ = 0x69;
  FUN_0060c790("basic_textured");
  local_8._0_1_ = 0x6a;
  FUN_0060c790(&DAT_00b651ac);
  local_8 = CONCAT31(local_8._1_3_,0x6b);
  uVar9 = FUN_0040d0c0();
  FUN_00a147e0("Mirror",&PTR_s_Position_00c0f8d8,uVar9,uVar8);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"Initialize Water Surface Shader\n");
  FUN_0040c340("resources/shaders/");
  local_8 = 0x6c;
  FUN_0060c790("water");
  local_8._0_1_ = 0x6d;
  FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x6e;
  uVar8 = FUN_0040d0c0();
  FUN_0040c340("resources/shaders/");
  local_8._0_1_ = 0x6f;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x70;
  FUN_0060c790(&DAT_00b651ac);
  local_8 = CONCAT31(local_8._1_3_,0x71);
  uVar9 = FUN_0040d0c0();
  FUN_00a147e0("WaterSurface",&PTR_s_Position_00c0f8f0,uVar9,uVar8);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"Initialize Water Surface V2 Shader\n");
  FUN_0040c340("resources/shaders/");
  local_8 = 0x72;
  FUN_0060c790("water_v2");
  local_8._0_1_ = 0x73;
  FUN_0060c790(&DAT_00b65240);
  local_8._0_1_ = 0x74;
  uVar8 = FUN_0040d0c0();
  FUN_0040c340("resources/shaders/");
  local_8._0_1_ = 0x75;
  FUN_0060c790("basic_colored_textured");
  local_8._0_1_ = 0x76;
  FUN_0060c790(&DAT_00b651ac);
  local_8 = CONCAT31(local_8._1_3_,0x77);
  uVar9 = FUN_0040d0c0();
  FUN_00a147e0("WaterSurfaceV2",&PTR_s_Position_00c0f8f0,uVar9,uVar8);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  FUN_0040d040();
  FUN_00a112c0(1,"***************************************\n");
  FUN_00a112c0(1,"*      Shader Initialization End      *\n");
  FUN_00a112c0(1,"***************************************\n");
  ExceptionList = local_10;
  return;
}

