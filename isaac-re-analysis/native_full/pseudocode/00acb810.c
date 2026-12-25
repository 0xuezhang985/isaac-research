/* Static decompiler output; not original source. Address 0x00acb810 */

void FUN_00acb810(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint *param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_4;
  uVar3 = *param_3 + iVar1 & 0xffff;
  *param_5 = uVar3;
  while (param_6 = param_6 + -1, param_6 != 0) {
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    iVar2 = *param_4;
    uVar3 = (iVar2 - iVar1 >> 1) + *param_3 + uVar3 & 0xffff;
    *param_5 = uVar3;
    iVar1 = iVar2;
  }
  return;
}

