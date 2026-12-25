/* Static decompiler output; not original source. Address 0x00988d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00988d80(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar3 = DAT_00c72a20;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d3a5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(local_24);
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/TitleMenu.anm2",0x20);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  pbVar2 = *(byte **)(iVar3 + 0x210);
  if (pbVar2 == (byte *)0x0) {
LAB_00988edb:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar3 + 0x220) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar6 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00988ec0:
        uVar9 = -(uint)bVar11 | 1;
        goto LAB_00988ec5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00988ec0;
      pbVar5 = pbVar5 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar9 = 0;
LAB_00988ec5:
    if ((uVar9 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar3 + 0x220) == '\0'))))
    goto LAB_00988edb;
  }
  FUN_009ef740();
  FUN_009d9560();
  FUN_00980eb0();
  FUN_00948200();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SeedsMenu.anm2",0x20);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/ChallengeMenu.anm2",0x24);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_00946b80();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/CollectionMenu.anm2",0x25);
  local_14 = 3;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 4;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_009502c0();
  FUN_009ec880();
  FUN_009b22a0();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x2a;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/ControllerSelectMenu.anm2",0x2b);
  local_14 = 5;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  pbVar2 = *(byte **)(iVar3 + 0xd198);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar6 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00989310:
        uVar9 = -(uint)bVar11 | 1;
        goto LAB_00989315;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00989310;
      pbVar5 = pbVar5 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar9 = 0;
LAB_00989315:
    if ((uVar9 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar3 + 0xd1a8) != '\0'))))
    goto LAB_00989352;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar3 + 0xd1a8) = 1;
  }
LAB_00989352:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/KeyConfigMenu.anm2",0x24);
  local_14 = 6;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/EndingsMenu.anm2",0x21);
  local_14 = 7;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  FUN_008d0470();
  FUN_008c6240();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/ChallengeMenuCustom.anm2",0x29);
  local_14 = 8;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_008ceb90();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/ModsMenu.anm2",0x1e);
  local_14 = 9;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_008e4970();
  FUN_008e7f60();
  FUN_008dca50();
  pcVar8 = *(char **)(iVar3 + 0xda98);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  pcVar7 = pcVar8;
  do {
    cVar4 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar4 != '\0');
  FUN_0040ccd0(pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
  local_14 = 10;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar9);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  FUN_009b22a0();
  FUN_008cbd60();
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = 0;
  FUN_0040ccd0("gfx/ui/main menu/OnlineStatsMenu.anm2",0x25);
  local_14 = 0xb;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar10 = local_40 + 1;
    uVar9 = local_54[0];
    if (0xfff < uVar10) {
      uVar9 = *(uint *)(local_54[0] - 4);
      uVar10 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar9) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar9,uVar10);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  FUN_0040a380(&DAT_00b1bc54,0);
  ExceptionList = local_1c;
  return;
}

