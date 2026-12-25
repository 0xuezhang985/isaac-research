/* Static decompiler output; not original source. Address 0x006d6650 */

void FUN_006d6650(void)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(in_ECX + 0xc38) * *(float *)(in_ECX + 0x3b4);
  fVar1 = fVar2 * DAT_00c3793c;
  *(float *)(in_ECX + 0xe8) = fVar2 * DAT_00c37940;
  *(float *)(in_ECX + 0xe4) = fVar1;
  return;
}

