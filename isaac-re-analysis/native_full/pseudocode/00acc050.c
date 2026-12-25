/* Static decompiler output; not original source. Address 0x00acc050 */

void FUN_00acc050(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if ((*(int *)(param_1 + 0x314) == 0) || (*(int *)(param_1 + 0x40) != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 10;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
      return;
    }
  }
  return;
}

