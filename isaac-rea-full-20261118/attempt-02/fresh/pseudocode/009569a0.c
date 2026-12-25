/* Static decompiler output; not original source. Address 0x009569a0 */

int FUN_009569a0(uint param_1)

{
  uint uVar1;
  
  uVar1 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
  param_1 = -(uint)(param_1 != 0) & param_1;
  if (param_1 < uVar1) {
    uVar1 = param_1;
  }
  return uVar1 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664);
}

