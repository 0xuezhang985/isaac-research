/* Static decompiler output; not original source. Address 0x00a10100 */

void FUN_00a10100(float *param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  
  fVar2 = *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1];
  FUN_00435a50();
  if (0.0 < fVar2) {
    fVar1 = *in_ECX;
    param_1[1] = (param_2 / fVar2) * in_ECX[1];
    *param_1 = (param_2 / fVar2) * fVar1;
    return;
  }
  fVar2 = in_ECX[1];
  *param_1 = *in_ECX;
  param_1[1] = fVar2;
  return;
}

