/* Static decompiler output; not original source. Address 0x009ed3c0 */

void FUN_009ed3c0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  byte *pbVar7;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  
  pbVar2 = (byte *)in_ECX[0x14];
  if (pbVar2 == (byte *)0x0) {
LAB_009ed415:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x18) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_009ed402:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_009ed407;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_009ed402;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009ed407:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x18) == '\0'))))
    goto LAB_009ed415;
  }
  iVar6 = FUN_0040b220(0);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  pbVar2 = (byte *)in_ECX[0x591];
  if (pbVar2 == (byte *)0x0) {
LAB_009ed496:
    cVar3 = FUN_0040a5d0("CursorLeft",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x595) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar8 = "CursorLeft";
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009ed480:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_009ed485;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009ed480;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009ed485:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x595) == '\0'))))
    goto LAB_009ed496;
  }
  pbVar2 = (byte *)in_ECX[0x5d6];
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar8 = "CursorRight";
    do {
      bVar1 = *pbVar4;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009ed4f7:
        uVar5 = -(uint)bVar10 | 1;
        goto LAB_009ed4fc;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009ed4f7;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009ed4fc:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x5da) != '\0'))))
    goto LAB_009ed535;
  }
  cVar3 = FUN_0040a5d0("CursorRight",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x5da) = 1;
  }
LAB_009ed535:
  iVar6 = 0x282;
  piVar9 = in_ECX + 0x50;
  do {
    uVar5 = FUN_006eef60();
    *piVar9 = uVar5 % 3 + 1;
    iVar6 = iVar6 + -1;
    piVar9 = piVar9 + 1;
  } while (iVar6 != 0);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  in_ECX[0x4d] = 0x43898000;
  in_ECX[0x4e] = 0;
  FUN_009ed780();
  in_ECX[0x292b] = 0;
  return;
}

