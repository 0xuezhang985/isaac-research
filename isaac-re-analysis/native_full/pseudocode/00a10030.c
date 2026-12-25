/* Static decompiler output; not original source. Address 0x00a10030 */

float * FUN_00a10030(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float fVar3;
  
  fVar2 = in_ECX[1];
  *param_1 = *in_ECX;
  fVar1 = *param_1;
  param_1[1] = fVar2;
  fVar2 = param_1[1];
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2;
  FUN_00435a50();
  if (0.0 < fVar3) {
    *param_1 = fVar1 * (1.0 / fVar3);
    param_1[1] = fVar2 * (1.0 / fVar3);
  }
  return param_1;
}

