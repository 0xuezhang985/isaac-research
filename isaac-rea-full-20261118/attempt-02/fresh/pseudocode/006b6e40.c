/* Static decompiler output; not original source. Address 0x006b6e40 */

void FUN_006b6e40(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float in_XMM3_Da;
  
  fVar1 = *(float *)(param_2 + 0x33c);
  fVar2 = *(float *)(param_2 + 0x340);
  fVar4 = *(float *)(in_ECX + 0x33c) - fVar1;
  fVar3 = *(float *)(in_ECX + 0x340) - fVar2;
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
  FUN_00435a50();
  *param_1 = *(float *)(param_2 + 0x360) * fVar3 * in_XMM3_Da + fVar1;
  param_1[1] = *(float *)(param_2 + 0x364) * fVar3 * in_XMM3_Da + fVar2;
  return;
}

