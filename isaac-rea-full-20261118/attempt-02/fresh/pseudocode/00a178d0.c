/* Static decompiler output; not original source. Address 0x00a178d0 */

int FUN_00a178d0(char *param_1,int *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  pcVar1 = param_1;
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00af0b60;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  param_1 = (char *)0x0;
  ExceptionList = &local_10;
  iVar3 = FUN_00a17180(pcVar1);
  FUN_00a17f40(iVar3,&param_1);
  if (param_1 == (char *)0x0) {
    FUN_00a17ea0(iVar3,&param_1);
    if (param_2 == (int *)0x0) {
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return (int)param_1;
      }
      local_8 = (int *)0x1;
LAB_00a1795c:
      FUN_00a648b0(0,0,uVar2);
      ExceptionList = local_10;
      return (int)param_1;
    }
  }
  else if (param_2 == (int *)0x0) {
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return (int)param_1;
    }
    local_8 = param_2;
    goto LAB_00a1795c;
  }
  *param_2 = iVar3;
  ExceptionList = local_10;
  return (int)param_1;
}

