/* Static decompiler output; not original source. Address 0x0097e7a0 */

uint FUN_0097e7a0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x168) & 0x200000;
  if ((uVar1 == 0) && (*(char *)(in_ECX + 0x45c) == '\0')) {
    return 1;
  }
  return uVar1;
}

