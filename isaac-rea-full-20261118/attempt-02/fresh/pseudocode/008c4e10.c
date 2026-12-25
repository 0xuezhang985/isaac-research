/* Static decompiler output; not original source. Address 0x008c4e10 */

void FUN_008c4e10(byte param_1)

{
  int *piVar1;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = (int)luabridge::UserdataValue<IsaacRepentancePlus::LuaEntityRef>::vftable;
  piVar1 = in_ECX + 2;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  *in_ECX = (int)luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

