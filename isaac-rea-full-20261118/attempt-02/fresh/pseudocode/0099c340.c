/* Static decompiler output; not original source. Address 0x0099c340 */

void FUN_0099c340(float *param_1,float *param_2)

{
  float *in_ECX;
  float *in_EDX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  fVar3 = *param_1 - *in_EDX;
  fVar4 = param_1[1] - in_EDX[1];
  fVar1 = fVar4 * fVar4 + fVar3 * fVar3;
  if (((fVar1 != 0.0) &&
      (fVar1 = (fVar4 * (in_ECX[1] - in_EDX[1]) + fVar3 * (*in_ECX - *in_EDX)) / fVar1, 0.0 <= fVar1
      )) && (fVar2 = fVar1, 1.0 < fVar1)) {
    fVar2 = 1.0;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = fVar2;
  }
  return;
}

