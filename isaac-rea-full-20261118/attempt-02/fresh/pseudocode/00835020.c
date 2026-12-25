/* Static decompiler output; not original source. Address 0x00835020 */

uint FUN_00835020(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar1 >> 1) < uVar1) {
    return 0x15555555;
  }
  uVar1 = (uVar1 >> 1) + uVar1;
  if (uVar1 < param_1) {
    uVar1 = param_1;
  }
  return uVar1;
}

