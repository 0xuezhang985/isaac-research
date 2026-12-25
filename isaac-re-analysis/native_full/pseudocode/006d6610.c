/* Static decompiler output; not original source. Address 0x006d6610 */

void FUN_006d6610(float param_1)

{
  int in_ECX;
  float fVar1;
  
  *(float *)(in_ECX + 0xc38) = param_1;
  param_1 = param_1 * *(float *)(in_ECX + 0x3b4);
  fVar1 = param_1 * DAT_00c3793c;
  *(float *)(in_ECX + 0xe8) = param_1 * DAT_00c37940;
  *(float *)(in_ECX + 0xe4) = fVar1;
  return;
}

