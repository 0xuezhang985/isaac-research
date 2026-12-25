/* Static decompiler output; not original source. Address 0x007c3320 */

undefined1 FUN_007c3320(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007706e0(0x252,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_007706e0(0x8c,0);
    if ((cVar1 == '\0') &&
       (((*(char *)(in_ECX + 0x202c) != '\0' || (*(char *)(in_ECX + 0x20a9) != '\0')) ||
        (*(int *)(in_ECX + 0x17ec) < 3)))) {
      return 0;
    }
  }
  return 1;
}

