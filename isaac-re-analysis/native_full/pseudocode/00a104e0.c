/* Static decompiler output; not original source. Address 0x00a104e0 */

void FUN_00a104e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = in_ECX[1];
  *param_1 = fVar1 * *in_ECX;
  param_1[1] = fVar1 * fVar2;
  return;
}

