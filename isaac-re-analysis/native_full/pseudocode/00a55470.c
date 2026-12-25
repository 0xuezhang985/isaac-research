/* Static decompiler output; not original source. Address 0x00a55470 */

void FUN_00a55470(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12770;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x15555556) {
    uVar4 = FUN_0040cf00();
    local_8 = 0;
    FUN_00a555c0(*in_ECX,in_ECX[1],uVar4);
    FUN_00a55530(uVar4,(iVar1 - iVar2) / 0xc,param_1);
    ExceptionList = local_10;
    return;
  }
  FUN_0040cee0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

