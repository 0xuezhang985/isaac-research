/* Static decompiler output; not original source. Address 0x00acb700 */

void FUN_00acb700(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint *param_5,
                 int param_6)

{
  *param_5 = *param_3 + *param_4 & 0xffff;
  while (param_6 = param_6 + -1, param_6 != 0) {
    param_5 = param_5 + 1;
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    *param_5 = *param_3 + *param_4 & 0xffff;
  }
  return;
}

