/* Static decompiler output; not original source. Address 0x004d43b0 */

void FUN_004d43b0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 == '\0') {
    fVar1 = *(float *)(param_1 + 0x360);
    fVar2 = (((float)*(int *)(param_1 + 0x448) + *(float *)(param_1 + 0x3a4)) * 6.2831855) / 40.0 +
            0.3;
    FUN_0041d540();
    fVar3 = fVar2 * 7.0 * *(float *)(param_1 + 0x39c) * 0.017453292;
    fVar2 = fVar3;
    FUN_0041d540();
    FUN_0041d520();
    *(float *)(param_1 + 0x360) = fVar1 * fVar2 - *(float *)(param_1 + 0x364) * fVar3;
    *(float *)(param_1 + 0x364) = fVar1 * fVar3 + *(float *)(param_1 + 0x364) * fVar2;
  }
  return;
}

