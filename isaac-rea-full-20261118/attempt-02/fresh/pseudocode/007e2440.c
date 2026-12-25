/* Static decompiler output; not original source. Address 0x007e2440 */

uint FUN_007e2440(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  int *in_ECX;
  
  if (param_1 < 6) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    return CONCAT31((int3)(uVar1 >> 8),(in_ECX[(param_1 >> 5) + *in_ECX * 0x61 + 0x5c] & uVar1) != 0
                   );
  }
  return in_EAX & 0xffffff00;
}

