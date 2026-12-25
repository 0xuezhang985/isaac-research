/* Static decompiler output; not original source. Address 0x004d4480 */

void FUN_004d4480(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x33c) - *(float *)(param_1 + 0x334);
  fVar3 = *(float *)(param_1 + 0x340) - *(float *)(param_1 + 0x338);
  if (param_2 == '\0') {
    fVar4 = 1.0;
  }
  else {
    fVar4 = 0.5;
  }
  fVar2 = *(float *)(param_1 + 0x428) * *(float *)(param_1 + 0x39c) * fVar4 * 0.017453292;
  fVar4 = fVar2;
  FUN_0041d540();
  FUN_0041d520();
  fVar5 = (fVar1 * fVar4 - fVar3 * fVar2) + *(float *)(param_1 + 0x334);
  fVar1 = fVar3 * fVar4 + fVar1 * fVar2 + *(float *)(param_1 + 0x338);
  *(float *)(param_1 + 0x33c) = fVar5;
  *(float *)(param_1 + 0x340) = fVar1;
  if (param_2 == '\0') {
    fVar5 = fVar5 - *(float *)(param_1 + 0x334);
    fVar1 = fVar1 - *(float *)(param_1 + 0x338);
    fVar3 = fVar1 * fVar1 + fVar5 * fVar5;
    FUN_00435a50();
    if (0.0 < fVar3) {
      fVar4 = *(float *)(param_1 + 0x364) * *(float *)(param_1 + 0x364) +
              *(float *)(param_1 + 0x360) * *(float *)(param_1 + 0x360);
      FUN_00435a50();
      fVar5 = fVar5 * (fVar4 / fVar3);
      fVar1 = fVar1 * (fVar4 / fVar3);
    }
    *(float *)(param_1 + 0x360) = fVar5;
    *(float *)(param_1 + 0x364) = fVar1;
  }
  return;
}

