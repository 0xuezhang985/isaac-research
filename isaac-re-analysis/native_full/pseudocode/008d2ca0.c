/* Static decompiler output; not original source. Address 0x008d2ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d2ca0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  undefined1 local_48 [4];
  int *local_44;
  int local_40;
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
  puStack_18 = &LAB_00b05d25;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_40 = in_ECX;
  FUN_008d3250(local_24);
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"font/TeamMeatEx/TeamMeatEx12.fnt",0x21);
  local_14 = 0;
  FUN_009efb60(local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  *(undefined4 *)(in_ECX + 0x1ec) = 0x3f666666;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/PauseScreen_MyStuff.anm2",0x20);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  pbVar2 = *(byte **)(in_ECX + 0x338);
  if (pbVar2 == (byte *)0x0) {
LAB_008d2e85:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x348) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_008d2e72:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_008d2e77;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_008d2e72;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_008d2e77:
    if ((uVar10 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x348) == '\0'))))
    goto LAB_008d2e85;
  }
  iVar5 = FUN_0040b430("Cursor");
  iVar6 = local_40;
  local_2c = 0;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/Death Screen.anm2",0x19);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  pbVar2 = *(byte **)(iVar6 + 0x44c);
  if (pbVar2 == (byte *)0x0) {
LAB_008d2fa5:
    cVar3 = FUN_0040a5d0("Diary",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar6 + 0x45c) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar9 = "Diary";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_008d2f92:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_008d2f97;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_008d2f92;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_008d2f97:
    if ((uVar10 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar6 + 0x45c) == '\0'))))
    goto LAB_008d2fa5;
  }
  uVar10 = 0;
  if (*(int *)(local_40 + 0x498) != 0) {
    do {
      iVar6 = FUN_0040b220(uVar10);
      uVar10 = uVar10 + 1;
      *(undefined1 *)(iVar6 + 0x74) = 0;
    } while (uVar10 < *(uint *)(local_40 + 0x498));
  }
  iVar6 = FUN_0040b430("Items");
  local_2c = 0;
  *(undefined1 *)(iVar6 + 0x74) = 1;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1b;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/ui_charge_icons.anm2",0x1c);
  local_14 = 3;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  pbVar2 = *(byte **)(local_40 + 0x560);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar9 = "ChargeIcon";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_008d30f0:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_008d30f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_008d30f0;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_008d30f5:
    if ((uVar10 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(local_40 + 0x570) != '\0'))))
    goto LAB_008d3121;
  }
  cVar3 = FUN_0040a5d0("ChargeIcon",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(local_40 + 0x570) = 1;
  }
LAB_008d3121:
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x19;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/minimap_icons.anm2",0x1a);
  local_14 = 4;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  uVar7 = FUN_009588a0(local_48,"gfx/ui/MyStuff_SectionCursor.png");
  local_14 = 5;
  FUN_0040c3b0(uVar7);
  local_14 = 6;
  if (local_44 != (int *)0x0) {
    cVar3 = (**(code **)(*local_44 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_48);
    }
  }
  ExceptionList = local_1c;
  return;
}

