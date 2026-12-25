/* Static decompiler output; not original source. Address 0x00ae9770 */

int FUN_00ae9770(uint param_1,byte param_2)

{
  if (0x1f < param_1) {
    return -1;
  }
  if (param_1 == 0) {
    return 0;
  }
  return (1 << ((byte)param_1 & 0x1f)) + -1 << (param_2 & 0x1f);
}

