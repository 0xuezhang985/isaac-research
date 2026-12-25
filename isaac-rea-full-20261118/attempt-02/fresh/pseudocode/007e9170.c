/* Static decompiler output; not original source. Address 0x007e9170 */

void FUN_007e9170(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 0x20;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xffffffdf;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

