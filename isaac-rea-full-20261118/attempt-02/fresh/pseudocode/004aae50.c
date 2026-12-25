/* Static decompiler output; not original source. Address 0x004aae50 */

void FUN_004aae50(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 4;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xfffffffb;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

