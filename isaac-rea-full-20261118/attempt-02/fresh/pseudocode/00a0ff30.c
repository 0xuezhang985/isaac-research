/* Static decompiler output; not original source. Address 0x00a0ff30 */

float10 FUN_00a0ff30(float *param_1)

{
  float *in_ECX;
  float fVar1;
  
  fVar1 = (param_1[1] - in_ECX[1]) * (param_1[1] - in_ECX[1]) +
          (*param_1 - *in_ECX) * (*param_1 - *in_ECX);
  FUN_00435a50();
  return (float10)fVar1;
}

