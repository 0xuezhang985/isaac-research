/* Static decompiler output; not original source. Address 0x00945400 */

void FUN_00945400(float *param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  float fVar3;
  
  fVar3 = ABS(in_ECX[6]) * in_ECX[9] + in_ECX[8];
  fVar2 = ABS(in_ECX[7]) * in_ECX[9] + in_ECX[8];
  fVar1 = in_ECX[1];
  *param_1 = *in_ECX - fVar3;
  param_1[1] = fVar1 - fVar2;
  fVar1 = in_ECX[1];
  *param_2 = fVar3 + *in_ECX;
  param_2[1] = fVar2 + fVar1;
  return;
}

