/* Static decompiler output; not original source. Address 0x004303e0 */

void FUN_004303e0(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  char *in_ECX;
  byte *pbVar6;
  bool bVar7;
  
  if (*in_ECX == '\0') {
    return;
  }
  if (*(int *)(in_ECX + 4) != 0x15) {
    if (in_ECX[0x231] != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (in_ECX[0x11d] != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    iVar2 = *(int *)(in_ECX + 4);
    if (iVar2 - 0x16U < 6) {
      if ((*(int *)(in_ECX + 0x15c) != 0) && (in_ECX[0x16c] == '\0')) {
        pbVar4 = *(byte **)(in_ECX + 0x15c);
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar4 = *(byte **)pbVar4;
        }
        pbVar6 = &DAT_00b1ce88;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00430484:
            uVar5 = -(uint)bVar7 | 1;
            goto LAB_00430489;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00430484;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00430489:
        if (uVar5 == 0) {
          FUN_0040a380("D6Result",0);
        }
      }
      cVar3 = FUN_0040a4d0("D6Result");
      if (cVar3 == '\0') goto LAB_00430589;
      iVar2 = *(int *)(in_ECX + 0x15c);
    }
    else if (iVar2 - 0x1cU < 0x14) {
      if ((*(int *)(in_ECX + 0x15c) != 0) && (in_ECX[0x16c] == '\0')) {
        pbVar4 = *(byte **)(in_ECX + 0x15c);
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar4 = *(byte **)pbVar4;
        }
        pbVar6 = &DAT_00b1ce98;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00430523:
            uVar5 = -(uint)bVar7 | 1;
            goto LAB_00430528;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00430523;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00430528:
        if (uVar5 == 0) {
          FUN_0040a380("D20Result",0);
        }
      }
      cVar3 = FUN_0040a4d0("D20Result");
      if (cVar3 == '\0') goto LAB_00430589;
      iVar2 = *(int *)(in_ECX + 0x15c);
    }
    else {
      if (10 < iVar2 - 0x30U) goto LAB_00430589;
      iVar2 = *(int *)(in_ECX + 0x15c);
    }
    if (iVar2 != 0) {
      FUN_00408e00();
    }
  }
LAB_00430589:
  iVar2 = *(int *)(in_ECX + 8);
  *(uint *)(in_ECX + 8) = iVar2 + 1U;
  if ((*(uint *)(in_ECX + 0xc) != 0) && (*(uint *)(in_ECX + 0xc) < iVar2 + 1U)) {
    *in_ECX = '\0';
    in_ECX[4] = '<';
    in_ECX[5] = '\0';
    in_ECX[6] = '\0';
    in_ECX[7] = '\0';
    in_ECX[8] = '\0';
    in_ECX[9] = '\0';
    in_ECX[10] = '\0';
    in_ECX[0xb] = '\0';
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
  }
  return;
}

