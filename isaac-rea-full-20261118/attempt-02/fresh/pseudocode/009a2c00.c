/* Static decompiler output; not original source. Address 0x009a2c00 */

void FUN_009a2c00(int param_1,int param_2)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  do {
    if (*in_ECX == param_1) {
      if (param_2 < 4) {
        if (param_2 < 0) {
          in_ECX[100] = 0;
          in_ECX[0x6b] = 0;
          in_ECX[0x72] = 0;
          in_ECX[0x79] = 0;
          return;
        }
        in_ECX[param_2 * 7 + 100] = 0;
      }
      return;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 0x1b7;
  } while (uVar1 < 8);
  return;
}

