/* Static decompiler output; not original source. Address 0x00948200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00948200(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  char *****pppppcVar5;
  byte *pbVar6;
  int iVar7;
  int in_ECX;
  byte *pbVar8;
  char *pcVar9;
  char ****ppppcVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int local_54 [4];
  undefined4 local_44;
  uint local_40;
  char ****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b7c5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00(local_24);
  local_2c = 0x25;
  local_28 = 0x2f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6168432f;
  local_3c[0][5] = (char ***)0x74636172;
  local_3c[0][6] = (char ***)0x654d7265;
  local_3c[0][7] = (char ***)0x4742756e;
  local_3c[0][8] = (char ***)0x6d6e612e;
  *(char *)(local_3c[0] + 9) = '2';
  *(char *)((int)local_3c[0] + 0x25) = '\0';
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    pppppcVar5 = (char *****)local_3c[0];
    if (0xfff < uVar11) {
      pppppcVar5 = (char *****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)pppppcVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar5,uVar11);
  }
  uVar15 = 3;
  uVar13 = 0x948303;
  FUN_0040b220(3);
  FUN_0040c550(in_ECX + 0xfe0);
  FUN_00408640(uVar13,uVar15);
  piVar4 = (int *)FUN_0040b220(3);
  if (*piVar4 == 0) {
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (char ****)0x0;
  }
  else {
    FUN_0040cf50(*piVar4 + 0x20);
  }
  local_14 = 1;
  pppppcVar5 = local_3c;
  if (0xf < local_28) {
    pppppcVar5 = (char *****)local_3c[0];
  }
  FUN_0040e740(pppppcVar5);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    pppppcVar5 = (char *****)local_3c[0];
    if (0xfff < uVar11) {
      pppppcVar5 = (char *****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)pppppcVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar5,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0x3b0);
  if (pbVar2 == (byte *)0x0) {
LAB_009483f9:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x3c0) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_009483e6:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_009483eb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_009483e6;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_009483eb:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x3c0) == '\0'))))
    goto LAB_009483f9;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6761502f;
  local_3c[0][5] = (char ***)0x61775365;
  local_3c[0][6] = (char ***)0x64695770;
  local_3c[0][7] = (char ***)0x2e746567;
  local_3c[0][8] = (char ***)0x326d6e61;
  *(char *)(local_3c[0] + 9) = '\0';
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0xdec);
  if (pbVar2 == (byte *)0x0) {
LAB_00948513:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xdfc) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00948500:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_00948505;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00948500;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00948505:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xdfc) == '\0'))))
    goto LAB_00948513;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x2a;
  local_28 = 0x2f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6168432f;
  local_3c[0][5] = (char ***)0x74636172;
  local_3c[0][6] = (char ***)0x654d7265;
  local_3c[0][7] = (char ***)0x4742756e;
  local_3c[0][8] = (char ***)0x72747845;
  local_3c[0][9] = (char ***)0x6e612e61;
  *(undefined2 *)(local_3c[0] + 10) = 0x326d;
  *(char *)((int)local_3c[0] + 0x2a) = '\0';
  local_14 = 3;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0xf00);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)((uint)local_3c[0] & 0xffffff00);
  if (pbVar2 == (byte *)0x0) {
LAB_00948653:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xf10) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00948640:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_00948645;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00948640;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00948645:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xf10) == '\0'))))
    goto LAB_00948653;
  }
  if (*(int *)(DAT_00c7169c + 0xf24) < 1) {
    pcVar14 = "Disappear";
  }
  else {
    pcVar14 = "Appear";
  }
  cVar3 = FUN_0040a5d0(pcVar14,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xf10) = 1;
  }
  if (*(int *)(in_ECX + 0xf00) != 0) {
    FUN_00408d00(*(int *)(*(int *)(in_ECX + 0xf00) + 0x30) + -1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  pcVar14 = (&PTR_s_gfx_ui_main_menu_CharacterMenu_a_00b24120)[*(int *)(in_ECX + 0xdb4) * 3];
  pcVar9 = pcVar14;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar14,(int)pcVar9 - (int)(pcVar14 + 1));
  local_14 = 4;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  if (*(uint *)(in_ECX + 0x10) < 0x12) {
    FUN_0040a380((&PTR_s_00_Random_00b24140)
                 [(*(uint *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xdb4) * 0x12) * 6],0);
  }
  FUN_0094d500();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  pcVar14 = (&PTR_s_gfx_ui_main_menu_CharacterMenu_a_00b24120)[*(int *)(in_ECX + 0xdb4) * 3];
  pcVar9 = pcVar14;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar14,(int)pcVar9 - (int)(pcVar14 + 1));
  local_14 = 5;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0x188);
  if (pbVar2 == (byte *)0x0) {
LAB_00948883:
    cVar3 = FUN_0040a5d0("BloodStain",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x198) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar14 = "BloodStain";
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_00948870:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_00948875;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_00948870;
      pbVar6 = pbVar6 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00948875:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x198) == '\0'))))
    goto LAB_00948883;
  }
  uVar11 = 0;
  if (*(int *)(in_ECX + 0x1d4) != 0) {
    do {
      iVar7 = FUN_0040b220(uVar11);
      uVar11 = uVar11 + 1;
      *(undefined4 *)(iVar7 + 0x78) = DAT_00c35e78;
      *(undefined4 *)(iVar7 + 0x7c) = DAT_00c35e7c;
      *(undefined4 *)(iVar7 + 0x80) = DAT_00c35e80;
      *(undefined4 *)(iVar7 + 0x84) = DAT_00c35e84;
      *(undefined4 *)(iVar7 + 0x88) = DAT_00c35e88;
    } while (uVar11 < *(uint *)(in_ECX + 0x1d4));
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6168432f;
  local_3c[0][5] = (char ***)0x74636172;
  local_3c[0][6] = (char ***)0x654d7265;
  local_3c[0][7] = (char ***)0x612e756e;
  *(undefined2 *)(local_3c[0] + 8) = 0x6d6e;
  *(char *)((int)local_3c[0] + 0x22) = '2';
  *(char *)((int)local_3c[0] + 0x23) = '\0';
  local_14 = 6;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0x29c);
  if (pbVar2 == (byte *)0x0) {
LAB_00948a03:
    cVar3 = FUN_0040a5d0("Greed",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x2ac) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar14 = "Greed";
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_009489f0:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_009489f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_009489f0;
      pbVar6 = pbVar6 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_009489f5:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x2ac) == '\0'))))
    goto LAB_00948a03;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  pcVar14 = (&PTR_s_gfx_ui_main_menu_CharacterPortra_00b24124)[*(int *)(in_ECX + 0xdb4) * 3];
  pcVar9 = pcVar14;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar14,(int)pcVar9 - (int)(pcVar14 + 1));
  local_14 = 7;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0xb54);
  if (pbVar2 == (byte *)0x0) {
LAB_00948b05:
    cVar3 = FUN_0040a5d0(&DAT_00b7bbf0,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xb64) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b7bbf0;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00948af2:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_00948af7;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00948af2;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00948af7:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xb64) == '\0'))))
    goto LAB_00948b05;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6565532f;
  local_3c[0][5] = (char ***)0x746e4564;
  local_3c[0][6] = (char ***)0x612e7972;
  *(undefined2 *)(local_3c[0] + 7) = 0x6d6e;
  *(char *)((int)local_3c[0] + 0x1e) = '2';
  *(char *)((int)local_3c[0] + 0x1f) = '\0';
  local_14 = 8;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  pbVar2 = *(byte **)(in_ECX + 0xc84);
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00948c20:
        uVar11 = -(uint)bVar12 | 1;
        goto LAB_00948c25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00948c20;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00948c25:
    if ((uVar11 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xc94) != '\0'))))
    goto LAB_00948c51;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xc94) = 1;
  }
LAB_00948c51:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x26;
  local_28 = 0x2f;
  *local_3c[0] = (char ***)0x2f786667;
  local_3c[0][1] = (char ***)0x6d2f6975;
  local_3c[0][2] = (char ***)0x206e6961;
  local_3c[0][3] = (char ***)0x756e656d;
  local_3c[0][4] = (char ***)0x6669442f;
  local_3c[0][5] = (char ***)0x75636966;
  local_3c[0][6] = (char ***)0x5779746c;
  local_3c[0][7] = (char ***)0x65676469;
  local_3c[0][8] = (char ***)0x6e612e74;
  *(undefined2 *)(local_3c[0] + 9) = 0x326d;
  *(char *)((int)local_3c[0] + 0x26) = '\0';
  local_14 = 9;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)((uint)local_3c[0] & 0xffffff00);
  if ((*(char *)(DAT_00c7169c + 0x1a1) == '\0') &&
     (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  pcVar14 = "Unlocked";
  if (bVar12) {
    pcVar14 = "AB+";
  }
  FUN_0040a380(pcVar14,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  FUN_0040ccd0("gfx/ui/main menu/SeedWidget.anm2",0x20);
  local_14 = 10;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  FUN_0040ccd0("gfx/ui/main menu/WinStreakWidget.anm2",0x25);
  local_14 = 0xb;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ****)0x0;
  FUN_0040ccd0("gfx/ui/main menu/SeedSelectionWidget.anm2",0x29);
  local_14 = 0xc;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    ppppcVar10 = local_3c[0];
    if (0xfff < uVar11) {
      ppppcVar10 = (char ****)local_3c[0][-1];
      uVar11 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppcVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar10,uVar11);
  }
  FUN_0040a380(&DAT_00b7bd88,0);
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = 0;
  FUN_0040ccd0("gfx/ui/main menu/SeedUnlockPaper.anm2",0x25);
  local_14 = 0xd;
  FUN_0040bd50(local_54,1);
  if (0xf < local_40) {
    uVar11 = local_40 + 1;
    iVar7 = local_54[0];
    if (0xfff < uVar11) {
      iVar7 = *(int *)(local_54[0] + -4);
      uVar11 = local_40 + 0x24;
      if (0x1f < (local_54[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar11);
  }
  ExceptionList = local_1c;
  return;
}

