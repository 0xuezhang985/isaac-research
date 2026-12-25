/* Static decompiler output; not original source. Address 0x00acc170 */

void FUN_00acc170(int param_1)

{
  if (*(int *)(param_1 + 0x308) == 0) {
    if (*(int *)(param_1 + 0x30c) != 0) {
      *(undefined4 *)(param_1 + 0x30c) = 0;
      if (*(code **)(param_1 + 0x288) != (code *)0x0) {
        (**(code **)(param_1 + 0x288))(param_1,0);
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x308) = 0;
    if (*(code **)(param_1 + 0x284) != (code *)0x0) {
      (**(code **)(param_1 + 0x284))(param_1,0);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      *(int *)(*(int *)(param_1 + 0x40) + 0x8c) = param_1;
      return;
    }
  }
  return;
}

