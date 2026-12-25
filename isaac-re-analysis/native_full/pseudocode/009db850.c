/* Static decompiler output; not original source. Address 0x009db850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009db850(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int *in_ECX;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int local_80 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int local_54 [8];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint local_28;
  char local_21;
  int local_20 [5];
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_28 = 0;
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
    if (*(char *)((int)in_ECX + 0x121) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    piVar9 = in_ECX + 0x57;
    iVar8 = 3;
    do {
      if (*(char *)((int)piVar9 + 0xd9) != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
      piVar9 = piVar9 + 0x45;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(char *)((int)in_ECX + 0x579) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*in_ECX == 1) {
      iVar8 = 0x3f19999a;
      iVar2 = 0x3ecccccd;
      piVar9 = local_54;
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
    }
    else {
      iVar8 = 0x3f800000;
      iVar2 = 0x3f800000;
      piVar9 = local_80;
      local_60 = 0;
      uStack_5c = 0;
      local_58 = 0;
    }
    if (in_ECX + 0x146 != piVar9) {
      in_ECX[0x14e] = 0;
      in_ECX[0x14f] = 0;
      in_ECX[0x150] = 0;
      in_ECX[0x14a] = 0;
      in_ECX[0x14b] = 0;
      in_ECX[0x14c] = 0;
      in_ECX[0x14d] = 0;
      in_ECX[0x146] = 0x3f800000;
      in_ECX[0x147] = iVar8;
      in_ECX[0x148] = iVar2;
      in_ECX[0x149] = 0x3f800000;
    }
    if ((*in_ECX == 2) && (*(char *)((int)in_ECX + 0x68d) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
  }
  switch(in_ECX[1]) {
  case 0:
    if ((in_ECX[0x13] == 0) || (uVar5 = local_28, (char)in_ECX[0x17] == '\0')) {
      FUN_00452bf0(local_20);
      uVar5 = 1;
      cVar3 = FUN_0040cae0("File1Select",0xb);
      local_21 = '\x01';
      if (cVar3 != '\0') goto LAB_009db9d0;
    }
    else {
LAB_009db9d0:
      local_21 = '\0';
    }
    if (((uVar5 & 1) != 0) && (0xf < local_c)) {
      uVar5 = local_c + 1;
      iVar8 = local_20[0];
      if (0xfff < uVar5) {
        iVar8 = *(int *)(local_20[0] + -4);
        uVar5 = local_c + 0x24;
        if (0x1f < (local_20[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar5);
    }
    if (local_21 != '\0') {
      FUN_0040a380("File1Select",0);
      pcVar7 = "Animated";
LAB_009dbbe7:
      FUN_0040a380(pcVar7,0);
    }
    break;
  case 1:
    if ((in_ECX[0x13] == 0) || (uVar5 = local_28, (char)in_ECX[0x17] == '\0')) {
      FUN_00452bf0(local_20);
      uVar5 = 2;
      cVar3 = FUN_0040cae0("File2Select",0xb);
      local_21 = '\x01';
      if (cVar3 != '\0') goto LAB_009dba7b;
    }
    else {
LAB_009dba7b:
      local_21 = '\0';
    }
    if (((uVar5 & 2) != 0) && (0xf < local_c)) {
      uVar5 = local_c + 1;
      iVar8 = local_20[0];
      if (0xfff < uVar5) {
        iVar8 = *(int *)(local_20[0] + -4);
        uVar5 = local_c + 0x24;
        if (0x1f < (local_20[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar5);
    }
    if (local_21 != '\0') {
      FUN_0040a380("File2Select",0);
      pcVar7 = "Animated";
      goto LAB_009dbbe7;
    }
    break;
  case 2:
    if ((in_ECX[0x13] == 0) || (uVar5 = local_28, (char)in_ECX[0x17] == '\0')) {
      FUN_00452bf0(local_20);
      uVar5 = 4;
      cVar3 = FUN_0040cae0("File3Select",0xb);
      local_21 = '\x01';
      if (cVar3 != '\0') goto LAB_009dbb26;
    }
    else {
LAB_009dbb26:
      local_21 = '\0';
    }
    if (((uVar5 & 4) != 0) && (0xf < local_c)) {
      uVar5 = local_c + 1;
      iVar8 = local_20[0];
      if (0xfff < uVar5) {
        iVar8 = *(int *)(local_20[0] + -4);
        uVar5 = local_c + 0x24;
        if (0x1f < (local_20[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar5);
    }
    if (local_21 != '\0') {
      FUN_0040a380("File3Select",0);
      pcVar7 = "Animated";
      goto LAB_009dbbe7;
    }
    break;
  case 3:
    if ((in_ECX[0x129] != 0) && ((char)in_ECX[0x12d] == '\0')) {
      pbVar4 = (byte *)in_ECX[0x129];
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar4 = *(byte **)pbVar4;
      }
      pcVar7 = "DeleteDeselect";
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_009dbbd2:
          uVar5 = -(uint)bVar10 | 1;
          goto LAB_009dbbd7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_009dbbd2;
        pbVar4 = pbVar4 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_009dbbd7:
      if (uVar5 == 0) {
        pcVar7 = "Idle";
        goto LAB_009dbbe7;
      }
    }
  }
  if (*in_ECX != 2) {
    return;
  }
  if ((in_ECX[0x16e] != 0) && ((char)in_ECX[0x172] == '\0')) {
    pbVar4 = (byte *)in_ECX[0x16e];
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar7 = "DeleteConfirmationAppear";
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_009dbc42:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_009dbc47;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_009dbc42;
      pbVar4 = pbVar4 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009dbc47:
    if (uVar5 == 0) {
      pbVar4 = (byte *)in_ECX[0x16e];
      if (pbVar4 != (byte *)0x0) {
        pbVar6 = pbVar4;
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar6 = *(byte **)pbVar4;
        }
        pcVar7 = "DeleteConfirmationIdle";
        do {
          bVar1 = *pbVar6;
          bVar10 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_009dbc88:
            uVar5 = -(uint)bVar10 | 1;
            goto LAB_009dbc8d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar10 = bVar1 < (byte)pcVar7[1];
          if (bVar1 != pcVar7[1]) goto LAB_009dbc88;
          pbVar6 = pbVar6 + 2;
          pcVar7 = pcVar7 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_009dbc8d:
        if ((uVar5 == 0) && ((pbVar4[0x34] == 0 || ((char)in_ECX[0x172] != '\0'))))
        goto LAB_009dbd1b;
      }
      cVar3 = FUN_0040a5d0("DeleteConfirmationIdle",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x172) = 1;
      }
      goto LAB_009dbd1b;
    }
  }
  pbVar4 = (byte *)in_ECX[0x16e];
  if ((pbVar4 != (byte *)0x0) && ((char)in_ECX[0x172] == '\0')) {
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar7 = "DeleteConfirmationDissapear";
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_009dbd10:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_009dbd15;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_009dbd10;
      pbVar4 = pbVar4 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009dbd15:
    if (uVar5 == 0) {
      *in_ECX = 0;
    }
  }
LAB_009dbd1b:
  if ((in_ECX[0x16e] != 0) &&
     ((8 < *(int *)(in_ECX[0x16d] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 8 < *(int *)(in_ECX[0x16d] + 0x80))))) {
    iVar8 = in_ECX[0x16e];
    iVar2 = *(int *)(iVar8 + 0x58);
    if ((iVar8 == 0) || ((iVar2 < 0 || (*(int *)(iVar8 + 0x1c) <= iVar2)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x16f] + iVar2 * 4) = 0;
    FUN_00408b90(iVar2);
  }
  return;
}

