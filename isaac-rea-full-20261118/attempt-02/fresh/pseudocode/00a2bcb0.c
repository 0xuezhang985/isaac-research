/* Static decompiler output; not original source. Address 0x00a2bcb0 */

void FUN_00a2bcb0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  void **ppvVar2;
  char cVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1380;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar3 = *(char *)((int)param_2 + 0xd);
  ppvVar2 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar2, cVar3 == '\0') {
    FUN_00a2bcb0(param_1,param_2[2]);
    piVar1 = (int *)*param_2;
    local_8 = 0;
    if ((((int *)param_2[6] != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)param_2[6] + 0xc))(uVar4), cVar3 != '\0')) &&
       (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(param_2 + 5);
    }
    local_8 = 0xffffffff;
    FUN_00aef15c(param_2,0x1c);
    ppvVar2 = ExceptionList;
    param_2 = piVar1;
    cVar3 = *(char *)((int)piVar1 + 0xd);
  }
  ExceptionList = local_10;
  return;
}

