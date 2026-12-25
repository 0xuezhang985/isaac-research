/* Static decompiler output; not original source. Address 0x009e0340 */

void FUN_009e0340(int *param_1)

{
  uint uVar1;
  
  FUN_009dc830();
  uVar1 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      FUN_009dcc70(*(undefined4 *)(*param_1 + uVar1 * 4),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[1] - *param_1 >> 2));
  }
  return;
}

