/* Static decompiler output; not original source. Address 0x008dc510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008dc510(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *in_ECX;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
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
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b061f5;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar4;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/LobbyListMenu.anm2",0x24);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar10);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar4);
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/LobbyListMenu.anm2",0x24);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  pbVar2 = (byte *)in_ECX[0xf];
  if (pbVar2 == (byte *)0x0) {
LAB_008dc71b:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x13) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008dc700:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_008dc705;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008dc700;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_008dc705:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x13) == '\0'))))
    goto LAB_008dc71b;
  }
  pbVar2 = (byte *)in_ECX[0x54];
  if (pbVar2 == (byte *)0x0) {
LAB_008dc783:
    cVar3 = FUN_0040a5d0("Cursor",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x58) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar8 = "Cursor";
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_008dc770:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_008dc775;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_008dc770;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_008dc775:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x58) == '\0'))))
    goto LAB_008dc783;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/LobbyModeIcons.anm2",0x25);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar8 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  pbVar2 = (byte *)in_ECX[0x99];
  if (pbVar2 == (byte *)0x0) {
LAB_008dc89a:
    cVar3 = FUN_0040a5d0("Icons",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x9d) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar8 = "Icons";
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_008dc887:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_008dc88c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_008dc887;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_008dc88c:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x9d) == '\0'))))
    goto LAB_008dc89a;
  }
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar6 = FUN_0040b430("ArrowUp");
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b430("ArrowDown");
  local_44 = 0;
  *(undefined1 *)(iVar6 + 0x74) = 0;
  pcVar8 = (char *)in_ECX[0xe2];
  local_40 = 0xf;
  local_54[0] = 0;
  pcVar9 = pcVar8;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
  local_14 = 3;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar10 = local_40 + 1;
    uVar4 = local_54[0];
    if (0xfff < uVar10) {
      uVar4 = *(uint *)(local_54[0] - 4);
      uVar10 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar10);
  }
  pbVar2 = (byte *)in_ECX[0xf0];
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008dc9c3:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_008dc9c8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008dc9c3;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_008dc9c8:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xf4) != '\0'))))
    goto LAB_008dc9f4;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xf4) = 1;
  }
LAB_008dc9f4:
  in_ECX[0x129] = *param_1;
  in_ECX[0x12a] = param_1[1];
  in_ECX[0x128] = 0;
  *(undefined1 *)(in_ECX + 299) = 0;
  in_ECX[300] = 0;
  ExceptionList = local_1c;
  return;
}

