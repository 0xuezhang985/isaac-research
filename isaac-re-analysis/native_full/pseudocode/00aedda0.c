/* Static decompiler output; not original source. Address 0x00aedda0 */

void FUN_00aedda0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x24);
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x28) = *(undefined4 *)(param_2 + 0x28);
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  }
  if (param_2 == param_1[1]) {
    param_1[1] = *(int *)(param_2 + 0x2c);
  }
  if (param_2 == *param_1) {
    *param_1 = *(int *)(param_2 + 0x28);
    FUN_00aed8a0(iVar2,param_1);
  }
  piVar1 = (int *)(iVar2 + 0x62c);
  *piVar1 = *piVar1 + -1;
  *(byte *)(param_2 + 0xe) = *(byte *)(param_2 + 0xe) & 0xfe;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return;
}

