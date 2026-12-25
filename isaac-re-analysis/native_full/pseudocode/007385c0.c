/* Static decompiler output; not original source. Address 0x007385c0 */

uint FUN_007385c0(void)

{
  uint in_EAX;
  uint *in_ECX;
  
  if (*(int *)(DAT_00c71678 + 0x26584) != 0x2c) {
    in_EAX = *in_ECX & 0x80000001;
    if ((int)in_EAX < 0) {
      in_EAX = (in_EAX - 1 | 0xfffffffe) + 1;
    }
    if ((((in_EAX == 1) && ((int)*in_ECX < 8)) &&
        (in_EAX = *(uint *)(DAT_00c71678 + 0x269c8), in_EAX != 2)) && (in_EAX != 3)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

