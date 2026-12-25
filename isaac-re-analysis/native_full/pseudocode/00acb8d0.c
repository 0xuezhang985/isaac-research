/* Static decompiler output; not original source. Address 0x00acb8d0 */

void FUN_00acb8d0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint *param_5,
                 int param_6)

{
  uint uVar1;
  
  uVar1 = *param_3 + *param_4 & 0xffff;
  *param_5 = uVar1;
  while (param_6 = param_6 + -1, param_6 != 0) {
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
    param_4 = param_4 + 1;
    uVar1 = ((int)(*param_4 + uVar1) >> 1) + *param_3 & 0xffff;
    *param_5 = uVar1;
  }
  return;
}

