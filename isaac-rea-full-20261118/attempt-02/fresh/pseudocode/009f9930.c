/* Static decompiler output; not original source. Address 0x009f9930 */

void FUN_009f9930(byte param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = in_ECX + 0x11;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FUN_009f3290(uVar2);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

