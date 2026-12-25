/* Static decompiler output; not original source. Address 0x006668c0 */

void FUN_006668c0(void)

{
  int in_ECX;
  float fVar1;
  float in_XMM1_Da;
  float fVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = *(float *)(in_ECX + 0x364);
  local_14 = -*(float *)(in_ECX + 0x360);
  fVar2 = local_18 * local_18;
  fVar1 = local_14 * local_14 + fVar2;
  FUN_00435a50();
  if (0.0 < fVar1) {
    local_18 = (1.0 / fVar1) * local_18;
    local_14 = local_14 * (1.0 / fVar1);
  }
  fVar2 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) + fVar2;
  FUN_00435a50();
  fVar2 = fVar2 * 0.5;
  if (5.0 <= fVar2) {
    fVar2 = 5.0;
  }
  if ((*(byte *)(in_ECX + 0x450) & 1) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 3.1415927;
  }
  fVar1 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) + 0.5) * 0.7 + fVar1
  ;
  FUN_0041d540();
  fVar1 = fVar1 * fVar2 * in_XMM1_Da;
  *(float *)(in_ECX + 0x33c) = local_18 * fVar1 + *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x340) = local_14 * fVar1 + *(float *)(in_ECX + 0x340);
  return;
}

