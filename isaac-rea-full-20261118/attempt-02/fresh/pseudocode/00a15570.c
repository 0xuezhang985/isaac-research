/* Static decompiler output; not original source. Address 0x00a15570 */

uint FUN_00a15570(void)

{
  uint in_EAX;
  uint in_ECX;
  
  if ((in_ECX != 0) && (in_EAX = in_ECX - 1, (in_ECX & in_EAX) == 0)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

