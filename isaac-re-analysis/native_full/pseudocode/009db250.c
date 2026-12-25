/* Static decompiler output; not original source. Address 0x009db250 */

void FUN_009db250(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0f4fd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a288a0(&param_2);
  local_8 = 1;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

