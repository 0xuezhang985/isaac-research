/* Static decompiler output; not original source. Address 0x008a0700 */

int FUN_008a0700(uint param_1)

{
  uint *in_ECX;
  
  if (*in_ECX <= param_1) {
    return 0;
  }
  return param_1 * 0x10 + in_ECX[1];
}

