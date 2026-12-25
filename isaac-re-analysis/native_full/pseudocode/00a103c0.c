/* Static decompiler output; not original source. Address 0x00a103c0 */

void FUN_00a103c0(float param_1,float param_2,float param_3,float param_4)

{
  float *in_ECX;
  float fVar1;
  
  fVar1 = *in_ECX;
  if (*in_ECX <= param_1) {
    fVar1 = param_1;
  }
  if (param_3 <= fVar1) {
    fVar1 = param_3;
  }
  *in_ECX = fVar1;
  fVar1 = in_ECX[1];
  if (in_ECX[1] <= param_2) {
    fVar1 = param_2;
  }
  if (param_4 <= fVar1) {
    fVar1 = param_4;
  }
  in_ECX[1] = fVar1;
  return;
}

