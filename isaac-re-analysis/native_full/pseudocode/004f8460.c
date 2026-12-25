/* Static decompiler output; not original source. Address 0x004f8460 */

void FUN_004f8460(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  *(int *)param_2[1] = iVar1;
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  FUN_00aef15c(param_2,0x20);
  *param_1 = iVar1;
  return;
}

