/* Static decompiler output; not original source. Address 0x006a8ee0 */

undefined1 FUN_006a8ee0(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    cVar1 = FUN_006a8c60(param_1);
    if ((cVar1 == '\0') && ((*(int *)(in_ECX + 0x28) != 0xde || (*(int *)(param_1 + 0x28) != 0xde)))
       ) {
      return 1;
    }
  }
  return 0;
}

