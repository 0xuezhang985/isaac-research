/* Static decompiler output; not original source. Address 0x00aedab0 */

void FUN_00aedab0(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_3 + 0x24);
  if (*(int *)(param_3 + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(param_3 + 0x2c) + 0x28) = *(undefined4 *)(param_3 + 0x28);
  }
  if (*(int *)(param_3 + 0x28) != 0) {
    *(undefined4 *)(*(int *)(param_3 + 0x28) + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
  }
  if (param_3 == param_2[1]) {
    param_2[1] = *(int *)(param_3 + 0x2c);
  }
  if (param_3 == *param_2) {
    *param_2 = *(int *)(param_3 + 0x28);
    FUN_00aed8a0(uVar1,param_2);
  }
  *(int *)(param_3 + 0x2c) = param_1[1];
  *(undefined4 *)(param_3 + 0x28) = 0;
  if (param_1[1] == 0) {
    *param_1 = param_3;
    param_1[1] = param_3;
    FUN_00aed8a0(uVar1,param_1);
  }
  else {
    *(int *)(param_1[1] + 0x28) = param_3;
    param_1[1] = param_3;
  }
  *(byte *)(param_3 + 0xe) = param_1[2] == 0x10008 | *(byte *)(param_3 + 0xe) & 0xfe;
  return;
}

