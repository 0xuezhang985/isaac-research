/* Static decompiler output; not original source. Address 0x008603d0 */

undefined4 FUN_008603d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isuserdata(param_1,1);
  if (iVar1 == 0) {
    lua_settop(param_1,0xfffffffe);
    uVar2 = luaL_error(param_1,"The parameter is not an user data!");
    return uVar2;
  }
  iVar1 = lua_touserdata(param_1,1);
  lua_pushinteger(param_1,*(uint *)(DAT_00c71690 + 0x20) ^ *(uint *)(iVar1 + 4),0);
  return 1;
}

