/* Static decompiler output; not original source. Address 0x008c4ce0 */

void FUN_008c4ce0(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = luabridge::UserdataValue<IsaacRepentancePlus::ANM2>::vftable;
  local_8 = 0;
  FUN_00407f10(uVar1);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *in_ECX = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

