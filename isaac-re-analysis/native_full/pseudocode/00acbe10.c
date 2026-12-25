/* Static decompiler output; not original source. Address 0x00acbe10 */

void FUN_00acbe10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == param_2) {
    if (param_2 != 0) {
      return;
    }
  }
  else {
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x8c) == param_1)) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
    *(int *)(param_1 + 0x40) = param_2;
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x304) = 1;
      *(int *)(param_2 + 0x8c) = param_1;
      FUN_00acbbd0();
      return;
    }
  }
  FUN_00acbeb0(param_1,param_3,param_4);
  FUN_00acbf30(param_1,param_5,param_6);
  return;
}

