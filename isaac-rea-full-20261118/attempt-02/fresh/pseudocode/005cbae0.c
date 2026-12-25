/* Static decompiler output; not original source. Address 0x005cbae0 */

int FUN_005cbae0(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 4) +
                 (*(uint *)(in_ECX + 0xc) >> 2 & *(int *)(in_ECX + 8) - 1U) * 4) +
         (*(uint *)(in_ECX + 0xc) & 3) * 4;
}

