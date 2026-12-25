/* Static decompiler output; not original source. Address 0x004aaeb0 */

void FUN_004aaeb0(char param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 4) + 0x44);
  uVar2 = uVar1 | 4;
  if (param_1 == '\0') {
    uVar2 = uVar1 & 0xfffffffb;
  }
  *(uint *)(*(int *)(in_ECX + 4) + 0x44) = uVar2;
  return;
}

