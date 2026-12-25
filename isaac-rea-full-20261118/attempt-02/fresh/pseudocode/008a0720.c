/* Static decompiler output; not original source. Address 0x008a0720 */

int FUN_008a0720(uint param_1)

{
  uint *in_ECX;
  
  if (*in_ECX <= param_1) {
    return 0;
  }
  return in_ECX[1] + param_1 * 0xc;
}

