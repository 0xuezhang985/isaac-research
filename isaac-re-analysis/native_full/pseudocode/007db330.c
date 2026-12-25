/* Static decompiler output; not original source. Address 0x007db330 */

uint FUN_007db330(uint param_1)

{
  uint uVar1;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    uVar1 = 1;
    if (0xf < (int)param_1) {
      uVar1 = param_1 >> 3;
    }
    return uVar1;
  }
  return param_1;
}

