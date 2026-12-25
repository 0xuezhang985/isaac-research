/* Static decompiler output; not original source. Address 0x005b1690 */

void FUN_005b1690(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 0x80;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xffffff7f;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

