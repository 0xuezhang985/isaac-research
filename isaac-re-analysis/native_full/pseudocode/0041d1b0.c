/* Static decompiler output; not original source. Address 0x0041d1b0 */

int * FUN_0041d1b0(int *param_1,int param_2,int *param_3)

{
  if (*param_3 == 0) {
    memset(param_1,0,param_2 * 4);
    return param_1 + param_2;
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

