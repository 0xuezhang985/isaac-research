/* Static decompiler output; not original source. Address 0x0095c930 */

int FUN_0095c930(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x5c) + 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x60) / 2;
    if (*(char *)(iVar1 + 0x40) == '\0') {
      iVar2 = *(int *)(iVar1 + 0x60);
    }
    return iVar2;
  }
  return 0;
}

