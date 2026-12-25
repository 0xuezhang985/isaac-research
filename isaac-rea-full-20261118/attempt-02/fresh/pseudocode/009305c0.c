/* Static decompiler output; not original source. Address 0x009305c0 */

uint FUN_009305c0(int param_1)

{
  int *in_EAX;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x11) == '\0') {
    for (in_EAX = *(int **)(in_ECX + 4); in_EAX != *(int **)(in_ECX + 8); in_EAX = in_EAX + 4) {
      if (*in_EAX == param_1) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

