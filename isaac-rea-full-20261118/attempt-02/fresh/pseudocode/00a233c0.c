/* Static decompiler output; not original source. Address 0x00a233c0 */

undefined4 FUN_00a233c0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) != 0) && (iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x20), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == 0) {
      return 2;
    }
    if (iVar1 != 1) {
      if (iVar1 != 5) {
        FUN_00a112c0(0x10,"Unknown EOS platform\n");
        return 0;
      }
      return 3;
    }
  }
  return 1;
}

