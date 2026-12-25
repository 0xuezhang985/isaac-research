/* Static decompiler output; not original source. Address 0x00ab9660 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00ab9660(uint *param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *in_ECX;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  int in_EDX;
  int iVar15;
  float fVar16;
  float fVar17;
  float in_XMM3_Da;
  float afStack_3c [2];
  int local_10;
  
  uVar3 = in_ECX[10];
  uVar14 = *in_ECX;
  afStack_3c[1] = 1.5757873e-38;
  iVar7 = uVar3 * -4;
  uVar9 = in_ECX[1];
  iVar12 = 0;
  param_2 = param_2 + *(float *)(uVar9 + 4);
  if (0 < (int)uVar3) {
    do {
      *(undefined4 *)(&stack0xffffffcc + iVar12 * 4 + iVar7) = 0xc61c3c00;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)in_ECX[10]);
    uVar9 = in_ECX[1];
  }
  iVar12 = 0;
  fVar17 = *(float *)(uVar9 + 8);
  if (*(float *)(uVar9 + 8) <= param_2) {
    fVar17 = param_2;
  }
  if (0 < (int)uVar14) {
    if (0xf < uVar14) {
      puVar4 = (uint *)in_ECX[4];
      if (((puVar4 + (uVar14 - 1) < param_1) || (param_1 + (uVar14 - 1) < puVar4)) &&
         ((in_ECX + 4 < param_1 || (param_1 + (uVar14 - 1) < in_ECX + 4)))) {
        uVar9 = uVar14 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        iVar15 = 0x20;
        pfVar13 = (float *)(param_1 + 8);
        do {
          iVar12 = iVar12 + 0x10;
          pfVar1 = (float *)((-0x20 - (int)param_1) + (int)pfVar13 + (int)puVar4);
          fVar2 = pfVar1[1];
          fVar8 = pfVar1[2];
          fVar16 = pfVar1[3];
          pfVar13[-8] = *pfVar1 + fVar17;
          pfVar13[-7] = fVar2 + fVar17;
          pfVar13[-6] = fVar8 + fVar17;
          pfVar13[-5] = fVar16 + fVar17;
          pfVar1 = (float *)((-0x10 - (int)param_1) + (int)pfVar13 + (int)puVar4);
          fVar2 = pfVar1[1];
          fVar8 = pfVar1[2];
          fVar16 = pfVar1[3];
          pfVar13[-4] = *pfVar1 + fVar17;
          pfVar13[-3] = fVar2 + fVar17;
          pfVar13[-2] = fVar8 + fVar17;
          pfVar13[-1] = fVar16 + fVar17;
          pfVar1 = (float *)(iVar15 + (int)puVar4);
          fVar2 = pfVar1[1];
          fVar8 = pfVar1[2];
          fVar16 = pfVar1[3];
          iVar15 = iVar15 + 0x40;
          *pfVar13 = *pfVar1 + fVar17;
          pfVar13[1] = fVar2 + fVar17;
          pfVar13[2] = fVar8 + fVar17;
          pfVar13[3] = fVar16 + fVar17;
          pfVar1 = (float *)((0x10 - (int)param_1) + (int)pfVar13 + (int)puVar4);
          fVar2 = pfVar1[1];
          fVar8 = pfVar1[2];
          fVar16 = pfVar1[3];
          pfVar13[4] = *pfVar1 + fVar17;
          pfVar13[5] = fVar2 + fVar17;
          pfVar13[6] = fVar8 + fVar17;
          pfVar13[7] = fVar16 + fVar17;
          pfVar13 = pfVar13 + 0x10;
        } while (iVar12 < (int)(uVar14 - uVar9));
      }
    }
    if (iVar12 < (int)uVar14) {
      if (3 < (int)(uVar14 - iVar12)) {
        iVar15 = iVar12 * 4 + 8;
        pfVar13 = (float *)(param_1 + iVar12 + 2);
        iVar10 = ((uVar14 - iVar12) - 4 >> 2) + 1;
        iVar12 = iVar12 + iVar10 * 4;
        do {
          pfVar13[-2] = fVar17 + *(float *)((int)pfVar13 + in_ECX[4] + -(int)param_1 + -8);
          pfVar13[-1] = fVar17 + *(float *)((int)pfVar13 + in_ECX[4] + -(int)param_1 + -4);
          pfVar1 = (float *)(iVar15 + in_ECX[4]);
          iVar15 = iVar15 + 0x10;
          *pfVar13 = fVar17 + *pfVar1;
          pfVar13[1] = fVar17 + *(float *)((int)pfVar13 + in_ECX[4] + (4 - (int)param_1));
          pfVar13 = pfVar13 + 4;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        if ((int)uVar14 <= iVar12) goto LAB_00ab9867;
      }
      do {
        param_1[iVar12] = (uint)(fVar17 + *(float *)(in_ECX[4] + iVar12 * 4));
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar14);
    }
  }
LAB_00ab9867:
  uVar14 = in_ECX[2];
  iVar12 = 0;
  uVar9 = *in_ECX;
  fVar17 = *(float *)(in_ECX[1] + 0x1f0);
  if (0 < (int)uVar9) {
    do {
      iVar15 = *(int *)(in_ECX[5] + iVar12 * 4);
      fVar2 = *(float *)(in_EDX + iVar12 * 4);
      while ((fVar8 = fVar2, iVar10 = iVar12 + 1, iVar10 < (int)uVar9 &&
             (*(int *)(in_ECX[5] + 4 + iVar12 * 4) == iVar15))) {
        fVar2 = *(float *)(in_EDX + iVar10 * 4);
        iVar12 = iVar10;
        if (fVar2 <= fVar8) {
          fVar2 = fVar8;
        }
      }
      if ((float)param_1[iVar12] <= fVar8 + 6.0 && fVar8 + 6.0 != (float)param_1[iVar12]) {
        iVar15 = iVar15 >> ((byte)in_ECX[8] & 0x1f);
        if (0x10 < iVar15) {
          iVar15 = 0x10;
        }
        uVar5 = in_ECX[10];
        uVar6 = in_ECX[9];
        iVar11 = (int)(((fVar8 + (fVar17 - in_XMM3_Da)) - 30.0) * 0.1);
        iVar10 = 0;
        if (0 < iVar11) {
          iVar10 = iVar11;
        }
        iVar11 = 0;
        if (-1 < iVar15) {
          iVar11 = iVar15;
        }
        iVar15 = 7;
        if (iVar10 < 7) {
          iVar15 = iVar10;
        }
        pfVar13 = *(float **)(*(int *)(uVar14 + iVar11 * 4) + iVar15 * 4);
        fVar2 = pfVar13[1];
        iVar10 = (int)(((float)(int)(*(int *)(in_ECX[5] + iVar12 * 4) - in_ECX[7]) +
                       (*pfVar13 - 16.0) * (float)(int)uVar6) - (float)((int)uVar6 >> 1));
        for (iVar15 = (int)*pfVar13; iVar15 < (int)fVar2; iVar15 = iVar15 + 1) {
          if ((0 < iVar10) &&
             (fVar16 = fVar8 + pfVar13[iVar15 + 2],
             *(float *)(&stack0xffffffcc + iVar10 * 4 + iVar7) <= fVar16 &&
             fVar16 != *(float *)(&stack0xffffffcc + iVar10 * 4 + iVar7))) {
            *(float *)(&stack0xffffffcc + iVar10 * 4 + iVar7) = fVar16;
          }
          iVar10 = iVar10 + uVar6;
          if ((int)uVar5 <= iVar10) break;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar9);
  }
  uVar14 = in_ECX[9];
  iVar12 = 0;
  afStack_3c[1 - uVar3] = (float)in_ECX[10];
  afStack_3c[-uVar3] = 1.575909e-38;
  FUN_00ab8b30();
  uVar9 = *in_ECX;
  local_10 = (*(int *)in_ECX[5] - ((int)uVar14 >> 1)) - in_ECX[7];
  uVar14 = uVar9;
  if (1 < (int)uVar9) {
    do {
      iVar15 = (*(int *)(in_ECX[5] + 4 + iVar12 * 4) + *(int *)(in_ECX[5] + iVar12 * 4) >> 1) -
               in_ECX[7];
      fVar17 = *(float *)(in_ECX[1] + 0x20);
      if (*(float *)(&stack0xffffffcc + local_10 * 4 + iVar7) <= *(float *)(in_ECX[1] + 0x20)) {
        fVar17 = *(float *)(&stack0xffffffcc + local_10 * 4 + iVar7);
      }
      if (local_10 < iVar15) {
        iVar10 = local_10 + 1;
        do {
          fVar2 = *(float *)(&stack0xffffffd0 + local_10 * 4 + iVar7);
          local_10 = local_10 + 1;
          iVar10 = iVar10 + 1;
          if (((-9999.0 < fVar2) && (fVar2 < fVar17)) || (fVar17 == -9999.0)) {
            fVar17 = fVar2;
          }
          uVar9 = uVar14;
        } while (iVar10 <= iVar15);
      }
      uVar5 = in_ECX[7];
      if (iVar12 < (int)uVar9) {
        do {
          if ((int)(uVar5 + local_10) < *(int *)(in_ECX[5] + iVar12 * 4)) break;
          if ((float)param_1[iVar12] <= fVar17 && fVar17 != (float)param_1[iVar12]) {
            param_1[iVar12] = (uint)fVar17;
          }
          uVar9 = *in_ECX;
          iVar12 = iVar12 + 1;
          uVar14 = uVar9;
        } while (iVar12 < (int)uVar9);
      }
    } while (iVar12 + 1 < (int)uVar9);
  }
  fVar17 = afStack_3c[(in_ECX[10] + 1) - uVar3];
  if (iVar12 < (int)uVar9) {
    do {
      if ((float)param_1[iVar12] <= fVar17 && fVar17 != (float)param_1[iVar12]) {
        param_1[iVar12] = (uint)fVar17;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)*in_ECX);
  }
  return;
}

