/* Static decompiler output; not original source. Address 0x00857450 */

void FUN_00857450(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  int *in_ECX;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = in_ECX[1];
  if (iVar6 == 0) {
    return;
  }
  uVar3 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (uVar3 == 1) {
    return;
  }
  if (*in_ECX == 0) {
    if (*(char *)((int)in_ECX + 0x119) != '\0') {
      FUN_00409030();
      FUN_00409030();
      iVar6 = in_ECX[1];
    }
    if ((iVar6 == 1) && ((in_ECX[0x11] == 0 || ((char)in_ECX[0x15] == '\0')))) {
      FUN_0040a380("Loading",0);
      in_ECX[1] = 2;
      iVar6 = 2;
    }
    cVar2 = FUN_0040a4d0("Loading");
    if (((cVar2 != '\0') && ((char)in_ECX[0xe7] != '\0')) &&
       (*(char *)((int)in_ECX + 0x39d) != '\0')) {
      FUN_0040a380("DisplayRankStart",0);
      in_ECX[1] = 3;
      iVar6 = 3;
    }
    if ((in_ECX[0x11] != 0) && ((char)in_ECX[0x15] == '\0')) {
      pbVar4 = (byte *)in_ECX[0x11];
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar4 = *(byte **)pbVar4;
      }
      pcVar5 = "DisplayRankStart";
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar5;
        if (bVar1 != *pcVar5) {
LAB_00857630:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_00857635;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < (byte)pcVar5[1];
        if (bVar1 != pcVar5[1]) goto LAB_00857630;
        pbVar4 = pbVar4 + 2;
        pcVar5 = pcVar5 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00857635:
      if (uVar3 == 0) {
        FUN_0040a380("DisplayRank",0);
        iVar6 = in_ECX[1];
      }
    }
    if ((iVar6 == 4) && ((in_ECX[0x11] == 0 || ((char)in_ECX[0x15] == '\0')))) {
      *in_ECX = 1;
      in_ECX[1] = 1;
      FUN_0040a380("Appear",0);
    }
    if ((char)in_ECX[0xec] == '\0') goto LAB_0085769c;
    if (in_ECX[0x11] != 0) {
      cVar2 = (char)in_ECX[0x15];
      goto LAB_0085768c;
    }
  }
  else {
    if (*in_ECX != 1) goto LAB_0085769c;
    if (*(char *)((int)in_ECX + 0x22d) != '\0') {
      FUN_00409030();
      FUN_00409030();
      iVar6 = in_ECX[1];
    }
    if (iVar6 == 1) {
      if ((in_ECX[0x56] == 0) || ((char)in_ECX[0x5a] == '\0')) {
        in_ECX[1] = 2;
        FUN_0040a380("Loading",0);
        iVar6 = in_ECX[1];
        goto LAB_008574e8;
      }
    }
    else {
LAB_008574e8:
      if (iVar6 == 2) {
        if (in_ECX[0x92] == 0) goto LAB_00857530;
        in_ECX[1] = 3;
        FUN_0040a380(&DAT_00b1bc54,0);
        iVar6 = in_ECX[1];
      }
      if ((iVar6 == 4) && ((in_ECX[0x56] == 0 || ((char)in_ECX[0x5a] == '\0')))) {
        in_ECX[1] = 0;
      }
    }
LAB_00857530:
    if ((char)in_ECX[0xec] == '\0') goto LAB_0085769c;
    if (in_ECX[0x56] != 0) {
      cVar2 = (char)in_ECX[0x5a];
LAB_0085768c:
      if (cVar2 != '\0') goto LAB_0085769c;
    }
  }
  *(undefined1 *)(in_ECX + 0xec) = 0;
  in_ECX[1] = 0;
LAB_0085769c:
  iVar6 = DAT_00c7169c;
  *(undefined1 *)(DAT_00c7169c + 0x4aa70) = 0;
  *(undefined1 *)(iVar6 + 0x4aba0) = 0;
  return;
}

