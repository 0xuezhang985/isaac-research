/* Static decompiler output; not original source. Address 0x00a205a0 */

bool FUN_00a205a0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)(**(code **)(*in_ECX + 0x28))
                            (local_1c,param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = *piVar3;
  local_8 = 0;
  if (local_18 != (int *)0x0) {
    cVar2 = (**(code **)(*local_18 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(local_1c);
    }
  }
  ExceptionList = local_10;
  return iVar1 != 0;
}

