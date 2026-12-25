/* Static decompiler output; not original source. Address 0x008b59d0 */

undefined4 FUN_008b59d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a0a,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,3);
  uVar4 = luaL_checkinteger(param_1,2);
  iVar1 = (*(code *)*puVar2)(uVar4,uVar3);
  if (iVar1 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar2 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar2 = luabridge::UserdataPtr::vftable;
  puVar2[1] = iVar1;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a04);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

