/* Static decompiler output; not original source. Address 0x00ae8090 */

undefined4 FUN_00ae8090(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x19) {
    if ((&DAT_00bf8034)[param_1 * 5] == 0) {
      FUN_00ae7b70(&DAT_00bf8030 + param_1 * 5);
    }
    iVar1 = (&DAT_00bf8030)[param_1 * 5];
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
  }
  return 0;
}

