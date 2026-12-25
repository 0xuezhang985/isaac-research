/* Static decompiler output; not original source. Address 0x007ad7e0 */

undefined4
FUN_007ad7e0(undefined4 param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  if (ABS(param_2) <= ABS(param_3)) {
    if (param_3 < 0.0) {
      FUN_0040cf50(param_5);
      return param_1;
    }
    FUN_0040cf50(param_7);
    return param_1;
  }
  if (param_2 < 0.0) {
    FUN_0040cf50(param_4);
    return param_1;
  }
  FUN_0040cf50(param_6);
  return param_1;
}

