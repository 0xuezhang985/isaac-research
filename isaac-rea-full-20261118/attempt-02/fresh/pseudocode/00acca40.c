/* Static decompiler output; not original source. Address 0x00acca40 */

void FUN_00acca40(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x1a8) != param_2[3]) {
    FUN_00a69f60();
    return;
  }
  memcpy(*(void **)(param_1 + 0x19c),(void *)*param_2,param_2[3] * 2);
  memcpy(*(void **)(param_1 + 0x1a0),(void *)param_2[1],param_2[3] * 2);
  memcpy(*(void **)(param_1 + 0x1a4),(void *)param_2[2],param_2[3] * 2);
  return;
}

