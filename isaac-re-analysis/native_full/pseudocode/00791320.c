/* Static decompiler output; not original source. Address 0x00791320 */

undefined4 FUN_00791320(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 != 3) &&
     (((param_1 != 2 || (*(int *)(in_ECX + 0x15c0) != 0x244)) ||
      (*(int *)(DAT_00c71678 + 0x26584) != 0x2c)))) {
    uVar1 = FUN_007911f0(*(undefined4 *)((param_1 + 0xac) * 0x20 + in_ECX),
                         *(undefined4 *)(param_1 * 0x20 + 0x159c + in_ECX),in_ECX);
    return uVar1;
  }
  return 0;
}

