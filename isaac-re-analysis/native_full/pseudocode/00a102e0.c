/* Static decompiler output; not original source. Address 0x00a102e0 */

void FUN_00a102e0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float fVar3;
  
  param_2 = param_2 * 0.017453292;
  fVar3 = param_2;
  FUN_0041d540();
  FUN_0041d520();
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  *param_1 = fVar1 * fVar3 - fVar2 * param_2;
  param_1[1] = fVar2 * fVar3 + fVar1 * param_2;
  return;
}

