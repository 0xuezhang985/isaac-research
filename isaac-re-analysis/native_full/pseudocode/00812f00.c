/* Static decompiler output; not original source. Address 0x00812f00 */

void FUN_00812f00(float *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *param_1 = (float)(param_2 % iVar1) * 40.0 + 40.0;
  param_1[1] = (float)(param_2 / iVar1) * 40.0 + 120.0;
  return;
}

