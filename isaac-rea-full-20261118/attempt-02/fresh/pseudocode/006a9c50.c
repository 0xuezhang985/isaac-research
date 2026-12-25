/* Static decompiler output; not original source. Address 0x006a9c50 */

void FUN_006a9c50(float param_1)

{
  float *pfVar1;
  int in_ECX;
  
  param_1 = param_1 + *(float *)(in_ECX + 0x380);
  pfVar1 = &param_1;
  if (*(float *)(in_ECX + 900) <= param_1) {
    pfVar1 = (float *)(in_ECX + 900);
  }
  *(float *)(in_ECX + 0x380) = *pfVar1;
  return;
}

