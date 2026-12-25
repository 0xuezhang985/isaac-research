/* Static decompiler output; not original source. Address 0x004567b0 */

undefined4 FUN_004567b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x168) & 0x20000000;
  if (uVar1 != 0) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}

