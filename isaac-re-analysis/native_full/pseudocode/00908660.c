/* Static decompiler output; not original source. Address 0x00908660 */

void FUN_00908660(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 local_28;
  int *local_24;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08cb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c38e0();
  if (cVar1 != '\0') {
    *(int *)(param_3 + 0x54) = param_1;
    FUN_009c3ab0();
  }
  *(undefined4 *)(param_3 + 0x58) = 0xffffffff;
  if (param_1 != 0) {
    FUN_00a112c0();
    ExceptionList = local_10;
    return;
  }
  if (*(code **)(param_3 + 0x1c90) != (code *)0x0) {
    (**(code **)(param_3 + 0x1c90))();
    *(undefined4 *)(param_3 + 0x1c90) = 0;
    *(undefined4 *)(param_3 + 0x1c94) = 0;
  }
  if (DAT_00c72a20 != 0) {
    local_28 = 0;
    local_24 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0();
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
    FUN_00a288a0(&local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0085b300();
    local_8 = 3;
    if (((local_24 != (int *)0x0) && (cVar1 = (**(code **)(*local_24 + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
    local_8 = 0xffffffff;
    FUN_008e9ac0();
  }
  if (*(int *)(param_2 + 4) == 0) {
    local_20 = 0;
  }
  FUN_00a112c0(1);
  ExceptionList = local_10;
  return;
}

