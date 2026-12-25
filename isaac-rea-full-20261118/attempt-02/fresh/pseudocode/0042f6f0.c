/* Static decompiler output; not original source. Address 0x0042f6f0 */

void FUN_0042f6f0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    param_3 = param_3 - (int)param_1;
    do {
      uVar1 = param_1[1];
      *(undefined4 *)(param_3 + (int)param_1) = *param_1;
      *(undefined4 *)(param_3 + 4 + (int)param_1) = uVar1;
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return;
}

