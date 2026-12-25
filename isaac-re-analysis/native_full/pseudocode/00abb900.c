/* Static decompiler output; not original source. Address 0x00abb900 */

void FUN_00abb900(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *in_ECX;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *in_EDX;
  int iVar10;
  float *pfVar11;
  float *local_10;
  
  iVar3 = *in_ECX >> 1;
  iVar10 = *in_ECX >> 2;
  pfVar6 = in_EDX + iVar3 + -7;
  pfVar9 = (float *)(param_1 + (iVar3 + iVar10) * 4);
  iVar4 = iVar10 * 4;
  pfVar5 = (float *)(in_ECX[2] + iVar4);
  pfVar7 = pfVar9;
  do {
    pfVar7[-4] = -pfVar6[2] * pfVar5[3] - *pfVar6 * pfVar5[2];
    pfVar7[-3] = *pfVar6 * pfVar5[3] - pfVar5[2] * pfVar6[2];
    pfVar7[-2] = -pfVar6[6] * pfVar5[1] - pfVar6[4] * *pfVar5;
    pfVar1 = pfVar5 + 1;
    pfVar11 = pfVar6 + 6;
    pfVar8 = pfVar6 + 4;
    pfVar6 = pfVar6 + -8;
    fVar2 = *pfVar5;
    pfVar5 = pfVar5 + 4;
    pfVar7[-1] = *pfVar1 * *pfVar8 - *pfVar11 * fVar2;
    pfVar7 = pfVar7 + -4;
  } while (in_EDX <= pfVar6);
  pfVar6 = in_EDX + iVar3 + -8;
  pfVar7 = (float *)(in_ECX[2] + iVar4);
  pfVar5 = pfVar9;
  do {
    pfVar11 = pfVar7 + -4;
    *pfVar5 = pfVar6[6] * pfVar7[-2] + pfVar6[4] * pfVar7[-1];
    pfVar5[1] = pfVar6[4] * pfVar7[-2] - pfVar6[6] * pfVar7[-1];
    pfVar5[2] = *pfVar6 * pfVar7[-3] + *pfVar11 * pfVar6[2];
    fVar2 = *pfVar6;
    pfVar1 = pfVar6 + 2;
    pfVar6 = pfVar6 + -8;
    pfVar5[3] = fVar2 * *pfVar11 - pfVar7[-3] * *pfVar1;
    pfVar5 = pfVar5 + 4;
    pfVar7 = pfVar11;
  } while (in_EDX <= pfVar6);
  FUN_00abb240(iVar3);
  FUN_00abb750();
  pfVar5 = (float *)(in_ECX[2] + iVar3 * 4);
  pfVar6 = (float *)(param_1 + 0xc);
  pfVar7 = pfVar9;
  local_10 = pfVar9;
  do {
    pfVar11 = pfVar7 + -4;
    pfVar7[-1] = pfVar5[1] * pfVar6[-3] - pfVar6[-2] * *pfVar5;
    *local_10 = -(pfVar6[-2] * pfVar5[1] + *pfVar5 * pfVar6[-3]);
    pfVar7[-2] = pfVar6[-1] * pfVar5[3] - *pfVar6 * pfVar5[2];
    local_10[1] = -(pfVar6[-1] * pfVar5[2] + *pfVar6 * pfVar5[3]);
    pfVar7[-3] = pfVar6[1] * pfVar5[5] - pfVar6[2] * pfVar5[4];
    local_10[2] = -(pfVar6[2] * pfVar5[5] + pfVar6[1] * pfVar5[4]);
    *pfVar11 = pfVar6[3] * pfVar5[7] - pfVar5[6] * pfVar6[4];
    pfVar7 = pfVar5 + 6;
    pfVar1 = pfVar5 + 7;
    pfVar5 = pfVar5 + 8;
    local_10[3] = -(*pfVar7 * pfVar6[3] + pfVar6[4] * *pfVar1);
    local_10 = local_10 + 4;
    pfVar1 = pfVar6 + 5;
    pfVar6 = pfVar6 + 8;
    pfVar7 = pfVar11;
  } while (pfVar1 < pfVar11);
  pfVar6 = pfVar9;
  pfVar7 = (float *)(iVar4 + 8 + param_1);
  pfVar5 = (float *)(param_1 + (iVar10 + 2) * 4);
  do {
    fVar2 = pfVar6[-1];
    pfVar8 = pfVar6 + -4;
    pfVar5[-3] = fVar2;
    pfVar7[-2] = -fVar2;
    pfVar1 = pfVar7 + 2;
    fVar2 = pfVar6[-2];
    pfVar5[-4] = fVar2;
    pfVar7[-1] = -fVar2;
    fVar2 = pfVar6[-3];
    pfVar5[-5] = fVar2;
    *pfVar7 = -fVar2;
    fVar2 = *pfVar8;
    pfVar5[-6] = fVar2;
    pfVar7[1] = -fVar2;
    pfVar6 = pfVar8;
    pfVar7 = pfVar7 + 4;
    pfVar5 = pfVar5 + -4;
    pfVar11 = pfVar9;
  } while (pfVar1 < pfVar8);
  do {
    pfVar6 = pfVar9 + -4;
    *pfVar6 = pfVar11[3];
    pfVar9[-3] = pfVar11[2];
    pfVar9[-2] = pfVar11[1];
    pfVar9[-1] = *pfVar11;
    pfVar9 = pfVar6;
    pfVar11 = pfVar11 + 4;
  } while ((float *)(param_1 + iVar3 * 4) < pfVar6);
  return;
}

