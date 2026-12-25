/* Static decompiler output; not original source. Address 0x00ac35e0 */

void FUN_00ac35e0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  short *psVar6;
  short *psVar7;
  int *in_EDX;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c);
  local_14 = *in_EDX;
  local_10 = in_EDX[1];
  iVar5 = in_EDX[2];
  local_20 = in_EDX[3];
  iVar8 = in_EDX[4];
  iVar11 = in_EDX[5];
  iVar3 = local_14;
  if (local_14 < local_10) {
    do {
      iVar4 = local_10;
      if (iVar5 <= local_20) {
        psVar6 = (short *)(*(int *)(iVar2 + iVar3 * 4) + (iVar5 * 0x20 + iVar8) * 2);
        iVar10 = iVar8;
        iVar9 = iVar5;
        psVar7 = psVar6;
        do {
          for (; iVar10 <= iVar11; iVar10 = iVar10 + 1) {
            sVar1 = *psVar6;
            psVar6 = psVar6 + 1;
            if (sVar1 != 0) {
              *in_EDX = iVar3;
              local_14 = iVar3;
              if (local_10 <= iVar3) goto LAB_00ac370e;
              goto LAB_00ac36a0;
            }
          }
          iVar9 = iVar9 + 1;
          psVar6 = psVar7 + 0x20;
          iVar10 = iVar8;
          psVar7 = psVar6;
        } while (iVar9 <= local_20);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= local_10);
LAB_00ac36a0:
    do {
      if (iVar5 <= local_20) {
        psVar6 = (short *)(*(int *)(iVar2 + iVar4 * 4) + (iVar5 * 0x20 + iVar8) * 2);
        iVar3 = iVar8;
        iVar10 = iVar5;
        psVar7 = psVar6;
        do {
          for (; iVar3 <= iVar11; iVar3 = iVar3 + 1) {
            sVar1 = *psVar6;
            psVar6 = psVar6 + 1;
            if (sVar1 != 0) {
              in_EDX[1] = iVar4;
              local_10 = iVar4;
              goto LAB_00ac370e;
            }
          }
          iVar10 = iVar10 + 1;
          psVar6 = psVar7 + 0x20;
          iVar3 = iVar8;
          psVar7 = psVar6;
        } while (iVar10 <= local_20);
      }
      iVar4 = iVar4 + -1;
    } while (local_14 <= iVar4);
  }
LAB_00ac370e:
  local_c = iVar5;
  if (iVar5 < local_20) {
    iVar3 = (iVar5 * 0x20 + iVar8) * 2;
    iVar4 = local_14;
    iVar10 = iVar5;
    do {
      for (; local_c = iVar10, iVar4 <= local_10; iVar4 = iVar4 + 1) {
        psVar6 = (short *)(*(int *)(iVar2 + iVar4 * 4) + iVar3);
        for (iVar10 = iVar8; iVar10 <= iVar11; iVar10 = iVar10 + 1) {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
          if (sVar1 != 0) {
            in_EDX[2] = local_c;
            if (local_20 <= local_c) goto LAB_00ac37f3;
            goto LAB_00ac3784;
          }
        }
        iVar10 = local_c;
      }
      iVar10 = local_c + 1;
      iVar3 = iVar3 + 0x40;
      local_c = iVar5;
      iVar4 = local_14;
    } while (iVar10 <= local_20);
LAB_00ac3784:
    iVar5 = (local_20 * 0x20 + iVar8) * 2;
    iVar3 = local_14;
    iVar4 = local_20;
    do {
      for (; iVar3 <= local_10; iVar3 = iVar3 + 1) {
        psVar6 = (short *)(*(int *)(iVar2 + iVar3 * 4) + iVar5);
        for (iVar10 = iVar8; iVar10 <= iVar11; iVar10 = iVar10 + 1) {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
          if (sVar1 != 0) {
            in_EDX[3] = iVar4;
            local_20 = iVar4;
            goto LAB_00ac37f3;
          }
        }
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0x40;
      iVar3 = local_14;
    } while (local_c <= iVar4);
  }
LAB_00ac37f3:
  local_8 = iVar8;
  if (iVar8 < iVar11) {
    do {
      iVar5 = iVar11;
      if (local_14 <= local_10) {
        iVar3 = local_14;
        do {
          psVar6 = (short *)(*(int *)(iVar2 + iVar3 * 4) + (local_c * 0x20 + local_8) * 2);
          for (iVar4 = local_c; iVar4 <= local_20; iVar4 = iVar4 + 1) {
            if (*psVar6 != 0) {
              in_EDX[4] = local_8;
              iVar8 = local_8;
              if (iVar11 <= local_8) goto LAB_00ac38c7;
              goto LAB_00ac3870;
            }
            psVar6 = psVar6 + 0x20;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= local_10);
      }
      local_8 = local_8 + 1;
    } while (local_8 <= iVar11);
LAB_00ac3870:
    do {
      local_8 = iVar8;
      if (local_14 <= local_10) {
        iVar8 = local_14;
        do {
          psVar6 = (short *)(*(int *)(iVar2 + iVar8 * 4) + (local_c * 0x20 + iVar5) * 2);
          for (iVar3 = local_c; iVar3 <= local_20; iVar3 = iVar3 + 1) {
            if (*psVar6 != 0) {
              in_EDX[5] = iVar5;
              iVar11 = iVar5;
              goto LAB_00ac38c7;
            }
            psVar6 = psVar6 + 0x20;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 <= local_10);
      }
      iVar5 = iVar5 + -1;
      iVar8 = local_8;
    } while (local_8 <= iVar5);
  }
LAB_00ac38c7:
  iVar5 = *(int *)(in_ECX + 0x2c);
  iVar4 = (local_10 - local_14) * *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar5 * 4) * 4)
          * 8;
  iVar8 = 0;
  iVar3 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar5 * 4) * 4) * (local_20 - local_c) *
          4;
  iVar5 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar5 * 4) * 4) * (iVar11 - local_8) * 8
  ;
  in_EDX[6] = iVar5 * iVar5 + iVar3 * iVar3 + iVar4 * iVar4;
  if (local_10 < local_14) {
    in_EDX[7] = 0;
    return;
  }
  do {
    if (local_c <= local_20) {
      iVar5 = (local_20 - local_c) + 1;
      psVar6 = (short *)(*(int *)(iVar2 + local_14 * 4) + (local_c * 0x20 + local_8) * 2);
      do {
        if (local_8 <= iVar11) {
          iVar3 = (iVar11 - local_8) + 1;
          psVar7 = psVar6;
          iVar4 = iVar8;
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
            iVar8 = iVar4 + 1;
            if (sVar1 == 0) {
              iVar8 = iVar4;
            }
            iVar3 = iVar3 + -1;
            iVar4 = iVar8;
          } while (iVar3 != 0);
        }
        psVar6 = psVar6 + 0x20;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_14 = local_14 + 1;
  } while (local_14 <= local_10);
  in_EDX[7] = iVar8;
  return;
}

