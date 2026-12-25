/* Static decompiler output; not original source. Address 0x00ae0a50 */

void FUN_00ae0a50(int param_1,int param_2,int param_3,int param_4)

{
  param_3 = (param_4 >> 1) * *(int *)(param_2 + 0x20) + param_3;
  *(int *)(param_1 + 0x10) = *(int *)(param_2 + 0x28) + param_3;
  *(int *)(param_1 + 0x20) = *(int *)(param_2 + 0x48) + param_3;
  *(int *)(param_1 + 0x14) = *(int *)(param_2 + 0x28) + 1 + param_3;
  *(int *)(param_1 + 0x24) = *(int *)(param_2 + 0x48) + 1 + param_3;
  return;
}

