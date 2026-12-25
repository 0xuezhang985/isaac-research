/* Static decompiler output; not original source. Address 0x00946b80 */

void FUN_00946b80(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  byte *pbVar7;
  int in_ECX;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  int local_8;
  
  uVar8 = DAT_00c72a20[1] - *DAT_00c72a20 >> 2;
  if (uVar8 < 2) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*DAT_00c72a20 + -8 + uVar8 * 4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x48);
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pbVar9 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00946be4:
        uVar8 = -(uint)bVar10 | 1;
        goto LAB_00946be9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00946be4;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_00946be9:
    if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x58) != '\0'))))
    goto LAB_00946c23;
  }
  cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
LAB_00946c23:
  piVar5 = DAT_00c72a20;
  iVar4 = DAT_00c7169c;
  *(undefined4 *)(in_ECX + 4) = 0;
  if ((local_8 == 0x15) && (0 < *(int *)(iVar4 + 0x4b0e0))) {
    *(int *)(in_ECX + 4) = *(int *)(iVar4 + 0x4b0e0) + -1;
  }
  iVar3 = DAT_00c71678;
  *(undefined4 *)(in_ECX + 8) = 1;
  piVar5[0x3dd0] = -0x3ca80000;
  *(undefined1 *)(piVar5 + 3) = 1;
  do {
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    uVar8 = *(uint *)(in_ECX + 4);
    if ((int)uVar8 < 0x2e) {
      if (0x2d < uVar8) {
        return;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 4) = 1;
      uVar8 = 1;
    }
    uVar8 = *(uint *)(&DAT_00b7b0b0 + uVar8 * 4);
  } while ((uVar8 == 0xfffffffe) ||
          ((-1 < (int)uVar8 &&
           ((0x281 < uVar8 ||
            (((uVar8 != 0 && (*(char *)(iVar4 + 0x4c + uVar8) == '\0')) &&
             (((*(int *)(iVar4 + 8) != 2 || (iVar3 == 0)) ||
              ((*(int *)(iVar3 + 0x26630) == 0 && (*(char *)(iVar3 + 0x26589) == '\0'))))))))))));
  return;
}

