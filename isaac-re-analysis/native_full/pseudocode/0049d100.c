/* Static decompiler output; not original source. Address 0x0049d100 */

uint FUN_0049d100(void)

{
  uint in_EAX;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x3c0) != 0) && (*(char *)(in_ECX + 0xbbb) == '\0')) &&
     ((in_EAX = *(uint *)(in_ECX + 0xb64), in_EAX == 3 || (in_EAX == 4)))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

