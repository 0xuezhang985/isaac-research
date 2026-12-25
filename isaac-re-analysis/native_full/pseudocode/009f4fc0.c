/* Static decompiler output; not original source. Address 0x009f4fc0 */

int FUN_009f4fc0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((((iVar1 == 0) || (iVar2 = iVar1, *(int *)(iVar1 + 0x28) != 1)) && (iVar2 = 0, iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x28) == 3)) {
    *(undefined4 *)(iVar1 + 0xd4c) = 0;
  }
  else {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_007ad4e0();
      return iVar1;
    }
  }
  return iVar1;
}

