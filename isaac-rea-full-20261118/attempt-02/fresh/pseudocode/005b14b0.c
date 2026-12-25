/* Static decompiler output; not original source. Address 0x005b14b0 */

void FUN_005b14b0(uint param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x68c) + (param_1 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
  return;
}

