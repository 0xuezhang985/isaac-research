/* Static decompiler output; not original source. Address 0x00901530 */

void FUN_00901530(byte param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = ~(1 << (param_1 & 0x1f));
  *(uint *)(in_ECX + 0x388) = *(uint *)(in_ECX + 0x388) & uVar1;
  *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) & (int)uVar1 >> 0x1f;
  return;
}

