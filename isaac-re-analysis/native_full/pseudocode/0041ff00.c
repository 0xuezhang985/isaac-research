/* Static decompiler output; not original source. Address 0x0041ff00 */

uint FUN_0041ff00(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = (in_ECX[2] - *in_ECX) / 0x24;
  if (0x71c71c7 - (uVar1 >> 1) < uVar1) {
    return 0x71c71c7;
  }
  uVar1 = (uVar1 >> 1) + uVar1;
  if (uVar1 < param_1) {
    uVar1 = param_1;
  }
  return uVar1;
}

