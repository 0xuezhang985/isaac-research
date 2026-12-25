/* Static decompiler output; not original source. Address 0x00ae67e0 */

undefined4 FUN_00ae67e0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = *param_4;
  FUN_00aed1f0(param_3,0 < iVar1);
  if (*(int *)(param_3 + 0x14) == 0) {
    FUN_00aed1b0(param_3,param_2,0 < iVar1);
    return 1;
  }
  if (iVar1 == 2) {
    FUN_00aed180(param_3,param_2);
  }
  return 1;
}

