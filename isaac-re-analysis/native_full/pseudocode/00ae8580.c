/* Static decompiler output; not original source. Address 0x00ae8580 */

void FUN_00ae8580(int param_1,uint param_2)

{
  if (((param_1 != 0) && (param_2 != 0)) && (0x3fffffff < param_2)) {
    param_2 = param_2 >> 0x1e;
    do {
      if (param_1 != 0) {
        FUN_00ae8da0(param_1,0x40000000,1,&DAT_00c69e00);
      }
      param_1 = param_1 + 0x40000000;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

