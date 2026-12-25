/* Static decompiler output; not original source. Address 0x00a100b0 */

void FUN_00a100b0(float param_1)

{
  float *in_ECX;
  float fVar1;
  
  fVar1 = *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1];
  FUN_00435a50();
  if (0.0 < fVar1) {
    in_ECX[1] = (param_1 / fVar1) * in_ECX[1];
    *in_ECX = (param_1 / fVar1) * *in_ECX;
  }
  return;
}

