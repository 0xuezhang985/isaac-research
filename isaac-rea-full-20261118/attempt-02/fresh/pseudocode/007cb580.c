/* Static decompiler output; not original source. Address 0x007cb580 */

undefined1 FUN_007cb580(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009305f0(0x271);
  if ((cVar1 != '\0') ||
     ((*(char *)(in_ECX + 0x1398) == '\0' && (*(char *)(in_ECX + 0x139a) == '\0')))) {
    return 0;
  }
  cVar1 = FUN_007bf490();
  if ((cVar1 != '\0') && (cVar1 = FUN_007bf5c0(), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

