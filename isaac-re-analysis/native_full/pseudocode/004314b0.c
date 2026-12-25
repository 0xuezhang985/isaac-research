/* Static decompiler output; not original source. Address 0x004314b0 */

void FUN_004314b0(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  
  fVar1 = *(float *)(in_ECX + 0x36c);
  if (fVar1 != 0.0) {
    if (param_2 == '\0') {
      fVar3 = *(float *)(in_ECX + 0x39c);
    }
    else {
      fVar3 = 1.0;
    }
    fVar2 = param_1[1];
    *(float *)(in_ECX + 0x360) = (fVar3 * *param_1) / fVar1 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = (fVar2 * fVar3) / fVar1 + *(float *)(in_ECX + 0x364);
  }
  return;
}

