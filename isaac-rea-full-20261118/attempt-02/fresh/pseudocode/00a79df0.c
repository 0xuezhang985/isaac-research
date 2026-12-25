/* Static decompiler output; not original source. Address 0x00a79df0 */

int * FUN_00a79df0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1442d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)*in_ECX;
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    local_8 = 0;
    piVar1 = (int *)FUN_00a0f4c0(0x20);
    iVar2 = param_1[5];
    piVar1[4] = param_1[4];
    piVar1[5] = iVar2;
    FUN_00a79360(param_1 + 6);
    *piVar1 = (int)piVar3;
    piVar1[2] = (int)piVar3;
    *(undefined2 *)(piVar1 + 3) = 0;
    piVar1[1] = param_2;
    *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param_1 + 3);
    local_8 = 1;
    if (*(char *)((int)piVar3 + 0xd) != '\0') {
      piVar3 = piVar1;
    }
    iVar2 = FUN_00a79df0(*param_1,piVar1,param_3);
    *piVar1 = iVar2;
    iVar2 = FUN_00a79df0(param_1[2],piVar1,param_3);
    piVar1[2] = iVar2;
  }
  ExceptionList = local_10;
  return piVar3;
}

