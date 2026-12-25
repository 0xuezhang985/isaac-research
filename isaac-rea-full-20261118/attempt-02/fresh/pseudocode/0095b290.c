/* Static decompiler output; not original source. Address 0x0095b290 */

void FUN_0095b290(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0c45d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00835c90(*(undefined4 *)(param_1 + 0xc));
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

