/* Static decompiler output; not original source. Address 0x00738190 */

void FUN_00738190(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 0x10;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xffffffef;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

