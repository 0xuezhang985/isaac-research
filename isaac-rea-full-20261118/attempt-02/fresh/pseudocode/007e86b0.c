/* Static decompiler output; not original source. Address 0x007e86b0 */

void FUN_007e86b0(uint param_1)

{
  code *pcVar1;
  int *in_ECX;
  
  if (param_1 <= (uint)(in_ECX[2] - *in_ECX >> 3)) {
    return;
  }
  if (param_1 < 0x20000000) {
    FUN_00752900();
    return;
  }
  FUN_00415bc0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

