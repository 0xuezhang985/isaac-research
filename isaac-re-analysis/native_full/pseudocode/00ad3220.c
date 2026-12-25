/* Static decompiler output; not original source. Address 0x00ad3220 */

undefined4 * FUN_00ad3220(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int local_24;
  int local_20;
  int *local_10;
  
  piVar1 = *(int **)(param_2 + 0x510);
  iVar9 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x1c) + 0xb20);
  iVar3 = FUN_00ab7120();
  if (iVar3 != 1) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)FUN_00aaca80();
  for (uVar11 = *(int *)(param_2 + 0x50c) - 1; uVar11 != 0; uVar11 = uVar11 >> 1) {
  }
  uVar5 = FUN_00ab7120();
  *puVar4 = uVar5;
  for (uVar11 = *(int *)(param_2 + 0x50c) - 1; uVar11 != 0; uVar11 = uVar11 >> 1) {
  }
  uVar5 = FUN_00ab7120();
  puVar4[1] = uVar5;
  local_20 = 0;
  local_10 = (int *)0x2;
  piVar12 = piVar1;
  if (0 < *piVar1) {
    do {
      iVar3 = piVar12[1];
      uVar11 = 0;
      iVar2 = piVar1[iVar3 + 0x20];
      bVar10 = (byte)piVar1[iVar3 + 0x30];
      if (piVar1[iVar3 + 0x30] != 0) {
        iVar15 = piVar1[iVar3 + 0x40];
        if (*(int *)(iVar9 + 8 + iVar15 * 0x38) < 1) {
          return (undefined4 *)0x0;
        }
        iVar6 = FUN_00ab75d0();
        if (iVar6 < 0) {
          return (undefined4 *)0x0;
        }
        uVar11 = *(uint *)(*(int *)(iVar9 + iVar15 * 0x38 + 0x18) + iVar6 * 4);
        if (uVar11 == 0xffffffff) {
          return (undefined4 *)0x0;
        }
      }
      iVar15 = 0;
      if (0 < iVar2) {
        piVar16 = puVar4 + (int)local_10;
        do {
          uVar7 = (1 << (bVar10 & 0x1f)) - 1U & uVar11;
          uVar11 = (int)uVar11 >> (bVar10 & 0x1f);
          iVar6 = piVar1[uVar7 + iVar3 * 8 + 0x50];
          if (iVar6 < 0) {
            *piVar16 = 0;
          }
          else {
            if ((*(int *)(iVar9 + 8 + iVar6 * 0x38) < 1) || (iVar8 = FUN_00ab75d0(), iVar8 < 0)) {
              *piVar16 = -1;
              return (undefined4 *)0x0;
            }
            iVar6 = *(int *)(*(int *)(iVar9 + iVar6 * 0x38 + 0x18) + iVar8 * 4);
            *piVar16 = iVar6;
            if (iVar6 == -1) {
              return (undefined4 *)0x0;
            }
          }
          iVar15 = iVar15 + 1;
          piVar16 = piVar16 + 1;
        } while (iVar15 < iVar2);
      }
      local_10 = (int *)((int)local_10 + iVar2);
      local_20 = local_20 + 1;
      piVar12 = piVar12 + 1;
    } while (local_20 < *piVar1);
  }
  local_24 = 2;
  if (2 < *(int *)(param_2 + 0x504)) {
    piVar12 = (int *)(param_2 + 0x30c);
    local_10 = piVar1 + 0xd3;
    do {
      uVar11 = (puVar4[*piVar12] & 0x7fff) - (puVar4[piVar12[0x3f]] & 0x7fff);
      iVar3 = (int)(((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) *
                   (*local_10 - piVar1[piVar12[0x3f] + 0xd1])) /
              (piVar1[*piVar12 + 0xd1] - piVar1[piVar12[0x3f] + 0xd1]);
      iVar9 = -iVar3;
      if (-1 < (int)uVar11) {
        iVar9 = iVar3;
      }
      uVar7 = (puVar4[piVar12[0x3f]] & 0x7fff) + iVar9;
      uVar11 = puVar4[local_24];
      if (uVar11 == 0) {
        puVar4[local_24] = uVar7 | 0x8000;
      }
      else {
        uVar14 = *(int *)(param_2 + 0x50c) - uVar7;
        uVar13 = uVar7;
        if ((int)uVar14 < (int)uVar7) {
          uVar13 = uVar14;
        }
        if ((int)uVar11 < (int)(uVar13 * 2)) {
          if ((uVar11 & 1) == 0) {
            iVar9 = (int)uVar11 >> 1;
          }
          else {
            iVar9 = -((int)(uVar11 + 1) >> 1);
          }
        }
        else if ((int)uVar7 < (int)uVar14) {
          iVar9 = uVar11 - uVar7;
        }
        else {
          iVar9 = (uVar14 - uVar11) + -1;
        }
        puVar4[local_24] = iVar9 + uVar7 & 0x7fff;
        puVar4[piVar12[0x3f]] = puVar4[piVar12[0x3f]] & 0x7fff;
        puVar4[*piVar12] = puVar4[*piVar12] & 0x7fff;
      }
      local_24 = local_24 + 1;
      local_10 = local_10 + 1;
      piVar12 = piVar12 + 1;
    } while (local_24 < *(int *)(param_2 + 0x504));
  }
  return puVar4;
}

