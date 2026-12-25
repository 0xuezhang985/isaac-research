/* Static decompiler output; not original source. Address 0x00adb7d0 */

void FUN_00adb7d0(int param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *in_EDX;
  int iVar4;
  int iVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar4 = 0;
  if (0 < param_4) {
    do {
      dVar6 = (double)*(float *)(param_3 + iVar4 * 4);
      libm_sse2_cos_precise();
      *(float *)(param_3 + iVar4 * 4) = (float)(dVar6 + dVar6);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  iVar4 = 0;
  if (0 < param_1) {
    iVar5 = 0;
    iVar2 = *in_EDX;
    do {
      dVar6 = (double)((float)iVar2 * (3.1415927 / (float)param_2));
      libm_sse2_cos_precise();
      fVar9 = 0.5;
      iVar3 = 1;
      fVar8 = (float)(dVar6 + dVar6);
      fVar10 = fVar9;
      if (1 < param_4) {
        do {
          fVar9 = fVar9 * (fVar8 - *(float *)(param_3 + -4 + iVar3 * 4));
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 2;
          fVar10 = fVar10 * (fVar8 - *(float *)(param_3 + iVar1));
        } while (iVar3 < param_4);
      }
      if (iVar3 == param_4) {
        fVar7 = fVar8 - *(float *)(param_3 + -4 + iVar3 * 4);
        fVar8 = fVar8 * fVar8;
        fVar7 = fVar7 * fVar9;
        fVar9 = 4.0;
        fVar7 = fVar7 * fVar7;
      }
      else {
        fVar7 = (fVar8 + 2.0) * fVar9 * fVar9;
        fVar9 = 2.0;
      }
      dVar6 = (double)((fVar9 - fVar8) * fVar10 * fVar10 + fVar7);
      if (dVar6 < 0.0) {
        libm_sse2_sqrt_precise();
      }
      else {
        dVar6 = SQRT(dVar6);
      }
      dVar6 = ((double)param_5 / dVar6 - (double)param_6) * 0.1151292473077774;
      libm_sse2_exp_precise();
      iVar4 = iVar4 + 1;
      *(float *)(iVar5 + in_ECX) = (float)dVar6 * *(float *)(iVar5 + in_ECX);
      iVar3 = in_EDX[iVar4];
      while (iVar5 = iVar4 * 4, iVar3 == iVar2) {
        iVar4 = iVar4 + 1;
        *(float *)(iVar5 + in_ECX) = (float)dVar6 * *(float *)(iVar5 + in_ECX);
        iVar3 = in_EDX[iVar4];
      }
      iVar2 = iVar3;
    } while (iVar4 < param_1);
  }
  return;
}

