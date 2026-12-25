/* Static decompiler output; not original source. Address 0x0070bb20 */

void FUN_0070bb20(byte param_1)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040d040(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *in_ECX = IsaacRepentancePlus::GridEntity::vftable;
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

