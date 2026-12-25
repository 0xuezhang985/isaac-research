/* Static decompiler output; not original source. Address 0x00a1f910 */

int FUN_00a1f910(uint *param_1)

{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = *param_1 - 0xabab;
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 < 0x20) {
    *param_1 = uVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

