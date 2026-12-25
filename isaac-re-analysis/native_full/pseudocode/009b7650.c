/* Static decompiler output; not original source. Address 0x009b7650 */

uint FUN_009b7650(void)

{
  uint in_EAX;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    in_EAX = *(uint *)(DAT_00c7169c + 0x4b3dc);
    if ((*(uint *)(DAT_00c7169c + 0x4b3d8) == in_EAX) ||
       (in_EAX = in_EAX - *(uint *)(DAT_00c7169c + 0x4b3d8) & 0xfffffffc, in_EAX == 4)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

