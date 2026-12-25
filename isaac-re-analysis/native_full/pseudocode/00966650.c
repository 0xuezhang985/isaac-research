/* Static decompiler output; not original source. Address 0x00966650 */

int FUN_00966650(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3bc);
  if ((iVar2 != 0) &&
     ((*(int *)(iVar2 + 0x28) != 8 || (iVar2 = *(int *)(iVar2 + 0x3bc), iVar2 != 0)))) {
    iVar1 = *(int *)(iVar2 + 0x28);
    if (iVar1 == 1) {
      return iVar2;
    }
    if (iVar1 == 3) {
      return *(int *)(iVar2 + 0x410);
    }
    if (iVar1 == 1000) {
      iVar2 = *(int *)(iVar2 + 0x3bc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 1)) {
        return iVar2;
      }
    }
    else if (((iVar1 == 2) && (iVar2 = *(int *)(iVar2 + 0x3c8), iVar2 != 0)) &&
            (*(int *)(iVar2 + 0x28) == 1)) {
      return iVar2;
    }
  }
  return 0;
}

