/* Static decompiler output; not original source. Address 0x00ad0120 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_00ad0120(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *in_ECX;
  int *piVar9;
  int *in_EDX;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_74;
  int aiStack_70 [16];
  int local_30;
  int *local_2c [2];
  uint local_24;
  int *local_20;
  uint local_1c [2];
  int *local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = in_ECX[0xd];
  uVar11 = 0;
  local_24 = in_ECX[0xc];
  uVar12 = *in_ECX;
  local_1c[0] = in_ECX[0xb];
  piVar5 = (int *)((int)local_1c[0] >> 1);
  local_8 = uVar12;
  local_20 = piVar5;
  aiStack_70[7] = 0;
  aiStack_70[8] = 0;
  aiStack_70[9] = 0;
  aiStack_70[10] = 0;
  aiStack_70[0xb] = 0;
  aiStack_70[0xc] = 0;
  aiStack_70[0xd] = 0;
  aiStack_70[0xe] = 0;
  uVar8 = local_1c[0];
  local_14 = in_EDX;
  local_c = in_ECX;
  if (0 < (int)uVar12) {
    if (local_10 == 1) {
      piVar10 = aiStack_70 + uVar12 + 7;
      local_2c[0] = (int *)((int)in_EDX - (int)(aiStack_70 + 7));
      do {
        uVar8 = local_1c[0];
        piVar9 = local_20;
        piVar10 = piVar10 + -1;
        local_2c[1] = piVar10;
        iVar6 = *(int *)((int)piVar10 + (int)local_2c[0]) - local_c[0xc];
        if (iVar6 < (int)piVar5) {
          iVar6 = ((int)piVar5 - iVar6) * 2 + -1;
        }
        else {
          iVar6 = (iVar6 - (int)piVar5) * 2;
        }
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        else if ((int)local_1c[0] <= iVar6) {
          iVar6 = local_1c[0] - 1;
        }
        uVar11 = uVar11 * local_1c[0] + iVar6;
        *piVar10 = *(int *)((int)piVar10 + (int)local_2c[0]);
        uVar12 = uVar12 - 1;
        piVar5 = piVar9;
      } while (uVar12 != 0);
    }
    else {
      local_20 = aiStack_70 + uVar12 + 7;
      local_2c[0] = (int *)((int)local_10 >> 1);
      local_1c[1] = (int)in_EDX - (int)(aiStack_70 + 7);
      local_2c[1] = (int *)uVar12;
      piVar10 = (int *)((int)local_10 >> 1);
      do {
        piVar9 = local_2c[0];
        local_20 = local_20 + -1;
        iVar6 = (int)((*(int *)(local_1c[1] + (int)local_20) - local_24) + (int)piVar10) /
                (int)local_10;
        if (iVar6 < (int)piVar5) {
          iVar7 = ((int)piVar5 - iVar6) * 2 + -1;
        }
        else {
          iVar7 = (iVar6 - (int)piVar5) * 2;
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if ((int)local_1c[0] <= iVar7) {
          iVar7 = local_1c[0] - 1;
        }
        uVar11 = uVar11 * local_1c[0] + iVar7;
        uVar12 = (int)local_2c[1] - 1;
        local_2c[1] = (int *)uVar12;
        *local_20 = iVar6 * local_10 + local_c[0xc];
        piVar10 = piVar9;
        uVar8 = local_1c[0];
      } while (uVar12 != 0);
    }
  }
  local_1c[1] = *(int *)(local_c[3] + 8);
  piVar5 = local_14;
  uVar12 = local_8;
  if (*(char *)(*(int *)(local_c[3] + 8) + uVar11) < '\x01') {
    local_2c[0] = (int *)0xffffffff;
    local_74 = 0;
    aiStack_70[0] = 0;
    aiStack_70[1] = 0;
    aiStack_70[2] = 0;
    piVar10 = (int *)((uVar8 - 1) * local_10 + local_24);
    local_2c[1] = piVar10;
    aiStack_70[0xf] = local_c[1];
    local_1c[0] = 0;
    aiStack_70[3] = 0;
    aiStack_70[4] = 0;
    aiStack_70[5] = 0;
    aiStack_70[6] = 0;
    if (0 < (int)local_c[1]) {
      do {
        if ('\0' < *(char *)(local_1c[1] + local_1c[0])) {
          iVar6 = 0;
          local_20 = (int *)0x0;
          if (((0 < (int)uVar12) && (7 < uVar12)) && (1 < DAT_00c7162c)) {
            uVar8 = uVar12 & 0x80000007;
            if ((int)uVar8 < 0) {
              uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
            }
            local_24 = uVar12 - uVar8;
            iVar18 = 0;
            iVar19 = 0;
            iVar20 = 0;
            iVar21 = 0;
            local_20 = (int *)((int)aiStack_70 + -(int)piVar5 + 0xc);
            iVar7 = 0;
            iVar15 = 0;
            iVar16 = 0;
            iVar17 = 0;
            piVar10 = piVar5;
            do {
              iVar6 = iVar6 + 8;
              piVar9 = piVar10 + 8;
              piVar1 = (int *)(&stack0xffffff6c + -(int)piVar5 + (int)piVar9);
              auVar13._0_4_ = *piVar1 - *piVar10;
              auVar13._4_4_ = piVar1[1] - piVar10[1];
              auVar13._8_4_ = piVar1[2] - piVar10[2];
              auVar13._12_4_ = piVar1[3] - piVar10[3];
              auVar13 = pmulld(auVar13,auVar13);
              iVar18 = iVar18 + auVar13._0_4_;
              iVar19 = iVar19 + auVar13._4_4_;
              iVar20 = iVar20 + auVar13._8_4_;
              iVar21 = iVar21 + auVar13._12_4_;
              piVar1 = (int *)(&stack0xffffff7c + -(int)piVar5 + (int)piVar9);
              auVar14._0_4_ = *piVar1 - piVar10[4];
              auVar14._4_4_ = piVar1[1] - piVar10[5];
              auVar14._8_4_ = piVar1[2] - piVar10[6];
              auVar14._12_4_ = piVar1[3] - piVar10[7];
              auVar13 = pmulld(auVar14,auVar14);
              iVar7 = iVar7 + auVar13._0_4_;
              iVar15 = iVar15 + auVar13._4_4_;
              iVar16 = iVar16 + auVar13._8_4_;
              iVar17 = iVar17 + auVar13._12_4_;
              piVar10 = piVar9;
            } while (iVar6 < (int)(uVar12 - uVar8));
            local_20 = (int *)(iVar7 + iVar18 + iVar16 + iVar20 + iVar15 + iVar19 + iVar17 + iVar21)
            ;
            piVar5 = local_14;
          }
          uVar12 = 0;
          local_24 = 0;
          local_c = (uint *)0x0;
          if (iVar6 < (int)local_8) {
            if ((int)(local_8 - iVar6) < 2) {
LAB_00ad03e6:
              local_20 = (int *)((int)local_20 +
                                ((&local_74)[iVar6] - piVar5[iVar6]) *
                                ((&local_74)[iVar6] - piVar5[iVar6]));
            }
            else {
              piVar10 = piVar5 + iVar6;
              iVar7 = -(int)piVar5;
              iVar15 = (local_8 + (-2 - iVar6) >> 1) + 1;
              local_30 = (int)aiStack_70 + iVar7;
              iVar6 = iVar6 + iVar15 * 2;
              do {
                iVar16 = *(int *)((int)&local_74 + iVar7 + (int)piVar10) - *piVar10;
                uVar12 = local_24 + iVar16 * iVar16;
                local_24 = uVar12;
                local_c = (uint *)((int)local_c +
                                  (*(int *)(&stack0xffffff88 + iVar7 + (int)(piVar10 + 2)) -
                                  piVar10[1]) *
                                  (*(int *)(&stack0xffffff88 + iVar7 + (int)(piVar10 + 2)) -
                                  piVar10[1]));
                iVar15 = iVar15 + -1;
                piVar10 = piVar10 + 2;
              } while (iVar15 != 0);
              piVar5 = local_14;
              if (iVar6 < (int)local_8) goto LAB_00ad03e6;
            }
            local_20 = (int *)((int)local_20 + (int)local_c + uVar12);
          }
          piVar10 = local_2c[1];
          uVar12 = local_8;
          if ((local_2c[0] == (int *)0xffffffff) || ((int)local_20 < (int)local_2c[0])) {
            aiStack_70[7] = local_74;
            aiStack_70[8] = aiStack_70[0];
            aiStack_70[9] = aiStack_70[1];
            aiStack_70[10] = aiStack_70[2];
            local_2c[0] = local_20;
            aiStack_70[0xb] = aiStack_70[3];
            aiStack_70[0xc] = aiStack_70[4];
            aiStack_70[0xd] = aiStack_70[5];
            aiStack_70[0xe] = aiStack_70[6];
            uVar11 = local_1c[0];
          }
        }
        iVar6 = 0;
        if ((int)piVar10 <= local_74) {
          piVar9 = &local_74;
          do {
            iVar6 = iVar6 + 1;
            *piVar9 = 0;
            piVar9 = &local_74 + iVar6;
          } while ((int)piVar10 <= (&local_74)[iVar6]);
        }
        iVar7 = (&local_74)[iVar6];
        if (-1 < iVar7) {
          iVar7 = iVar7 + local_10;
          piVar5 = local_14;
        }
        (&local_74)[iVar6] = -iVar7;
        local_1c[0] = local_1c[0] + 1;
      } while ((int)local_1c[0] < aiStack_70[0xf]);
    }
  }
  if ((-1 < (int)uVar11) && (iVar6 = 0, 0 < (int)uVar12)) {
    if ((0xf < uVar12) &&
       ((aiStack_70 + uVar12 + 6 < piVar5 || (piVar5 + (uVar12 - 1) < aiStack_70 + 7)))) {
      uVar8 = uVar12 & 0x8000000f;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
      }
      do {
        iVar7 = aiStack_70[iVar6 + 8];
        iVar15 = aiStack_70[iVar6 + 9];
        iVar16 = aiStack_70[iVar6 + 10];
        iVar17 = aiStack_70[iVar6 + 0xb];
        iVar18 = aiStack_70[iVar6 + 0xc];
        iVar19 = aiStack_70[iVar6 + 0xd];
        iVar20 = aiStack_70[iVar6 + 0xe];
        *piVar5 = *piVar5 - aiStack_70[iVar6 + 7];
        piVar5[1] = piVar5[1] - iVar7;
        piVar5[2] = piVar5[2] - iVar15;
        piVar5[3] = piVar5[3] - iVar16;
        iVar7 = aiStack_70[iVar6 + 0xf];
        iVar15 = aiStack_70[iVar6 + 0x10];
        piVar10 = local_2c[iVar6];
        piVar9 = local_2c[iVar6 + 1];
        piVar5[4] = piVar5[4] - iVar17;
        piVar5[5] = piVar5[5] - iVar18;
        piVar5[6] = piVar5[6] - iVar19;
        piVar5[7] = piVar5[7] - iVar20;
        uVar2 = (&local_24)[iVar6];
        piVar1 = (&local_20)[iVar6];
        uVar3 = local_1c[iVar6];
        uVar4 = local_1c[iVar6 + 1];
        iVar6 = iVar6 + 0x10;
        piVar5[8] = piVar5[8] - iVar7;
        piVar5[9] = piVar5[9] - iVar15;
        piVar5[10] = piVar5[10] - (int)piVar10;
        piVar5[0xb] = piVar5[0xb] - (int)piVar9;
        piVar5[0xc] = piVar5[0xc] - uVar2;
        piVar5[0xd] = piVar5[0xd] - (int)piVar1;
        piVar5[0xe] = piVar5[0xe] - uVar3;
        piVar5[0xf] = piVar5[0xf] - uVar4;
        piVar5 = piVar5 + 0x10;
      } while (iVar6 < (int)(uVar12 - uVar8));
      if ((int)uVar12 <= iVar6) {
        return uVar11;
      }
    }
    do {
      *piVar5 = *piVar5 - aiStack_70[iVar6 + 7];
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)uVar12);
  }
  return uVar11;
}

