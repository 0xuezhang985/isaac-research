/* Static decompiler output; not original source. Address 0x00916020 */

int * FUN_00916020(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b09c4d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar5 = (int *)*in_ECX;
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    local_8 = 0;
    piVar3 = (int *)FUN_00a0f4c0(0x20);
    iVar4 = param_1[5];
    iVar1 = param_1[6];
    iVar2 = param_1[7];
    piVar3[4] = param_1[4];
    piVar3[5] = iVar4;
    piVar3[6] = iVar1;
    piVar3[7] = iVar2;
    *piVar3 = (int)piVar5;
    piVar3[2] = (int)piVar5;
    *(undefined2 *)(piVar3 + 3) = 0;
    piVar3[1] = param_2;
    *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(param_1 + 3);
    local_8 = 1;
    if (*(char *)((int)piVar5 + 0xd) != '\0') {
      piVar5 = piVar3;
    }
    iVar4 = FUN_00916020(*param_1,piVar3,param_3);
    *piVar3 = iVar4;
    iVar4 = FUN_00916020(param_1[2],piVar3,param_3);
    piVar3[2] = iVar4;
  }
  ExceptionList = local_10;
  return piVar5;
}

