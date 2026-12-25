/* Static decompiler output; not original source. Address 0x0044bc90 */

int FUN_0044bc90(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(int *)(in_ECX + 0xc) + param_1;
  return *(int *)(*(int *)(in_ECX + 4) + (uVar1 >> 2 & *(int *)(in_ECX + 8) - 1U) * 4) +
         (uVar1 & 3) * 4;
}

