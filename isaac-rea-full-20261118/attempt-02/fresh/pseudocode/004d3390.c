/* Static decompiler output; not original source. Address 0x004d3390 */

void FUN_004d3390(uint param_1)

{
  code *pcVar1;
  
  if ((int)param_1 < 1) {
    param_1 = 0;
  }
  if (((int)param_1 < 0x34) && (0x34 < param_1)) {
    FUN_0042a030();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_004d72b0();
  return;
}

