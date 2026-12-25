/* Static decompiler output; not original source. Address 0x005accb0 */

int FUN_005accb0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3bc);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 0x3bc);
  }
  if ((*(int *)(in_ECX + 0x28) == 0x387) && (*(int *)(in_ECX + 0x2c) == 0)) {
    return in_ECX;
  }
  return 0;
}

