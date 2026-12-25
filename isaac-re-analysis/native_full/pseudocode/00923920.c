/* Static decompiler output; not original source. Address 0x00923920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00923920(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  byte *pbVar7;
  int in_ECX;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_20 [4];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  bVar12 = false;
  if (*(char *)(in_ECX + 0x11d) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(int *)(in_ECX + 0x48) == 0) {
    local_20[0] = 0;
    local_c = 0xf;
    local_10 = 0;
LAB_00923989:
    iVar10 = local_20[0];
    bVar12 = true;
    cVar6 = FUN_0040cae0("TextIn",6);
    bVar5 = true;
    if (cVar6 == '\0') goto LAB_009239ae;
  }
  else {
    iVar10 = local_20[0];
    if (*(char *)(in_ECX + 0x58) == '\0') {
      FUN_0040cf50(*(int *)(in_ECX + 0x48));
      goto LAB_00923989;
    }
LAB_009239ae:
    bVar5 = false;
  }
  if ((bVar12) && (0xf < local_c)) {
    uVar8 = local_c + 1;
    iVar11 = iVar10;
    if (0xfff < uVar8) {
      iVar11 = *(int *)(iVar10 + -4);
      uVar8 = local_c + 0x24;
      if (0x1f < (iVar10 - iVar11) - 4U) goto LAB_00923ac5;
    }
    FUN_00aef15c(iVar11,uVar8);
  }
  bVar12 = false;
  if (bVar5) {
    pbVar2 = *(byte **)(in_ECX + 0x48);
    if (pbVar2 != (byte *)0x0) {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pcVar9 = "TextStay";
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_00923a30:
          uVar8 = -(uint)bVar12 | 1;
          goto LAB_00923a35;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_00923a30;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_00923a35:
      if (uVar8 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if (*(char *)(in_ECX + 0x58) != '\0') {
          return;
        }
      }
    }
    pcVar9 = "TextStay";
    goto LAB_00923c61;
  }
  if (*(int *)(in_ECX + 0x48) == 0) {
    local_20[0] = 0;
    local_c = 0xf;
    local_10 = 0;
  }
  else {
    FUN_0040cf50(*(int *)(in_ECX + 0x48));
  }
  iVar10 = local_20[0];
  cVar6 = FUN_0040cae0("TextStay",8);
  if (0xf < local_c) {
    uVar8 = local_c + 1;
    iVar11 = iVar10;
    if (0xfff < uVar8) {
      iVar11 = *(int *)(iVar10 + -4);
      uVar8 = local_c + 0x24;
      if (0x1f < (iVar10 - iVar11) - 4U) {
LAB_00923ac5:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar8);
  }
  if (cVar6 != '\0') {
    iVar10 = *(int *)(in_ECX + 8);
    uVar8 = *(uint *)(in_ECX + 0xc);
    iVar11 = *(int *)(in_ECX + 4);
    iVar3 = *(int *)(iVar11 + (iVar10 - 1U & uVar8) * 4);
    iVar4 = *(int *)(iVar3 + 0x18);
    if (0 < iVar4) {
      *(int *)(iVar3 + 0x18) = iVar4 + -1;
      uVar8 = *(uint *)(in_ECX + 0xc);
      iVar10 = *(int *)(in_ECX + 8);
      iVar11 = *(int *)(in_ECX + 4);
    }
    if (0 < *(int *)(*(int *)(iVar11 + (iVar10 - 1U & uVar8) * 4) + 0x18)) {
      return;
    }
    pbVar2 = *(byte **)(in_ECX + 0x48);
    if (pbVar2 != (byte *)0x0) {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pcVar9 = "TextOut";
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_00923b50:
          uVar8 = -(uint)bVar12 | 1;
          goto LAB_00923b55;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_00923b50;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_00923b55:
      if (uVar8 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if (*(char *)(in_ECX + 0x58) != '\0') {
          return;
        }
      }
    }
    pcVar9 = "TextOut";
    goto LAB_00923c61;
  }
  if ((*(int *)(in_ECX + 0x48) == 0) || (*(char *)(in_ECX + 0x58) == '\0')) {
    FUN_00452bf0(local_20);
    bVar12 = true;
    cVar6 = FUN_0040cae0("TextOut",7);
    if ((cVar6 == '\0') || (bVar5 = true, *(int *)(in_ECX + 0x10) == 0)) goto LAB_00923bbc;
  }
  else {
LAB_00923bbc:
    bVar5 = false;
  }
  if ((bVar12) && (0xf < local_c)) {
    uVar8 = local_c + 1;
    iVar10 = local_20[0];
    if (0xfff < uVar8) {
      iVar10 = *(int *)(local_20[0] + -4);
      uVar8 = local_c + 0x24;
      if (0x1f < (local_20[0] - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar8);
  }
  if (!bVar5) {
    return;
  }
  FUN_00923d30();
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
  pbVar2 = *(byte **)(in_ECX + 0x48);
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar9 = "TextIn";
    do {
      bVar1 = *pbVar7;
      bVar12 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00923c47:
        uVar8 = -(uint)bVar12 | 1;
        goto LAB_00923c4c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar12 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00923c47;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_00923c4c:
    if (uVar8 == 0) {
      if (pbVar2[0x34] == 0) {
        return;
      }
      if (*(char *)(in_ECX + 0x58) != '\0') {
        return;
      }
    }
  }
  pcVar9 = "TextIn";
LAB_00923c61:
  cVar6 = FUN_0040a5d0(pcVar9,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
  return;
}

