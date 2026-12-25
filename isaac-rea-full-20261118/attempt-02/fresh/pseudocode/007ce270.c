/* Static decompiler output; not original source. Address 0x007ce270 */

int FUN_007ce270(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3bc);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 1)) {
    if (*(int *)(in_ECX + 0x2c) == 1) {
      iVar1 = FUN_00417870(0);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

