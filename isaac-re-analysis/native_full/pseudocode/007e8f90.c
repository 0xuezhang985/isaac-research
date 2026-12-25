/* Static decompiler output; not original source. Address 0x007e8f90 */

void FUN_007e8f90(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  if (0x50 < param_2) {
    FUN_00a112c0(0x10,"RNG: Invalid ShiftIdx\n");
  }
  uVar1 = *(undefined4 *)(&DAT_00b1f4d0 + param_2 * 0xc);
  *(undefined8 *)(in_ECX + 1) = *(undefined8 *)(&DAT_00b1f4c8 + param_2 * 0xc);
  in_ECX[3] = uVar1;
  return;
}

