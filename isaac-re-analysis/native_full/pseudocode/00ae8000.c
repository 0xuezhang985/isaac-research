/* Static decompiler output; not original source. Address 0x00ae8000 */

undefined4 FUN_00ae8000(uint param_1)

{
  if (param_1 < 0x19) {
    if ((&DAT_00bf8034)[param_1 * 5] == 0) {
      FUN_00ae7b70(&DAT_00bf8030 + param_1 * 5);
    }
    return (&DAT_00bf8030)[param_1 * 5];
  }
  return 0;
}

