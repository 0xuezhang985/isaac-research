/* Static decompiler output; not original source. Address 0x008332a0 */

void FUN_008332a0(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 8;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xfffffff7;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

