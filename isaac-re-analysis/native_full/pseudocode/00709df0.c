/* Static decompiler output; not original source. Address 0x00709df0 */

void FUN_00709df0(float *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  *param_1 = (float)(iVar1 % iVar2) * 40.0 + 40.0;
  param_1[1] = (float)(iVar1 / iVar2) * 40.0 + 120.0;
  return;
}

