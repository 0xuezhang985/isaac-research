/* Static decompiler output; not original source. Address 0x00586b50 */

void FUN_00586b50(float *param_1,float param_2)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  float in_XMM2_Da;
  float fVar3;
  float in_XMM3_Da;
  
  fVar2 = *(float *)(in_ECX + 0x340) - param_1[1];
  fVar3 = *(float *)(in_ECX + 0x33c) - *param_1;
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3;
  FUN_00435a50();
  if (0.0 < fVar1) {
    fVar3 = fVar3 * (1.0 / fVar1);
    fVar2 = fVar2 * (1.0 / fVar1);
  }
  *(float *)(in_ECX + 0x360) =
       *(float *)(in_ECX + 0x360) -
       ((fVar1 - in_XMM2_Da) * fVar3 * in_XMM3_Da + *(float *)(in_ECX + 0x360) * param_2) *
       *(float *)(in_ECX + 0x39c);
  *(float *)(in_ECX + 0x364) =
       *(float *)(in_ECX + 0x364) -
       ((fVar1 - in_XMM2_Da) * fVar2 * in_XMM3_Da + *(float *)(in_ECX + 0x364) * param_2) *
       *(float *)(in_ECX + 0x39c);
  return;
}

