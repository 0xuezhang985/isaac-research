/* Static decompiler output; not original source. Address 0x007e2410 */

void FUN_007e2410(uint param_1)

{
  int *in_ECX;
  
  if (param_1 < 6) {
    in_ECX[(param_1 >> 5) + *in_ECX * 0x61 + 0x5c] =
         in_ECX[(param_1 >> 5) + *in_ECX * 0x61 + 0x5c] & ~(1 << ((byte)param_1 & 0x1f));
  }
  return;
}

