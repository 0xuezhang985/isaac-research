/* Static decompiler output; not original source. Address 0x00abd630 */

void FUN_00abd630(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *in_ECX;
  int iVar9;
  float *pfVar10;
  int in_EDX;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  
  iVar9 = 0;
  if (param_3 != 0) {
    iVar9 = param_2;
  }
  iVar6 = 0;
  if (param_3 != 0) {
    iVar6 = param_4;
  }
  puVar2 = (&PTR_DAT_00b5dd40)[*(int *)(in_EDX + iVar9 * 4)];
  puVar3 = (&PTR_DAT_00b5dd40)[*(int *)(in_EDX + iVar6 * 4)];
  iVar8 = *(int *)(param_1 + param_3 * 4);
  iVar6 = *(int *)(param_1 + iVar6 * 4);
  iVar9 = *(int *)(param_1 + iVar9 * 4);
  iVar13 = (int)((iVar8 >> 0x1f & 3U) + iVar8) >> 2;
  iVar11 = iVar13 - ((int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2);
  iVar4 = iVar9 / 2 + iVar11;
  iVar5 = iVar6 / 2;
  iVar13 = (iVar8 / 2 - ((int)((iVar6 >> 0x1f & 3U) + iVar6) >> 2)) + iVar13;
  iVar9 = iVar5 + iVar13;
  iVar6 = iVar11;
  iVar12 = 0;
  puVar14 = in_ECX;
  if (0 < iVar11) {
    for (; iVar12 = iVar11, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
  }
  param_3 = 0;
  if (iVar12 < iVar4) {
    if (3 < iVar4 - iVar12) {
      iVar6 = iVar12 + 2;
      iVar11 = ((iVar4 - iVar12) - 4U >> 2) + 1;
      param_3 = iVar11 * 4;
      iVar12 = iVar12 + param_3;
      pfVar7 = (float *)(in_ECX + iVar6);
      pfVar10 = (float *)(puVar2 + 8);
      do {
        pfVar7[-2] = pfVar10[-2] * pfVar7[-2];
        pfVar7[-1] = pfVar10[-1] * pfVar7[-1];
        *pfVar7 = *pfVar10 * *pfVar7;
        pfVar7[1] = pfVar10[1] * pfVar7[1];
        iVar11 = iVar11 + -1;
        pfVar7 = pfVar7 + 4;
        pfVar10 = pfVar10 + 4;
      } while (iVar11 != 0);
      if (iVar4 <= iVar12) goto LAB_00abd796;
    }
    pfVar7 = (float *)(puVar2 + param_3 * 4);
    do {
      fVar1 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      in_ECX[iVar12] = fVar1 * (float)in_ECX[iVar12];
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar4);
  }
LAB_00abd796:
  iVar6 = iVar5 + -1;
  if (iVar13 < iVar9) {
    if (3 < iVar5) {
      iVar12 = iVar13 + 2;
      iVar5 = ((iVar9 - iVar13) - 4U >> 2) + 1;
      iVar4 = iVar6 * 4;
      iVar13 = iVar13 + iVar5 * 4;
      iVar6 = iVar6 + iVar5 * -4;
      pfVar7 = (float *)(in_ECX + iVar12);
      pfVar10 = (float *)(puVar3 + iVar4 + -8);
      do {
        pfVar7[-2] = pfVar10[2] * pfVar7[-2];
        pfVar7[-1] = pfVar10[1] * pfVar7[-1];
        *pfVar7 = *pfVar7 * *pfVar10;
        pfVar7[1] = pfVar10[-1] * pfVar7[1];
        iVar5 = iVar5 + -1;
        pfVar7 = pfVar7 + 4;
        pfVar10 = pfVar10 + -4;
      } while (iVar5 != 0);
      if (iVar9 <= iVar13) goto LAB_00abd857;
    }
    pfVar7 = (float *)(puVar3 + iVar6 * 4);
    do {
      in_ECX[iVar13] = (float)in_ECX[iVar13] * *pfVar7;
      iVar13 = iVar13 + 1;
      pfVar7 = pfVar7 + -1;
    } while (iVar13 < iVar9);
  }
LAB_00abd857:
  if (iVar13 < iVar8) {
    puVar14 = in_ECX + iVar13;
    for (iVar8 = iVar8 - iVar13; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
  }
  return;
}

