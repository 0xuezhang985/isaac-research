/* Static decompiler output; not original source. Address 0x00abbc60 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00abbc60(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int in_EDX;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int aiStack_3c [2];
  
  iVar12 = *in_ECX;
  iVar9 = iVar12 >> 2;
  iVar10 = iVar12 >> 3;
  iVar16 = iVar12 >> 1;
  aiStack_3c[1] = 0xabbc94;
  pfVar15 = (float *)(&stack0xffffffcc + iVar12 * -4);
  iVar1 = iVar16 * 4;
  iVar6 = iVar1 + iVar12 * -4 + -0x34;
  pfVar14 = (float *)(in_EDX + (iVar16 + iVar9) * 4);
  iVar11 = 0;
  pfVar17 = pfVar14 + 1;
  pfVar7 = (float *)(in_ECX[2] + iVar1);
  pfVar8 = pfVar7;
  pfVar13 = pfVar14;
  if (0 < iVar10) {
    do {
      fVar2 = pfVar17[2];
      pfVar14 = pfVar13 + -4;
      pfVar7 = pfVar8 + -2;
      fVar3 = pfVar13[-2];
      fVar4 = *pfVar17;
      fVar5 = *pfVar14;
      pfVar17 = pfVar17 + 4;
      *(float *)(&stack0xffffffcc + iVar11 * 4 + iVar6 + 0x34) =
           (fVar2 + fVar5) * pfVar8[-1] + (fVar3 + fVar4) * *pfVar7;
      *(float *)(&stack0xffffffd0 + iVar11 * 4 + iVar6 + 0x34) =
           (fVar2 + fVar5) * *pfVar7 - (fVar3 + fVar4) * pfVar8[-1];
      iVar11 = iVar11 + 2;
      pfVar8 = pfVar7;
      pfVar13 = pfVar14;
    } while (iVar11 < iVar10);
  }
  pfVar17 = (float *)(in_EDX + 4);
  for (; iVar11 < iVar16 - iVar10; iVar11 = iVar11 + 2) {
    fVar2 = pfVar14[-2];
    pfVar14 = pfVar14 + -4;
    fVar3 = *pfVar17;
    pfVar8 = pfVar7 + -2;
    fVar4 = *pfVar14;
    fVar5 = pfVar17[2];
    pfVar17 = pfVar17 + 4;
    *(float *)(&stack0xffffffcc + iVar11 * 4 + iVar6 + 0x34) =
         (fVar4 - fVar5) * pfVar7[-1] + (fVar2 - fVar3) * *pfVar8;
    *(float *)(&stack0xffffffd0 + iVar11 * 4 + iVar6 + 0x34) =
         (fVar4 - fVar5) * *pfVar8 - (fVar2 - fVar3) * pfVar7[-1];
    pfVar7 = pfVar8;
  }
  pfVar14 = (float *)(in_EDX + iVar12 * 4);
  for (; iVar11 < iVar16; iVar11 = iVar11 + 2) {
    fVar2 = pfVar14[-2];
    pfVar14 = pfVar14 + -4;
    pfVar8 = pfVar7 + -2;
    fVar3 = *pfVar17;
    fVar4 = *pfVar14;
    fVar5 = pfVar17[2];
    pfVar17 = pfVar17 + 4;
    *(float *)(&stack0xffffffcc + iVar11 * 4 + iVar6 + 0x34) =
         (-fVar4 - fVar5) * pfVar7[-1] + (-fVar2 - fVar3) * *pfVar8;
    *(float *)(&stack0xffffffd0 + iVar11 * 4 + iVar6 + 0x34) =
         (-fVar4 - fVar5) * *pfVar8 - (-fVar2 - fVar3) * pfVar7[-1];
    pfVar7 = pfVar8;
  }
  aiStack_3c[1 - iVar12] = iVar16;
  aiStack_3c[-iVar12] = 0xabbe13;
  FUN_00abb240();
  aiStack_3c[1 - iVar12] = 0xabbe1f;
  FUN_00abb750();
  iVar12 = 0;
  pfVar17 = (float *)(in_ECX[2] + iVar1);
  pfVar14 = (float *)(iVar1 + param_1);
  if (0 < iVar9) {
    do {
      pfVar14 = pfVar14 + -1;
      *(float *)(param_1 + iVar12 * 4) =
           (*pfVar17 * *pfVar15 + pfVar17[1] * pfVar15[1]) * (float)in_ECX[4];
      iVar12 = iVar12 + 1;
      pfVar7 = pfVar17 + 1;
      fVar2 = *pfVar17;
      pfVar17 = pfVar17 + 2;
      fVar3 = *pfVar15;
      pfVar8 = pfVar15 + 1;
      pfVar15 = pfVar15 + 2;
      *pfVar14 = (*pfVar7 * fVar3 - fVar2 * *pfVar8) * (float)in_ECX[4];
    } while (iVar12 < iVar9);
  }
  return;
}

