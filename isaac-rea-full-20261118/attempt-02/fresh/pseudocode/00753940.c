/* Static decompiler output; not original source. Address 0x00753940 */

int FUN_00753940(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1678) == 0) {
    return in_ECX + 0x163c;
  }
  return *(int *)(*(int *)(in_ECX + 0x166c) +
                 (*(int *)(in_ECX + 0x1670) - 1U & *(uint *)(in_ECX + 0x1674) >> 1) * 4) +
         (*(uint *)(in_ECX + 0x1674) & 1) * 8;
}

