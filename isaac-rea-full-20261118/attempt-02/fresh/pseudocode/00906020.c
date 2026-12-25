/* Static decompiler output; not original source. Address 0x00906020 */

void FUN_00906020(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0881d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  puVar3 = local_1c;
  FUN_00a20390(puVar3,uVar4);
  local_8 = 0;
  FUN_00902d60(local_1c);
  FUN_00a20eb0(puVar3,uVar4);
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(local_1c);
    }
  }
  ExceptionList = local_10;
  return;
}

