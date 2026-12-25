/* Static decompiler output; not original source. Address 0x00898140 */

undefined4 FUN_00898140(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar1 = luabridge::UserdataPtr::vftable;
    puVar1[1] = iVar2;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829ad);
    lua_setmetatable(param_1,0xfffffffe);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

