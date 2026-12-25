/* Static decompiler output; not original source. Address 0x00ad0520 */

longlong FUN_00ad0520(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_4;
  local_8 = 0;
  iVar1 = *param_4;
  param_4 = (int *)(param_3 / iVar1);
  if ((int)param_4 < 1) {
    return (ulonglong)(uint)(param_3 % iVar1) << 0x20;
  }
  do {
    iVar3 = FUN_00ad0120();
    if ((iVar3 < 0) || (*(int *)(piVar2[3] + 4) <= iVar3)) {
      iVar3 = 0;
    }
    else {
      FUN_00ab6ee0(param_1,*(undefined4 *)(piVar2[5] + iVar3 * 4),
                   (int)*(char *)(*(int *)(piVar2[3] + 8) + iVar3));
      iVar3 = (int)*(char *)(*(int *)(piVar2[3] + 8) + iVar3);
    }
    local_8 = local_8 + iVar3;
    param_4 = (int *)((int)param_4 + -1);
  } while (param_4 != (int *)0x0);
  return CONCAT44(iVar1,local_8);
}

