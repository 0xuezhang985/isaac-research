/* Static decompiler output; not original source. Address 0x006a89b0 */

int FUN_006a89b0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3c0);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 0x3c0);
  }
  return in_ECX;
}

