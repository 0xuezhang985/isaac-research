/* Static decompiler output; not original source. Address 0x0082ebd0 */

void FUN_0082ebd0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01fe0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  FUN_00709150(in_ECX);
  FUN_00709150(extraout_ECX);
  piVar1 = in_ECX + 0x8d;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FUN_008330e0(in_ECX + 0x89,*(undefined4 *)(in_ECX[0x89] + 4));
  FUN_00aef15c(in_ECX[0x89],0x128,uVar3);
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  if ((int *)in_ECX[0xd] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[0xd] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0xc);
    }
  }
  local_8 = 3;
  if ((int *)in_ECX[0xb] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[0xb] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 10);
    }
  }
  ExceptionList = local_10;
  return;
}

