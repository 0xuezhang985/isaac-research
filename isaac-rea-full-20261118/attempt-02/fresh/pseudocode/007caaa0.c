/* Static decompiler output; not original source. Address 0x007caaa0 */

uint FUN_007caaa0(byte param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if ((0 < *(int *)(in_ECX + 0x1d88)) &&
     (in_EAX = 1 << (param_1 & 0x1f), (*(uint *)(in_ECX + 0x1d8c) & in_EAX) != 0)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

