/* Static decompiler output; not original source. Address 0x00a5eb30 */

undefined * FUN_00a5eb30(uint param_1)

{
  if (param_1 < 0x200) {
    if ((short)(&DAT_00c74cc8)[param_1] != -1) {
      return &DAT_00c75382 + (short)(&DAT_00c74cc8)[param_1] * 5;
    }
  }
  else {
    FUN_00a69f60(0x10004,"Invalid scancode %i",param_1);
  }
  return (undefined *)0x0;
}

