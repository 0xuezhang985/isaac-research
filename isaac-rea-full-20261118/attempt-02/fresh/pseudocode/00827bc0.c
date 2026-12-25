/* Static decompiler output; not original source. Address 0x00827bc0 */

undefined4 FUN_00827bc0(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 8) == 5) &&
     (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) == 0x59)) {
    cVar1 = FUN_0074ea50();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

