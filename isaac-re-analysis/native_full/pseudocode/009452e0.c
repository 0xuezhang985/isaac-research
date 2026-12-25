/* Static decompiler output; not original source. Address 0x009452e0 */

void FUN_009452e0(float *param_1,float *param_2)

{
  float *in_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float in_XMM3_Da;
  
  in_ECX[3] = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[5] = 0.0;
  in_ECX[4] = 0.0;
  in_ECX[1] = 0.0;
  *in_ECX = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[6] = 0.0;
  in_ECX[2] = *param_1;
  in_ECX[3] = param_1[1];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  fVar3 = param_2[1] - param_1[1];
  fVar5 = *param_2 - *param_1;
  fVar1 = fVar3 * fVar3 + fVar5 * fVar5;
  FUN_00435a50();
  fVar2 = DAT_00c7b640;
  fVar4 = DAT_00c7b644;
  if (0.0 < fVar1) {
    fVar2 = fVar5 / fVar1;
    fVar4 = fVar3 / fVar1;
  }
  in_ECX[6] = fVar2;
  in_ECX[7] = fVar4;
  in_ECX[8] = in_XMM3_Da;
  in_ECX[9] = fVar1 * 0.5;
  *in_ECX = (in_ECX[4] + in_ECX[2]) * 0.5;
  in_ECX[1] = (in_ECX[3] + in_ECX[5]) * 0.5;
  return;
}

