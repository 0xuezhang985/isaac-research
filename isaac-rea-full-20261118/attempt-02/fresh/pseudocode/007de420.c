/* Static decompiler output; not original source. Address 0x007de420 */

int * FUN_007de420(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (*param_3 == 0) {
    memset(param_1,0,param_2 * 4);
    return param_1 + param_2;
  }
  if (3 < param_2) {
    iVar1 = (param_2 - 4 >> 2) + 1;
    do {
      param_2 = param_2 - 4;
      *param_1 = *param_3;
      param_1[1] = *param_3;
      param_1[2] = *param_3;
      param_1[3] = *param_3;
      param_1 = param_1 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

