/* Static decompiler output; not original source. Address 0x00ad2c00 */

undefined4 FUN_00ad2c00(int param_1,uint *param_2,void *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 in_ECX;
  int iVar11;
  uint uVar12;
  int iVar13;
  int in_EDX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  uint local_17c [65];
  int aiStack_78 [8];
  int local_58 [9];
  uint *local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  uint *local_20;
  uint local_1c;
  uint *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  uint *local_8;
  
  local_10 = *(int **)(param_1 + 0x510);
  iVar11 = *(int *)(param_1 + 0x504);
  local_30 = *(int *)(*(int *)(*(int *)(in_EDX + 0x40) + 4) + 0x1c);
  local_2c = *(int *)(local_30 + 0xb20);
  if (param_2 == (uint *)0x0) {
    FUN_00ab6ee0();
    memset(param_3,0,*(int *)(in_EDX + 0x24) / 2 << 2);
    return 0;
  }
  iVar18 = 0;
  if (0 < iVar11) {
    do {
      uVar14 = param_2[iVar18] & 0x7fff;
      switch(local_10[0xd0]) {
      case 1:
        uVar14 = uVar14 >> 2;
        break;
      case 3:
        uVar14 = (uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20);
      case 2:
        uVar14 = uVar14 >> 3;
        break;
      case 4:
        uVar14 = uVar14 >> 4;
      }
      param_2[iVar18] = param_2[iVar18] & 0x8000 | uVar14;
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar11);
  }
  uVar14 = *param_2;
  uVar15 = param_2[1];
  local_1c = uVar15;
  if (2 < iVar11) {
    piVar9 = (int *)(param_1 + 0x30c);
    local_18 = param_2 + 2;
    local_14 = iVar11 + -2;
    local_c = local_10 + 0xd3;
    do {
      iVar11 = *piVar9;
      puVar21 = param_2 + piVar9[0x3f];
      puVar1 = param_2 + iVar11;
      uVar5 = *puVar21 & 0x7fff;
      uVar17 = (param_2[iVar11] & 0x7fff) - uVar5;
      iVar18 = (int)(((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f)) *
                    (*local_c - local_10[piVar9[0x3f] + 0xd1])) /
               (local_10[iVar11 + 0xd1] - local_10[piVar9[0x3f] + 0xd1]);
      iVar11 = -iVar18;
      if (-1 < (int)uVar17) {
        iVar11 = iVar18;
      }
      uVar19 = uVar5 + iVar11;
      uVar17 = *local_18;
      if (((uVar17 & 0x8000) == 0) && (uVar19 != uVar17)) {
        uVar6 = *(int *)(param_1 + 0x50c) - uVar19;
        uVar12 = uVar19;
        if ((int)uVar6 < (int)uVar19) {
          uVar12 = uVar6;
        }
        iVar11 = uVar17 - uVar19;
        if (iVar11 < 0) {
          if (iVar11 < (int)-uVar12) {
            *puVar21 = uVar5;
            uVar12 = (uVar12 - iVar11) - 1;
            *puVar1 = *puVar1 & 0x7fff;
          }
          else {
            uVar12 = ~(iVar11 * 2);
            *puVar21 = uVar5;
            *puVar1 = *puVar1 & 0x7fff;
          }
        }
        else if (iVar11 < (int)uVar12) {
          uVar12 = iVar11 * 2;
          *puVar21 = uVar5;
          *puVar1 = *puVar1 & 0x7fff;
        }
        else {
          uVar12 = iVar11 + uVar12;
          *puVar21 = uVar5;
          *puVar1 = *puVar1 & 0x7fff;
        }
      }
      else {
        uVar12 = 0;
        *local_18 = uVar19 | 0x8000;
      }
      piVar2 = local_c + 1;
      *(uint *)(((int)local_17c - (int)param_2) + (int)local_18) = uVar12;
      local_18 = local_18 + 1;
      piVar9 = piVar9 + 1;
      local_14 = local_14 + -1;
      local_c = piVar2;
    } while (local_14 != 0);
    local_14 = 0;
    local_34 = puVar1;
    local_24 = (int *)uVar5;
    local_20 = puVar21;
    local_1c = (int)local_17c - (int)param_2;
    local_8 = (uint *)piVar9;
  }
  local_17c[0] = uVar14;
  local_17c[1] = uVar15;
  local_58[8] = in_EDX;
  local_28 = in_ECX;
  FUN_00ab6ee0(in_ECX,1,1);
  uVar4 = local_28;
  *(int *)(param_1 + 0x51c) = *(int *)(param_1 + 0x51c) + 1;
  iVar11 = 0;
  uVar17 = *(int *)(param_1 + 0x50c) - 1;
  uVar5 = uVar17;
  if (uVar17 == 0) {
    iVar11 = 0;
  }
  else {
    do {
      uVar5 = uVar5 >> 1;
      iVar11 = iVar11 + 1;
    } while (uVar5 != 0);
    *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + iVar11 * 2;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      uVar17 = uVar17 >> 1;
    } while (uVar17 != 0);
  }
  FUN_00ab6ee0(local_28,uVar14,iVar11);
  iVar11 = 0;
  for (uVar14 = *(int *)(param_1 + 0x50c) - 1; uVar14 != 0; uVar14 = uVar14 >> 1) {
    iVar11 = iVar11 + 1;
  }
  FUN_00ab6ee0(uVar4,uVar15,iVar11);
  local_20 = (uint *)0x0;
  local_c = (int *)0x2;
  if (0 < *local_10) {
    local_24 = local_10 + 1;
    do {
      iVar11 = local_30;
      local_8 = (uint *)*local_24;
      uVar14 = 0;
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      local_1c = local_10[(int)local_8 + 0x30];
      local_18 = (uint *)local_10[(int)local_8 + 0x20];
      iVar18 = 1 << ((byte)local_1c & 0x1f);
      local_14 = 0;
      local_58[4] = 0;
      local_58[5] = 0;
      local_58[6] = 0;
      local_58[7] = 0;
      if (local_1c != 0) {
        iVar20 = 0;
        if (0 < iVar18) {
          piVar9 = local_10 + ((int)local_8 + 10) * 8;
          do {
            if (*piVar9 < 0) {
              iVar7 = 1;
            }
            else {
              iVar7 = *(int *)(*(int *)(iVar11 + 0x720 + *piVar9 * 4) + 4);
            }
            aiStack_78[iVar20] = iVar7;
            piVar9 = piVar9 + 1;
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar18);
        }
        iVar11 = 0;
        iVar20 = 0;
        if ((int)local_18 < 1) {
LAB_00ad2f6a:
          iVar11 = local_2c + local_10[(int)local_8 + 0x40] * 0x38;
          if (*(int *)(*(int *)(iVar11 + 0xc) + 4) <= (int)uVar14) goto LAB_00ad2fb3;
          FUN_00ab6ee0(local_28,*(undefined4 *)(*(int *)(iVar11 + 0x14) + uVar14 * 4),
                       (int)*(char *)(*(int *)(*(int *)(iVar11 + 0xc) + 8) + uVar14));
          iVar11 = (int)*(char *)(*(int *)(*(int *)(iVar11 + 0xc) + 8) + uVar14);
        }
        else {
          puVar21 = local_17c + (int)local_c;
          do {
            iVar8 = 0;
            iVar7 = iVar11;
            if (0 < iVar18) {
              do {
                if ((int)*puVar21 < aiStack_78[iVar8]) {
                  local_58[iVar20] = iVar8;
                  iVar7 = local_14;
                  break;
                }
                iVar8 = iVar8 + 1;
                iVar7 = local_14;
              } while (iVar8 < iVar18);
            }
            piVar9 = local_58 + iVar20;
            puVar21 = puVar21 + 1;
            iVar20 = iVar20 + 1;
            iVar11 = iVar7 + local_1c;
            uVar14 = uVar14 | *piVar9 << ((byte)iVar7 & 0x1f);
            local_14 = iVar11;
          } while (iVar20 < (int)local_18);
          if (-1 < (int)uVar14) goto LAB_00ad2f6a;
LAB_00ad2fb3:
          iVar11 = 0;
        }
        *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + iVar11;
      }
      iVar11 = 0;
      if (0 < (int)local_18) {
        local_1c = (int)local_8 * 8 + 0x50;
        local_8 = local_17c + (int)local_c;
        do {
          iVar18 = local_10[local_58[iVar11] + local_1c];
          if (-1 < iVar18) {
            uVar14 = *local_8;
            iVar20 = local_2c + iVar18 * 0x38;
            if ((int)uVar14 < *(int *)(local_2c + 4 + iVar18 * 0x38)) {
              if (((int)uVar14 < 0) || (*(int *)(*(int *)(iVar20 + 0xc) + 4) <= (int)uVar14)) {
                *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x518);
              }
              else {
                FUN_00ab6ee0(local_28,*(undefined4 *)(*(int *)(iVar20 + 0x14) + uVar14 * 4),
                             (int)*(char *)(*(int *)(*(int *)(iVar20 + 0xc) + 8) + uVar14));
                *(int *)(param_1 + 0x518) =
                     *(int *)(param_1 + 0x518) +
                     (int)*(char *)(*(int *)(*(int *)(iVar20 + 0xc) + 8) + uVar14);
              }
            }
          }
          iVar11 = iVar11 + 1;
          local_8 = local_8 + 1;
        } while (iVar11 < (int)local_18);
      }
      local_c = (int *)((int)local_c + (int)local_18);
      local_20 = (uint *)((int)local_20 + 1);
      local_24 = local_24 + 1;
    } while ((int)local_20 < *local_10);
  }
  iVar20 = 0;
  iVar11 = 0;
  local_2c = 0;
  local_8 = (uint *)0x1;
  iVar18 = local_10[0xd0] * *param_2;
  iVar7 = *(int *)(local_30 + *(int *)(local_58[8] + 0x1c) * 4) / 2;
  if (1 < *(int *)(param_1 + 0x504)) {
    piVar9 = (int *)(param_1 + 0x108);
    iVar8 = iVar18;
    do {
      uVar14 = param_2[*piVar9] & 0x7fff;
      iVar18 = iVar8;
      if (uVar14 == param_2[*piVar9]) {
        iVar18 = local_10[0xd0] * uVar14;
        iVar11 = local_10[*piVar9 + 0xd1];
        iVar13 = iVar11 - iVar20;
        iVar22 = 0;
        uVar5 = iVar18 - iVar8;
        uVar14 = (int)uVar5 >> 0x1f;
        iVar10 = (int)uVar5 / iVar13;
        uVar15 = iVar10 * iVar13 >> 0x1f;
        iVar16 = iVar11;
        if (iVar7 <= iVar11) {
          iVar16 = iVar7;
        }
        if (local_2c < iVar16) {
          *(int *)((int)param_3 + local_2c * 4) = iVar8;
        }
        while (iVar3 = local_2c + 1, iVar20 = iVar11, local_2c = iVar11, iVar3 < iVar16) {
          iVar22 = iVar22 + (((uVar5 ^ uVar14) - uVar14) - ((iVar10 * iVar13 ^ uVar15) - uVar15));
          iVar20 = iVar10;
          if (iVar13 <= iVar22) {
            iVar22 = iVar22 - iVar13;
            iVar20 = (uVar14 & 0xfffffffe) + 1 + iVar10;
          }
          iVar8 = iVar8 + iVar20;
          *(int *)((int)param_3 + iVar3 * 4) = iVar8;
          local_2c = iVar3;
        }
      }
      local_8 = (uint *)((int)local_8 + 1);
      piVar9 = piVar9 + 1;
      iVar8 = iVar18;
    } while ((int)local_8 < *(int *)(param_1 + 0x504));
  }
  if (iVar11 < *(int *)(local_58[8] + 0x24) / 2) {
    do {
      *(int *)((int)param_3 + iVar11 * 4) = iVar18;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(local_58[8] + 0x24) / 2);
  }
  return 1;
}

