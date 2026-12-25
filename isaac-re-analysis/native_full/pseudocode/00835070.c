/* Static decompiler output; not original source. Address 0x00835070 */

void FUN_00835070(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  if (param_1 != param_2) {
    param_3 = param_3 - (int)param_1;
    do {
      *(undefined8 *)(param_3 + (int)param_1) = *param_1;
      *(undefined4 *)(param_3 + 8 + (int)param_1) = *(undefined4 *)(param_1 + 1);
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_1 != param_2);
  }
  return;
}

