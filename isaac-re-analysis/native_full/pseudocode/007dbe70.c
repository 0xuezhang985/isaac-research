/* Static decompiler output; not original source. Address 0x007dbe70 */

undefined4 FUN_007dbe70(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 4)) &&
     (uVar1 = param_1[0x2e] & 0x1000000, uVar1 == 0)) {
    return 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

