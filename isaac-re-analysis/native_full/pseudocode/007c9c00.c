/* Static decompiler output; not original source. Address 0x007c9c00 */

undefined4 FUN_007c9c00(float *param_1)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1 - *(float *)(in_ECX + 0x33c);
  fVar2 = param_1[1] - *(float *)(in_ECX + 0x340);
  fVar3 = *(float *)(in_ECX + 0x1ae4) * 0.017453292;
  fVar5 = fVar3;
  FUN_0041d540();
  FUN_0041d520();
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar4 = fVar6;
  FUN_00435a50();
  if (0.0 < fVar4) {
    fVar1 = fVar1 * (1.0 / fVar4);
    fVar2 = fVar2 * (1.0 / fVar4);
  }
  if (fVar6 < 40000.0) {
    fVar5 = fVar1 * fVar5 + fVar3 * fVar2;
    FUN_00652a70();
    if (fVar5 * 57.295776 < 20.0) {
      return 1;
    }
  }
  return 0;
}

