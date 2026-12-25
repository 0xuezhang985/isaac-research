/* Static decompiler output; not original source. Address 0x00901580 */

undefined4 FUN_00901580(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x388) | *(uint *)(in_ECX + 0x38c);
  if (uVar1 != 0) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}

