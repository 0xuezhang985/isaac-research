/* Static decompiler output; not original source. Address 0x0067adc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0067adc0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (in_ECX != 0) {
    while( true ) {
      if (((*(uint *)(in_ECX + 0x428) & _DAT_00c34810) == 0 &&
           (*(uint *)(in_ECX + 0x42c) & _DAT_00c34814) == 0) &&
         ((*(uint *)(in_ECX + 0x430) & _DAT_00c34818) == 0 &&
          (*(uint *)(in_ECX + 0x434) & _DAT_00c3481c) == 0)) break;
      in_ECX = *(int *)(in_ECX + 0x498);
      iVar1 = iVar1 + 1;
      if (in_ECX == 0) {
        return iVar1;
      }
      if (*(int *)(in_ECX + 0x28) != 2) {
        return iVar1;
      }
    }
  }
  return iVar1;
}

