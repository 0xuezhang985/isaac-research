/* Static decompiler output; not original source. Address 0x00860960 */

bool FUN_00860960(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_40;
  undefined4 local_20;
  int local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03cc0;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  if ((*(byte *)(*DAT_00c71690 + 8) & 0x20) != 0) {
    local_8 = 0;
    FUN_00872a20(&local_20,*(undefined4 *)(param_1 + 0x28),param_1);
    iVar3 = local_1c;
    if (local_1c != -1) {
      FUN_006a80f0(local_20);
      iVar1 = lua_type(local_20,0xffffffff);
      lua_settop(local_20,0xfffffffe);
      if (iVar1 != 0) {
        FUN_006a80f0(local_20);
        uVar2 = lua_gettop(local_20);
        iVar3 = lua_toboolean(local_20,uVar2);
        lua_settop(local_20,0xfffffffe);
        luaL_unref(local_20,0xfff0b9d8,local_1c);
        ExceptionList = local_10;
        return iVar3 != 0;
      }
    }
    luaL_unref(local_20,0xfff0b9d8,iVar3);
  }
  ExceptionList = local_10;
  return false;
}

