/* Static decompiler output; not original source. Address 0x0075e9a0 */

void FUN_0075e9a0(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    if (((param_1 < *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2) &&
        (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a448) + param_1 * 4), iVar1 != 0)) &&
       (iVar1 = *(int *)(iVar1 + 0x28), iVar1 != -1)) {
      if ((-1 < iVar1) &&
         (iVar1 < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2)) {
        FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + iVar1 * 4),0);
        return;
      }
      FUN_0075d1d0(0,0);
    }
  }
  return;
}

