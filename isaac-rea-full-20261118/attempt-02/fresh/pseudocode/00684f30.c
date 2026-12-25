/* Static decompiler output; not original source. Address 0x00684f30 */

int FUN_00684f30(void)

{
  uint uVar1;
  
  uVar1 = (DAT_00c7978c + DAT_00c79790) - 1;
  return *(int *)(DAT_00c79784 + (uVar1 >> 1 & DAT_00c79788 - 1U) * 4) + (uVar1 & 1) * 8;
}

