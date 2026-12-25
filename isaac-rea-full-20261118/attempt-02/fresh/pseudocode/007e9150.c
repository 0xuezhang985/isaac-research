/* Static decompiler output; not original source. Address 0x007e9150 */

void FUN_007e9150(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x44) | 2;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x44) & 0xfffffffd;
  }
  *(uint *)(in_ECX + 0x44) = uVar1;
  return;
}

