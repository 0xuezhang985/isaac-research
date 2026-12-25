/* Static decompiler output; not original source. Address 0x0070d360 */

undefined4 FUN_0070d360(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x160) == 0x1b) {
    iVar1 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x10);
    }
  }
  else if (*(int *)(in_ECX + 0x15c) == 0x1b) {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0x10);
    }
  }
  else {
    if (*(int *)(in_ECX + 0x160) == 5) {
      iVar1 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
    }
    else {
      if (*(int *)(in_ECX + 0x15c) != 5) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    }
    if ((*(int *)(iVar1 + 0x10) != 0) && (*(int *)(*(int *)(iVar1 + 0x10) + 0x10) == 0x5a)) {
      return 4;
    }
  }
  return 0;
}

