/* Static decompiler output; not original source. Address 0x006b8450 */

uint FUN_006b8450(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc3c) != '\0') &&
     (in_EAX = *(uint *)(in_ECX + 0x168) & 0x20000000, in_EAX == 0)) {
    return 1;
  }
  return in_EAX & 0xffffff00;
}

