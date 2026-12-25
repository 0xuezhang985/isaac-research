/* Static decompiler output; not original source. Address 0x009ad210 */

void FUN_009ad210(uint param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  uint local_10;
  byte *local_c;
  
  if (0x2f < param_1) {
    return;
  }
  if (in_ECX[param_1 * 0x16 + 0x4c] == 0) {
    FUN_00407f10();
  }
  else {
    FUN_0040bd50(in_ECX + param_1 * 0x16 + 0x48,0);
    uVar9 = extraout_ECX;
    if (in_ECX[param_1 * 0x16 + 0x58] != 0) {
      FUN_0040bf30(0,in_ECX + param_1 * 0x16 + 0x54);
      uVar9 = extraout_ECX_00;
    }
    FUN_0040c000(uVar9);
  }
  piVar4 = param_3;
  in_ECX[1] = param_1;
  piVar6 = in_ECX + 0x468;
  if ((int *)*piVar6 != param_3) {
    if ((int *)*piVar6 != (int *)0x0) {
      param_3 = piVar6;
      FUN_004cf210(&param_3);
    }
    *piVar6 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_004cdcf0(piVar6);
    }
  }
  if (*(char *)((int)in_ECX + 0x111) != '\0') {
    local_10 = 0;
    iVar12 = in_ECX[param_1 * 0x16 + 0x5a];
    iVar2 = in_ECX[param_1 * 0x16 + 0x5b] - iVar12 >> 0x1f;
    if ((in_ECX[param_1 * 0x16 + 0x5b] - iVar12) / 0x44 + iVar2 != iVar2) {
      param_3 = (int *)0x0;
      do {
        pbVar14 = (byte *)((int)param_3 + iVar12);
        local_c = pbVar14;
        if (0xf < *(uint *)((int)param_3 + iVar12 + 0x14)) {
          local_c = *(byte **)pbVar14;
        }
        uVar13 = 0;
        if (in_ECX[0x22] != 0) {
          do {
            piVar6 = (int *)FUN_0040b220(uVar13);
            iVar12 = *piVar6;
            pbVar7 = local_c;
            if (iVar12 == 0) {
              pbVar10 = &DAT_00b1a4ec;
            }
            else {
              pbVar10 = (byte *)(iVar12 + 8);
              if (0xf < *(uint *)(iVar12 + 0x1c)) {
                pbVar10 = *(byte **)pbVar10;
              }
            }
            do {
              bVar1 = *pbVar10;
              bVar15 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_009ad360:
                uVar8 = -(uint)bVar15 | 1;
                goto LAB_009ad365;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar10[1];
              bVar15 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_009ad360;
              pbVar10 = pbVar10 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            uVar8 = 0;
LAB_009ad365:
            if ((uVar8 == 0) && ((byte *)(piVar6 + 0x12) != pbVar14 + 0x18)) {
              iVar12 = *(int *)(pbVar14 + 0x1c);
              iVar2 = *(int *)(pbVar14 + 0x20);
              iVar3 = *(int *)(pbVar14 + 0x24);
              piVar6[0x12] = *(int *)(pbVar14 + 0x18);
              piVar6[0x13] = iVar12;
              piVar6[0x14] = iVar2;
              piVar6[0x15] = iVar3;
              iVar12 = *(int *)(pbVar14 + 0x2c);
              iVar2 = *(int *)(pbVar14 + 0x30);
              iVar3 = *(int *)(pbVar14 + 0x34);
              piVar6[0x16] = *(int *)(pbVar14 + 0x28);
              piVar6[0x17] = iVar12;
              piVar6[0x18] = iVar2;
              piVar6[0x19] = iVar3;
              iVar12 = *(int *)(pbVar14 + 0x3c);
              piVar6[0x1a] = *(int *)(pbVar14 + 0x38);
              piVar6[0x1b] = iVar12;
              piVar6[0x1c] = *(int *)(pbVar14 + 0x40);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)in_ECX[0x22]);
        }
        param_3 = param_3 + 0x11;
        local_10 = local_10 + 1;
        iVar12 = in_ECX[param_1 * 0x16 + 0x5a];
      } while (local_10 < (uint)((in_ECX[param_1 * 0x16 + 0x5b] - iVar12) / 0x44));
    }
    pbVar14 = (byte *)(in_ECX + param_1 * 0x16 + 0x4e);
    if (0xf < (uint)in_ECX[param_1 * 0x16 + 0x53]) {
      pbVar14 = *(byte **)pbVar14;
    }
    pbVar7 = (byte *)in_ECX[0xf];
    if (pbVar7 != (byte *)0x0) {
      pbVar10 = pbVar7;
      pbVar11 = pbVar14;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar10 = *(byte **)pbVar7;
      }
      do {
        bVar1 = *pbVar10;
        bVar15 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_009ad424:
          uVar13 = -(uint)bVar15 | 1;
          goto LAB_009ad429;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar15 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_009ad424;
        pbVar10 = pbVar10 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_009ad429:
      if ((uVar13 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x13] != '\0')))) goto LAB_009ad452;
    }
    cVar5 = FUN_0040a5d0(pbVar14,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x13) = 1;
    }
  }
LAB_009ad452:
  *in_ECX = 2 - (uint)(param_2 != 0);
  in_ECX[0x467] = param_2;
  return;
}

