/* Static decompiler output; not original source. Address 0x00858870 */

undefined * FUN_00858870(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 % 100;
  if (((iVar1 != 0xb) && (iVar1 != 0xc)) && (iVar1 != 0xd)) {
    param_1 = param_1 % 10;
    if (param_1 == 1) {
      return &DAT_00b6e4cc;
    }
    if (param_1 == 2) {
      return &DAT_00b6e4c0;
    }
    if (param_1 == 3) {
      return &DAT_00b6e4c4;
    }
  }
  return &DAT_00b6e4c8;
}

