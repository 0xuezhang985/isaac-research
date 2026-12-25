/* Static decompiler output; not original source. Address 0x005784e0 */

void FUN_005784e0(void)

{
  int in_ECX;
  float fVar1;
  float in_XMM1_Da;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_006bec40(&local_10,0);
  local_8 = local_10 - *(float *)(in_ECX + 0x33c);
  local_c = local_c - *(float *)(in_ECX + 0x340);
  fVar1 = local_8 * local_8 + local_c * local_c;
  FUN_00435a50();
  if (0.0 < fVar1) {
    local_8 = local_8 * (1.0 / fVar1);
    local_c = local_c * (1.0 / fVar1);
  }
  *(float *)(in_ECX + 0x360) =
       local_8 * in_XMM1_Da * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) =
       local_c * in_XMM1_Da * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  return;
}

