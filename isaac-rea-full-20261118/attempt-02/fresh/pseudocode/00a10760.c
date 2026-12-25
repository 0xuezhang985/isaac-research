/* Static decompiler output; not original source. Address 0x00a10760 */

void FUN_00a10760(float *param_1)

{
  float *in_ECX;
  float fVar1;
  float in_XMM2_Da;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (in_XMM2_Da != 0.0) {
    fVar1 = in_XMM2_Da;
    FUN_0041d540();
    FUN_0041d520();
    fVar2 = -param_1[1];
    fVar7 = -*param_1;
    in_ECX[3] = fVar2 + in_ECX[3];
    in_ECX[5] = fVar2 + in_ECX[5];
    in_ECX[7] = fVar2 + in_ECX[7];
    fVar3 = (fVar7 + *in_ECX) * fVar1 - (fVar2 + in_ECX[1]) * in_XMM2_Da;
    fVar5 = (fVar2 + in_ECX[1]) * fVar1 + (fVar7 + *in_ECX) * in_XMM2_Da;
    *in_ECX = fVar3;
    in_ECX[1] = fVar5;
    fVar8 = (fVar7 + in_ECX[2]) * fVar1 - in_ECX[3] * in_XMM2_Da;
    fVar9 = in_ECX[3] * fVar1 + (fVar7 + in_ECX[2]) * in_XMM2_Da;
    in_ECX[2] = fVar8;
    in_ECX[3] = fVar9;
    fVar6 = in_ECX[5] * fVar1 + (fVar7 + in_ECX[4]) * in_XMM2_Da;
    fVar4 = (fVar7 + in_ECX[4]) * fVar1 - in_ECX[5] * in_XMM2_Da;
    in_ECX[5] = fVar6;
    in_ECX[4] = fVar4;
    fVar2 = in_ECX[7] * fVar1 + (fVar7 + in_ECX[6]) * in_XMM2_Da;
    fVar1 = (fVar7 + in_ECX[6]) * fVar1 - in_ECX[7] * in_XMM2_Da;
    in_ECX[7] = fVar2;
    in_ECX[6] = fVar1;
    *in_ECX = fVar3 + *param_1;
    in_ECX[1] = fVar5 + param_1[1];
    in_ECX[2] = fVar8 + *param_1;
    in_ECX[3] = fVar9 + param_1[1];
    in_ECX[4] = fVar4 + *param_1;
    in_ECX[5] = fVar6 + param_1[1];
    in_ECX[6] = fVar1 + *param_1;
    in_ECX[7] = fVar2 + param_1[1];
  }
  return;
}

