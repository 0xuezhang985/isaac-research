/* Static decompiler output; not original source. Address 0x00710370 */

undefined4 FUN_00710370(void)

{
  int iVar1;
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x3a0) & 0x50) == 0) &&
     (((*(uint *)(in_ECX + 0x3a0) & 0x20) == 0 || (*(int *)(in_ECX + 8) != 4)))) {
    iVar1 = FUN_0070d360();
    if (iVar1 != 4) {
      return 1;
    }
  }
  return 0;
}

