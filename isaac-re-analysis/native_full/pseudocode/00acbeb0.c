/* Static decompiler output; not original source. Address 0x00acbeb0 */

void FUN_00acbeb0(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x40) == 0) &&
     ((*(int *)(param_1 + 0x2f4) != param_2 || (*(int *)(param_1 + 0x2f8) != param_3)))) {
    *(int *)(param_1 + 0x2f4) = param_2;
    *(int *)(param_1 + 0x2f8) = param_3;
    if (*(code **)(param_1 + 0x270) != (code *)0x0) {
      (**(code **)(param_1 + 0x270))(param_1,param_2,param_3);
    }
  }
  return;
}

