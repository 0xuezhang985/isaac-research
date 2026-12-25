/* Static decompiler output; not original source. Address 0x0085dc10 */

void FUN_0085dc10(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x20) | 1;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x20) & 0xfffffffe;
  }
  *(uint *)(in_ECX + 0x20) = uVar1;
  return;
}

