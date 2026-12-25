/* Static decompiler output; not original source. Address 0x00aedd50 */

void FUN_00aedd50(int param_1,int *param_2,int param_3)

{
  *(byte *)(param_3 + 0xe) = param_2[2] == 0x10008 | *(byte *)(param_3 + 0xe) & 0xfe;
  *(int *)(param_3 + 0x28) = *param_2;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  if (*param_2 == 0) {
    param_2[1] = param_3;
  }
  else {
    *(int *)(*param_2 + 0x2c) = param_3;
  }
  *param_2 = param_3;
  FUN_00aed8a0(param_1,param_2);
  *(int *)(param_1 + 0x62c) = *(int *)(param_1 + 0x62c) + 1;
  return;
}

