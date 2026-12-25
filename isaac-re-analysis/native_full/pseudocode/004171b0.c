/* Static decompiler output; not original source. Address 0x004171b0 */

undefined4 FUN_004171b0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX | in_ECX[1];
  if ((uVar1 == 0) && (uVar1 = in_ECX[2] | in_ECX[3], uVar1 == 0)) {
    return 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

