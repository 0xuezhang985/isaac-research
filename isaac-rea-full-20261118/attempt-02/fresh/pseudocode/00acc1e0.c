/* Static decompiler output; not original source. Address 0x00acc1e0 */

void FUN_00acc1e0(int param_1)

{
  if (*(int *)(param_1 + 0x30c) == 0) {
    *(undefined4 *)(param_1 + 0x30c) = 1;
    if (*(code **)(param_1 + 0x288) != (code *)0x0) {
      (**(code **)(param_1 + 0x288))(param_1,1);
    }
  }
  return;
}

