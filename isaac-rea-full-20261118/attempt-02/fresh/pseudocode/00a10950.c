/* Static decompiler output; not original source. Address 0x00a10950 */

void FUN_00a10950(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((*param_2 != 1.0) || (param_2[1] != 1.0)) {
    fVar12 = -*param_1;
    fVar10 = -param_1[1];
    fVar4 = *in_ECX;
    fVar5 = in_ECX[1];
    fVar6 = in_ECX[2];
    fVar11 = in_ECX[3];
    fVar13 = in_ECX[4];
    fVar1 = in_ECX[6];
    *in_ECX = fVar12 + fVar4;
    fVar2 = in_ECX[5];
    fVar3 = in_ECX[7];
    in_ECX[1] = fVar10 + fVar5;
    in_ECX[2] = fVar12 + fVar6;
    in_ECX[3] = fVar10 + fVar11;
    in_ECX[4] = fVar12 + fVar13;
    in_ECX[5] = fVar10 + fVar2;
    in_ECX[6] = fVar12 + fVar1;
    in_ECX[7] = fVar10 + fVar3;
    fVar9 = (fVar12 + fVar4) * *param_2;
    *in_ECX = fVar9;
    fVar8 = (fVar10 + fVar5) * param_2[1];
    in_ECX[1] = fVar8;
    fVar7 = (fVar12 + fVar6) * *param_2;
    in_ECX[2] = fVar7;
    fVar6 = (fVar10 + fVar11) * param_2[1];
    in_ECX[3] = fVar6;
    fVar5 = (fVar12 + fVar13) * *param_2;
    in_ECX[4] = fVar5;
    fVar4 = (fVar10 + fVar2) * param_2[1];
    in_ECX[5] = fVar4;
    fVar13 = (fVar12 + fVar1) * *param_2;
    in_ECX[6] = fVar13;
    fVar11 = (fVar10 + fVar3) * param_2[1];
    in_ECX[7] = fVar11;
    *in_ECX = fVar9 + *param_1;
    in_ECX[1] = fVar8 + param_1[1];
    in_ECX[2] = fVar7 + *param_1;
    in_ECX[3] = fVar6 + param_1[1];
    in_ECX[4] = fVar5 + *param_1;
    in_ECX[5] = fVar4 + param_1[1];
    in_ECX[6] = fVar13 + *param_1;
    in_ECX[7] = fVar11 + param_1[1];
  }
  return;
}

