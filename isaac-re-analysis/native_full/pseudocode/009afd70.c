/* Static decompiler output; not original source. Address 0x009afd70 */

int FUN_009afd70(void)

{
  uint *in_ECX;
  
  if ((*in_ECX < 0xd) && (in_ECX[1] < 0xd)) {
    return in_ECX[1] * 0xd + *in_ECX;
  }
  return -1;
}

