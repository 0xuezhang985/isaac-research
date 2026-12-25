/* Static decompiler output; not original source. Address 0x004b6d70 */

uint FUN_004b6d70(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = (in_ECX[2] - *in_ECX) / 0x3c;
  if (0x4444444 - (uVar1 >> 1) < uVar1) {
    return 0x4444444;
  }
  uVar1 = (uVar1 >> 1) + uVar1;
  if (uVar1 < param_1) {
    uVar1 = param_1;
  }
  return uVar1;
}

