/* Static decompiler output; not original source. Address 0x007716c0 */

int FUN_007716c0(uint param_1)

{
  uint3 uVar1;
  
  param_1 = param_1 & 0x7fff;
  uVar1 = (uint3)(param_1 >> 8);
  if ((param_1 != 0x29) && (param_1 != 0x87)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

