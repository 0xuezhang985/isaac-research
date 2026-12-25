/* Static decompiler output; not original source. Address 0x007e2080 */

void FUN_007e2080(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  if ((-1 < param_1) && (param_1 < (in_ECX[200] - in_ECX[199]) / 0x60)) {
    FUN_007e1d50(param_1,0);
    in_ECX[*in_ECX * 0x61 + 0x5e] = 0;
    in_ECX[*in_ECX * 0x61 + 0x5f] = param_2;
    in_ECX[*in_ECX * 0x61 + 0x60] = param_3;
  }
  return;
}

