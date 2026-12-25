/* Static decompiler output; not original source. Address 0x009502c0 */

void FUN_009502c0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *in_ECX;
  byte *pbVar10;
  char *pcVar11;
  bool bVar12;
  uint local_8;
  
  in_ECX[1] = 0;
  pbVar2 = (byte *)in_ECX[0x12];
  if (pbVar2 == (byte *)0x0) {
LAB_00950319:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x16) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar12 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00950306:
        uVar6 = -(uint)bVar12 | 1;
        goto LAB_0095030b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar12 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00950306;
      pbVar5 = pbVar5 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_0095030b:
    if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x16) == '\0'))))
    goto LAB_00950319;
  }
  iVar7 = FUN_0040b220(5);
  *(undefined1 *)(iVar7 + 0x74) = 0;
  pbVar2 = (byte *)in_ECX[0x57];
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar11 = "Diary";
    do {
      bVar1 = *pbVar5;
      bVar12 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_00950382:
        uVar6 = -(uint)bVar12 | 1;
        goto LAB_00950387;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar12 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_00950382;
      pbVar5 = pbVar5 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00950387:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x5b) != '\0'))))
    goto LAB_009503b3;
  }
  cVar4 = FUN_0040a5d0("Diary",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x5b) = 1;
  }
LAB_009503b3:
  iVar7 = 0;
  do {
    iVar8 = FUN_0040b220(iVar7);
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar8 + 0x74) = 0;
  } while (iVar7 < 7);
  iVar8 = FUN_0040b220(6);
  iVar7 = DAT_00c7169c;
  uVar6 = 0;
  *(undefined1 *)(iVar8 + 0x74) = 1;
  in_ECX[4] = 0;
  *in_ECX = 0;
  in_ECX[0x92] = DAT_00c7b640;
  in_ECX[0x93] = DAT_00c7b644;
  in_ECX[0x97] = 0;
  in_ECX[0x95] = in_ECX[0x94];
  *(undefined1 *)(in_ECX + 0x8f) = 1;
  iVar8 = DAT_00c71678;
  if (*(int *)(iVar7 + 0x2a408) - *(int *)(iVar7 + 0x2a404) >> 2 != 0) {
    do {
      if (iVar8 == 0) {
        if (-1 < (int)uVar6) goto LAB_0095047b;
      }
      else {
        if ((int)uVar6 < 0) {
          if (((int)uVar6 < 0) &&
             ((int)~uVar6 < *(int *)(iVar8 + 0x6775c) - *(int *)(iVar8 + 0x67758) >> 2)) {
            iVar9 = **(int **)(*(int *)(iVar8 + 0x67758) + ~uVar6 * 4);
          }
          else {
            iVar9 = 0;
          }
        }
        else {
LAB_0095047b:
          if (*(int *)(iVar7 + 0x2a408) - *(int *)(iVar7 + 0x2a404) >> 2 <= (int)uVar6)
          goto LAB_009504e4;
          iVar9 = *(int *)(*(int *)(iVar7 + 0x2a404) + uVar6 * 4);
        }
        if (((iVar9 != 0) && (*(int *)(iVar9 + 0x48) != 0)) && (*(char *)(iVar9 + 0xb3) == '\0')) {
          puVar3 = (uint *)in_ECX[0x95];
          if (puVar3 == (uint *)in_ECX[0x96]) {
            local_8 = uVar6;
            FUN_0042c920(puVar3,&local_8);
            iVar7 = DAT_00c7169c;
            iVar8 = DAT_00c71678;
          }
          else {
            *puVar3 = uVar6;
            in_ECX[0x95] = in_ECX[0x95] + 4;
          }
          in_ECX[0x97] = in_ECX[0x97] + 1;
        }
      }
LAB_009504e4:
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(iVar7 + 0x2a408) - *(int *)(iVar7 + 0x2a404) >> 2));
  }
  return;
}

