/* Static decompiler output; not original source. Address 0x00a73100 */

void FUN_00a73100(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_38 [2];
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1394d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(byte *)(in_ECX + 0x1c) & 1) == 0) {
    FUN_00a112c0(0x10,"Command thread is not initialized\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_38[0] = *param_1;
  FUN_00915d70(param_1 + 1);
  local_28 = param_1[4];
  local_24 = param_1[5];
  local_8 = 0;
  local_20 = &LAB_00a733c0;
  local_1c = 0;
  if (local_30 == local_2c) {
    FUN_004267f0(local_30,&local_20);
  }
  else {
    *local_30 = (int)&LAB_00a733c0;
    local_30[1] = 0;
    local_30 = local_30 + 2;
  }
  local_1c = in_ECX >> 0x1f;
  if (local_30 == local_2c) {
    FUN_004267f0(local_30,&local_20);
  }
  else {
    *local_30 = in_ECX;
    local_30[1] = local_1c;
    local_30 = local_30 + 2;
  }
  FUN_00a2a5a0(local_38);
  local_28 = 0;
  local_24 = 0;
  FUN_00426980();
  ExceptionList = local_10;
  return;
}

