/* Static decompiler output; not original source. Address 0x004d4210 */

void FUN_004d4210(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == '\0') {
    fVar2 = (*(float *)(param_1 + 0x3a4) * 6.2831855) / 30.0;
    FUN_0041d540();
    fVar4 = (*(float *)(param_1 + 0x3a4) - 0.0) / 120.0;
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    fVar3 = 1.022;
    if (1.0 <= fVar4) {
      fVar4 = 1.0;
    }
    fVar1 = *(float *)(param_1 + 0x39c);
    *(float *)(param_1 + 0x428) = (0.06 - fVar4 * 0.048) * fVar2;
    if (fVar1 != 1.0) {
      fVar3 = 1.022 / ((fVar1 + 1.022) - fVar1 * 1.022);
    }
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) * fVar3;
    *(float *)(param_1 + 0x364) = *(float *)(param_1 + 0x364) * fVar3;
  }
  return;
}

