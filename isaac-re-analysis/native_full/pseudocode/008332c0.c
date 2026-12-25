/* Static decompiler output; not original source. Address 0x008332c0 */

void FUN_008332c0(char param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 4) + 0x44);
  uVar2 = uVar1 | 8;
  if (param_1 == '\0') {
    uVar2 = uVar1 & 0xfffffff7;
  }
  *(uint *)(*(int *)(in_ECX + 4) + 0x44) = uVar2;
  return;
}

