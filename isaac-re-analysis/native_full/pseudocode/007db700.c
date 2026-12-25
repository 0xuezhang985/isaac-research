/* Static decompiler output; not original source. Address 0x007db700 */

uint FUN_007db700(void)

{
  uint in_EAX;
  uint in_ECX;
  
  if (((*(char *)(in_ECX + 0x172) != '\0') &&
      (((in_EAX = *(uint *)(in_ECX + 0x13c0), in_EAX == 0x1d || (in_EAX == 0x26)) &&
       (in_EAX = *(uint *)(in_ECX + 0x1e68), in_EAX != 0)))) &&
     (((*(int *)(in_EAX + 0x161c) != -1 && (*(int *)(in_EAX + 0x161c) < *(int *)(in_ECX + 0x161c)))
      && (in_EAX != in_ECX)))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

