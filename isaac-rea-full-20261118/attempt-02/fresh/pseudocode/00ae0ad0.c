/* Static decompiler output; not original source. Address 0x00ae0ad0 */

void FUN_00ae0ad0(int *param_1,int param_2)

{
  param_1[4] = *(int *)(param_2 + 0x28) + *param_1;
  param_1[8] = *(int *)(param_2 + 0x48) + *param_1;
  param_1[5] = *(int *)(param_2 + 0x28) + param_1[1];
  param_1[9] = *(int *)(param_2 + 0x48) + param_1[1];
  param_1[6] = *(int *)(param_2 + 0x28) + param_1[2];
  param_1[10] = *(int *)(param_2 + 0x48) + param_1[2];
  param_1[7] = *(int *)(param_2 + 0x28) + param_1[3];
  param_1[0xb] = *(int *)(param_2 + 0x48) + param_1[3];
  return;
}

