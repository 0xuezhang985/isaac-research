/* Static decompiler output; not original source. Address 0x009e3d30 */

int FUN_009e3d30(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) - 1;
  return *(int *)(*(int *)(in_ECX + 4) + (uVar1 >> 1 & *(int *)(in_ECX + 8) - 1U) * 4) +
         (uVar1 & 1) * 8;
}

