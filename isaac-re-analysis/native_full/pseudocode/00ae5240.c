/* Static decompiler output; not original source. Address 0x00ae5240 */

void FUN_00ae5240(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (~(param_2 * 2) & 0xffU) * 0x1010101;
  *param_1 = iVar1;
  param_1[1] = iVar1;
  return;
}

