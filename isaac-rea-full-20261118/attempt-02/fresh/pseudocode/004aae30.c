/* Static decompiler output; not original source. Address 0x004aae30 */

void FUN_004aae30(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 1;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xfffffffe;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

