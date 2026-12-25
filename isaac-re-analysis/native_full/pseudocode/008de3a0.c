/* Static decompiler output; not original source. Address 0x008de3a0 */

void FUN_008de3a0(void)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  ulonglong uVar15;
  
  FUN_008e3100();
  *(undefined4 *)(in_ECX + 0x354) = *(undefined4 *)(in_ECX + 0x350);
  FUN_008e3070();
  *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(in_ECX + 0x35c);
  pbVar2 = *(byte **)(in_ECX + 0x3c);
  if (pbVar2 == (byte *)0x0) {
LAB_008de435:
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x4c) = 1;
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
      bVar14 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_008de422:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_008de427;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar14 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_008de422;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008de427:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x4c) == '\0'))))
    goto LAB_008de435;
  }
  pbVar2 = *(byte **)(in_ECX + 0x150);
  if (pbVar2 == (byte *)0x0) {
LAB_008de4a6:
    cVar5 = FUN_0040a5d0("Cursor",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x160) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar11 = "Cursor";
    do {
      bVar1 = *pbVar6;
      bVar14 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_008de490:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_008de495;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar14 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_008de490;
      pbVar6 = pbVar6 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008de495:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x160) == '\0'))))
    goto LAB_008de4a6;
  }
  *(undefined1 *)(in_ECX + 0x344) = 1;
  uVar15 = FUN_00a68490();
  uVar12 = (uint)(uVar15 >> 0x20);
  uVar3 = (ulonglong)uVar12 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar13 = (uint)(uVar3 >> 0x20);
  uVar7 = (uint)((uVar15 & 0xffffffff) * 0x431bde82 + (uVar3 & 0xffffffff) >> 0x20);
  lVar4 = (ulonglong)uVar12 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar13,uVar7),uVar13 + uVar7);
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  *(uint *)(in_ECX + 0x348) = (uint)lVar4 >> 0x12 | uVar7 * 0x4000;
  *(uint *)(in_ECX + 0x34c) = uVar7 >> 0x12;
  *(undefined4 *)(in_ECX + 0x368) = 0;
  *(undefined4 *)(in_ECX + 0x36c) = 0;
  *(undefined4 *)(in_ECX + 0x370) = 0;
  iVar8 = FUN_0040b430("ArrowUp");
  *(undefined1 *)(iVar8 + 0x74) = 0;
  iVar9 = FUN_0040b430("ArrowDown");
  iVar8 = DAT_00c7169c;
  *(undefined1 *)(iVar9 + 0x74) = 0;
  *(bool *)(in_ECX + 0x4d9) = *(int *)(iVar8 + 0x4b0d8) != 0;
  *(bool *)(in_ECX + 0x4f1) = *(int *)(iVar8 + 0x4b0d8) != 0;
  pbVar2 = *(byte **)(in_ECX + 0x3c0);
  if (pbVar2 == (byte *)0x0) {
LAB_008de5fd:
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x3d0) = 1;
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
      bVar14 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_008de5e7:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_008de5ec;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar14 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_008de5e7;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008de5ec:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x3d0) == '\0'))))
    goto LAB_008de5fd;
  }
  iVar8 = DAT_00c7169c;
  *(undefined4 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  iVar8 = *(int *)(iVar8 + 0x4b0d8);
  if (iVar8 != 0) {
    if (iVar8 == 2) {
      if (*(char *)(in_ECX + 0x4e5) != '\0') goto LAB_008de680;
    }
    else if (iVar8 == 1) {
      FUN_008e18b0();
      return;
    }
    FUN_00a112c0(0x10,"Unhandled scope type (%d) in Menu Lobby List \n",iVar8);
    return;
  }
LAB_008de680:
  FUN_008e1400();
  return;
}

