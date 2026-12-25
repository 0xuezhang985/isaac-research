/* Static decompiler output; not original source. Address 0x00acc100 */

void FUN_00acc100(int param_1)

{
  int iVar1;
  
  if (DAT_00c75aec == param_1) {
    DAT_00c75aec = 0;
    FUN_00a6a710();
  }
  if (*(int *)(param_1 + 0x308) == 0) {
    *(undefined4 *)(param_1 + 0x308) = 1;
    if (*(code **)(param_1 + 0x284) != (code *)0x0) {
      (**(code **)(param_1 + 0x284))(param_1,1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x8c) == param_1)) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
  }
  return;
}

