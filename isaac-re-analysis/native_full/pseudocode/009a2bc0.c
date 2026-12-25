/* Static decompiler output; not original source. Address 0x009a2bc0 */

void FUN_009a2bc0(int param_1,uint param_2)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  do {
    if (*in_ECX == param_1) {
      if ((-1 < (int)param_2) && (param_2 < 4)) {
        in_ECX[param_2 * 7 + 0x6a] = 8;
      }
      return;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 0x1b7;
  } while (uVar1 < 8);
  return;
}

