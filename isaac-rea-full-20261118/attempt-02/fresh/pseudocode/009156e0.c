/* Static decompiler output; not original source. Address 0x009156e0 */

void FUN_009156e0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  void **ppvVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1380;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar1 = *(char *)((int)param_2 + 0xd);
  ppvVar3 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar3, cVar1 == '\0') {
    FUN_009156e0(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    local_8 = 0;
    if ((undefined4 *)param_2[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_2[7])(1,uVar4);
    }
    FUN_00926120();
    FUN_0040d040();
    FUN_0040d040();
    local_8 = 0xffffffff;
    FUN_00aef15c(param_2,0xfa8);
    ppvVar3 = ExceptionList;
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  ExceptionList = local_10;
  return;
}

