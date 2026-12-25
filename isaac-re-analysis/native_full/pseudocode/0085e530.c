/* Static decompiler output; not original source. Address 0x0085e530 */

uint FUN_0085e530(uint *param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  if ((((uVar1 == *param_1) && (uVar1 = in_ECX[1], uVar1 == param_1[1])) &&
      (uVar1 = in_ECX[2], uVar1 == param_1[2])) && (uVar1 = in_ECX[3], uVar1 == param_1[3])) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

