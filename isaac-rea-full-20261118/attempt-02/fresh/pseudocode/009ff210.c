/* Static decompiler output; not original source. Address 0x009ff210 */

uint FUN_009ff210(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x30) != 0xb) &&
     ((in_EAX = *(uint *)(in_ECX + 0x44), in_EAX == 0 || (*(char *)(in_EAX + 0x464) == '\0')))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

