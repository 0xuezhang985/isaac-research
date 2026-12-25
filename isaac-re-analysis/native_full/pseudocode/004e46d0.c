/* Static decompiler output; not original source. Address 0x004e46d0 */

void FUN_004e46d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float *in_EDX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = in_EDX[7];
  fVar2 = in_EDX[3];
  fVar8 = *in_EDX * *param_1;
  fVar7 = in_EDX[1] * param_1[1];
  fVar6 = in_EDX[2] * param_1[2];
  fVar3 = param_1[3];
  if (fVar1 != 0.0) {
    fVar5 = fVar7 * 0.71516 + fVar8 * 0.212671 + fVar6 * 0.072169;
    fVar8 = fVar8 + (fVar5 * in_EDX[4] - fVar8) * fVar1;
    fVar7 = fVar7 + (fVar5 * in_EDX[5] - fVar7) * fVar1;
    fVar6 = fVar6 + (fVar5 * in_EDX[6] - fVar6) * fVar1;
  }
  fVar1 = in_EDX[10];
  fVar5 = in_EDX[9];
  fVar4 = in_EDX[8];
  in_ECX[4] = 0.0;
  in_ECX[3] = fVar2 * fVar3;
  in_ECX[2] = fVar6 + fVar1;
  in_ECX[1] = fVar7 + fVar5;
  *in_ECX = fVar8 + fVar4;
  return;
}

