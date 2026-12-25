/* Static decompiler output; not original source. Address 0x00ae8040 */

int FUN_00ae8040(uint param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 < 0x19) {
    if ((&DAT_00bf8034)[param_1 * 5] == 0) {
      FUN_00ae7b70(&DAT_00bf8030 + param_1 * 5);
    }
    iVar1 = (&DAT_00bf8030)[param_1 * 5];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 < param_2) {
    return param_2;
  }
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  return iVar1;
}

