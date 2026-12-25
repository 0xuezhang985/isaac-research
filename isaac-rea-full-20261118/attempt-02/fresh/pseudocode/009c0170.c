/* Static decompiler output; not original source. Address 0x009c0170 */

void FUN_009c0170(float *param_1)

{
  int *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 0x10))();
  fVar2 = (float)fVar1;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  *param_1 = ((float)in_ECX[4] - (float)in_ECX[2]) * fVar2 + (float)in_ECX[2];
  param_1[1] = ((float)in_ECX[5] - (float)in_ECX[3]) * fVar2 + (float)in_ECX[3];
  return;
}

