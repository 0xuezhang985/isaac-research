/* Static decompiler output; not original source. Address 0x006d9320 */

void FUN_006d9320(void)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float in_XMM3_Da;
  undefined1 local_20 [8];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = *(float *)(in_ECX + 0x39c);
  local_c = in_XMM2_Da;
  if (fVar2 != 1.0) {
    local_c = in_XMM2_Da / ((fVar2 + in_XMM2_Da) - fVar2 * in_XMM2_Da);
  }
  local_10 = *(float *)(in_ECX + 0x360);
  local_14 = *(float *)(in_ECX + 0x364);
  local_18 = in_XMM3_Da;
  local_8 = in_XMM1_Da;
  pfVar1 = (float *)FUN_006d82d0(local_20);
  local_10 = local_8 * *pfVar1 * *(float *)(in_ECX + 0x39c) + local_10 * local_c;
  local_8 = local_8 * pfVar1[1] * *(float *)(in_ECX + 0x39c) + local_14 * local_c;
  *(float *)(in_ECX + 0x360) = local_10;
  *(float *)(in_ECX + 0x364) = local_8;
  fVar2 = local_8 * local_8 + local_10 * local_10;
  FUN_00435a50();
  if ((local_18 < fVar2) && (0.0 < fVar2)) {
    *(float *)(in_ECX + 0x364) = (local_18 / fVar2) * local_8;
    *(float *)(in_ECX + 0x360) = (local_18 / fVar2) * local_10;
  }
  return;
}

