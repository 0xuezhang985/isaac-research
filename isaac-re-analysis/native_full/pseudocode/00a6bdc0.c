/* Static decompiler output; not original source. Address 0x00a6bdc0 */

int FUN_00a6bdc0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[4] + param_2[3] + param_2[2];
  iVar2 = param_1[4] + param_1[3] + param_1[2];
  iVar1 = *param_1;
  if (iVar2 != iVar3) {
    return iVar2 - iVar3;
  }
  if (param_1[1] * iVar1 - param_2[1] * *param_2 != 0) {
    return param_1[1] * iVar1 - param_2[1] * *param_2;
  }
  if (iVar1 != *param_2) {
    return iVar1 - *param_2;
  }
  return param_1[5] - param_2[5];
}

