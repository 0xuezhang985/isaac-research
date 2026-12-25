/* Static decompiler output; not original source. Address 0x00a6c4e0 */

uint FUN_00a6c4e0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 8) & 2) != 0) {
    in_EAX = 0;
    do {
      if ((&DAT_00c78c10)[in_EAX] != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 1;
    } while (in_EAX < 0x15d);
  }
  return in_EAX & 0xffffff00;
}

