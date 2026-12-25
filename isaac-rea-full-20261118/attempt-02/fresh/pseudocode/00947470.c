/* Static decompiler output; not original source. Address 0x00947470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00947470(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  byte *pbVar10;
  char *pcVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_5c [4];
  int *local_58;
  undefined1 local_54 [24];
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b71d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_58 = in_ECX;
  local_24 = uVar5;
  local_3c[0] = (char *)FUN_0040cf00(uVar5);
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterMenu.anm2",0x24);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar12 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  pbVar2 = (byte *)in_ECX[0x1d];
  if (pbVar2 == (byte *)0x0) {
LAB_009475be:
    cVar4 = FUN_0040a5d0(&DAT_00b7bbf0,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x21) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b7bbf0;
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_009475a0:
        uVar12 = -(uint)bVar13 | 1;
        goto LAB_009475a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_009475a0;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar12 = 0;
LAB_009475a5:
    if ((uVar12 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x21] == '\0')))) goto LAB_009475be;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar5);
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterMenu.anm2",0x24);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)in_ECX[0x62];
  if (pbVar2 == (byte *)0x0) {
LAB_009476e3:
    cVar4 = FUN_0040a5d0("BloodStain",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x66) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar11 = "BloodStain";
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_009476d0:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_009476d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_009476d0;
      pbVar6 = pbVar6 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009476d5:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x66] == '\0')))) goto LAB_009476e3;
  }
  uVar5 = 0;
  if (local_58[0x75] != 0) {
    do {
      iVar7 = FUN_0040b220(uVar5);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar7 + 0x78) = DAT_00c35e78;
      *(undefined4 *)(iVar7 + 0x7c) = DAT_00c35e7c;
      *(undefined4 *)(iVar7 + 0x80) = DAT_00c35e80;
      *(undefined4 *)(iVar7 + 0x84) = DAT_00c35e84;
      *(undefined4 *)(iVar7 + 0x88) = DAT_00c35e88;
    } while (uVar5 < (uint)local_58[0x75]);
  }
  piVar3 = local_58;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterMenu.anm2",0x24);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)piVar3[0xa7];
  if (pbVar2 == (byte *)0x0) {
LAB_00947874:
    cVar4 = FUN_0040a5d0("Greed",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar3 + 0xab) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar11 = "Greed";
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_00947850:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_00947855;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_00947850;
      pbVar6 = pbVar6 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00947855:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && ((char)piVar3[0xab] == '\0')))) goto LAB_00947874;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x25;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterMenuBG.anm2",0x26);
  local_14 = 3;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)piVar3[0xec];
  if (pbVar2 == (byte *)0x0) {
LAB_009479a4:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar3 + 0xf0) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00947980:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_00947985;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00947980;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00947985:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && ((char)piVar3[0xf0] == '\0')))) goto LAB_009479a4;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/PageSwapWidget.anm2",0x25);
  local_14 = 4;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)piVar3[0x37b];
  if (pbVar2 == (byte *)0x0) {
LAB_00947aca:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar3 + 0x37f) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00947aa6:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_00947aab;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00947aa6;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00947aab:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && ((char)piVar3[0x37f] == '\0')))) goto LAB_00947aca;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x2a;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterMenuBGExtra.anm2",0x2b);
  local_14 = 5;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)piVar3[0x3c0];
  if (pbVar2 == (byte *)0x0) {
LAB_00947c04:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar3 + 0x3c4) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00947be0:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_00947be5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00947be0;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00947be5:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && ((char)piVar3[0x3c4] == '\0')))) goto LAB_00947c04;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x28;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CharacterPortraits.anm2",0x29);
  local_14 = 6;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  pbVar2 = (byte *)piVar3[0x2d5];
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b7bbf0;
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00947d10:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_00947d15;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00947d10;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00947d15:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || ((char)piVar3[0x2d9] != '\0')))) goto LAB_00947d52;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b7bbf0,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(piVar3 + 0x2d9) = 1;
  }
LAB_00947d52:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SeedEntry.anm2",0x20);
  local_14 = 7;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/DifficultyWidget.anm2",0x26);
  local_14 = 8;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/SeedWidget.anm2",0x20);
  local_14 = 9;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/WinStreakWidget.anm2",0x25);
  local_14 = 10;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/SeedSelectionWidget.anm2",0x29);
  local_14 = 0xb;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  FUN_0040a380(&DAT_00b7bd88,0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/SeedUnlockPaper.anm2",0x25);
  local_14 = 0xc;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
  }
  FUN_00424ef0(0);
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  FUN_00a0f550(0);
  puVar8 = (undefined1 *)FUN_00a11f30(local_5c,0x1e0,0x10e,"Character Paper",extraout_ECX);
  local_14 = 0xd;
  uVar14 = 0x948121;
  FUN_007090c0(puVar8);
  local_14 = 0xe;
  if (local_58 != (int *)0x0) {
    puVar8 = (undefined1 *)0x948136;
    cVar4 = (**(code **)(*local_58 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      puVar8 = local_5c;
      uVar14 = 0x948149;
      (*DAT_00c71644)(puVar8);
    }
  }
  local_14 = 0xffffffff;
  FUN_0040c550(piVar3 + 0x3f8);
  FUN_0040e520(uVar14,puVar8);
  uVar15 = 3;
  uVar14 = 0x948170;
  FUN_0040b220(3);
  FUN_0040c550(piVar3 + 0x3f8);
  FUN_00408640(uVar14,uVar15);
  FUN_0040b220(3);
  puVar9 = (undefined4 *)FUN_004562f0(local_54);
  local_14 = 0xf;
  if (0xf < (uint)puVar9[5]) {
    puVar9 = (undefined4 *)*puVar9;
  }
  FUN_0040e740(puVar9);
  local_14 = 0xffffffff;
  FUN_0040d040();
  FUN_00948fc0();
  piVar3[0xe] = *param_1;
  piVar3[0xf] = param_1[1];
  ExceptionList = local_1c;
  return;
}

