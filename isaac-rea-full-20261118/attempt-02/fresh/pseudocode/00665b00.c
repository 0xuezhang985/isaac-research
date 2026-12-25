/* Static decompiler output; not original source. Address 0x00665b00 */

int FUN_00665b00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3c8);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 0x3c8);
  }
  if (*(int *)(in_ECX + 0x28) != 1) {
    in_ECX = 0;
  }
  return in_ECX;
}

