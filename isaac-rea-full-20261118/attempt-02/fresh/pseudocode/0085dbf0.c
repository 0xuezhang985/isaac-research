/* Static decompiler output; not original source. Address 0x0085dbf0 */

void FUN_0085dbf0(char param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x20) | 2;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x20) & 0xfffffffd;
  }
  *(uint *)(in_ECX + 0x20) = uVar1;
  return;
}

