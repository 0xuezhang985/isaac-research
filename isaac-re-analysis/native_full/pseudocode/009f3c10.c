/* Static decompiler output; not original source. Address 0x009f3c10 */

void FUN_009f3c10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 0x28) == 1 ||
      ((*(int *)(iVar1 + 0x28) == 3 && (*(int *)(iVar1 + 0x410) != 0)))))) {
    return;
  }
  return;
}

