/* Static decompiler output; not original source. Address 0x0072fe30 */

undefined4 FUN_0072fe30(int param_1)

{
  int iVar1;
  
  if ((((param_1 != 0) &&
       (param_1 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) &&
      (param_1 != 0xeb)) && ((param_1 != 0x2b && (param_1 != 0x3d)))) {
    iVar1 = FUN_0072fd10(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

