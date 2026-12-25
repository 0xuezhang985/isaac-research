/* Static decompiler output; not original source. Address 0x009f9aa0 */

void FUN_009f9aa0(byte param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b10680;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = in_ECX + 0x16;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x15;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  _eh_vector_destructor_iterator_(in_ECX + 0x11,4,4,FUN_00579700);
  FUN_009f3290(uVar2);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

