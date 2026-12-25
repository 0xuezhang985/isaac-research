/* Static decompiler output; not original source. Address 0x008baf00 */

void FUN_008baf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = luabridge::UserdataValue<IsaacRepentancePlus::EntityList::EL>::vftable;
  if (*(char *)(in_ECX + 2) == '\0') {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
  }
  *in_ECX = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

