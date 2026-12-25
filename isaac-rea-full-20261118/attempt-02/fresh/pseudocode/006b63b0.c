/* Static decompiler output; not original source. Address 0x006b63b0 */

float * FUN_006b63b0(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  
  if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
      *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 0.01) {
    *param_1 = 0.0;
    param_1[1] = 1.0;
  }
  else {
    fVar2 = *(float *)(in_ECX + 0x360);
    param_1[1] = *(float *)(in_ECX + 0x364);
    fVar1 = param_1[1];
    *param_1 = fVar2;
    fVar2 = *param_1;
    fVar3 = fVar1 * fVar1 + fVar2 * fVar2;
    FUN_00435a50();
    if (0.0 < fVar3) {
      *param_1 = fVar2 * (1.0 / fVar3);
      param_1[1] = fVar1 * (1.0 / fVar3);
      return param_1;
    }
  }
  return param_1;
}

