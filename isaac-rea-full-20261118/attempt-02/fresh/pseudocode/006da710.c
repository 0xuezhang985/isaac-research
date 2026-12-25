/* Static decompiler output; not original source. Address 0x006da710 */

void FUN_006da710(char param_1)

{
  uint *puVar1;
  uint uVar2;
  int *in_ECX;
  
  puVar1 = (uint *)(*in_ECX + ((uint)in_ECX[1] >> 5) * 4);
  uVar2 = 1 << ((byte)in_ECX[1] & 0x1f);
  if (param_1 != '\0') {
    *puVar1 = *puVar1 | uVar2;
    return;
  }
  *puVar1 = ~uVar2 & *puVar1;
  return;
}

