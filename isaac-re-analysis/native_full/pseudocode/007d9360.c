/* Static decompiler output; not original source. Address 0x007d9360 */

void FUN_007d9360(void)

{
  float *pfVar1;
  int in_ECX;
  float in_XMM1_Da;
  float local_c;
  float local_8;
  
  if (0.0 <= *(float *)(in_ECX + 0x20a0)) {
    local_8 = *(float *)(in_ECX + 0x20a0) + in_XMM1_Da;
    local_c = 1.0;
    pfVar1 = &local_8;
    if (1.0 <= local_8) {
      pfVar1 = &local_c;
    }
    *(float *)(in_ECX + 0x20a0) = *pfVar1;
  }
  return;
}

