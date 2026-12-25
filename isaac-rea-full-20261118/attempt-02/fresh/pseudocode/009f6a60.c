/* Static decompiler output; not original source. Address 0x009f6a60 */

int FUN_009f6a60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined4 in_XMM3_Da;
  int *local_c [2];
  
  iVar2 = in_ECX[1];
  iVar3 = 0;
  local_c[0] = in_ECX;
  if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x28) == 1 || (*(int *)(iVar2 + 0x28) == 3)))) {
    iVar3 = FUN_007aded0(param_1,param_2,in_XMM3_Da,param_3,0);
  }
  piVar1 = (int *)(iVar3 + 0x3c8);
  if (*(int *)(iVar3 + 0x3c8) != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    FUN_004cdcf0(piVar1);
  }
  return iVar3;
}

