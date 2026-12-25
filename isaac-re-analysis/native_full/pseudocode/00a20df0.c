/* Static decompiler output; not original source. Address 0x00a20df0 */

void FUN_00a20df0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1165d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  (**(code **)(in_ECX[5] + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (in_ECX[3] == in_ECX[4]) {
    FUN_00a21630(in_ECX[3],&param_1);
  }
  else {
    FUN_00902d60(&param_1);
    in_ECX[3] = in_ECX[3] + 8;
  }
  (**(code **)(in_ECX[5] + 0x10))();
  pcVar1 = *(code **)(*in_ECX + 0x78);
  FUN_00902d60(&param_1);
  (*pcVar1)();
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

