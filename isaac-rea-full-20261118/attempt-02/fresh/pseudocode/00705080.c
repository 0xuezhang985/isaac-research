/* Static decompiler output; not original source. Address 0x00705080 */

undefined1 FUN_00705080(void)

{
  char cVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  
  if (*(char *)(in_ECX + 0x1bb84) == '\0') {
    cVar1 = FUN_009e9b50();
    if (cVar1 == '\0') {
      cVar1 = FUN_009595e0(extraout_ECX);
      if ((cVar1 == '\0') && (*(char *)(in_ECX + 0x26588) == '\0')) {
        return 0;
      }
    }
  }
  return 1;
}

