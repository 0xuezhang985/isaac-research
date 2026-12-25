/* Static decompiler output; not original source. Address 0x0085fec0 */

undefined4 FUN_0085fec0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = luaL_checklstring(param_1,1,0);
  lua_settop(param_1,1);
  lua_getfield(param_1,0xfff0b9d8,"_LOADED");
  lua_getfield(param_1,2,uVar1);
  iVar2 = lua_toboolean(param_1,0xffffffff);
  if (iVar2 == 0) {
    lua_settop(param_1,0xfffffffe);
    FUN_0085fcc0();
    iVar2 = lua_type(param_1,0xfffffffe);
    if (iVar2 != 6) {
      iVar2 = lua_isstring(param_1,0xffffffff);
      if (iVar2 == 0) {
        lua_settop(param_1,0xfffffffe);
        luaL_error(param_1,"module \'%s\' not found",uVar1);
      }
      else {
        uVar3 = lua_tolstring(param_1,0xffffffff,0);
        luaL_error(param_1,"module \'%s\' not found:%s",uVar1,uVar3);
      }
    }
    lua_pushstring(param_1,uVar1);
    lua_rotate(param_1,0xfffffffe,1);
    lua_callk(param_1,2,1,0,0);
    iVar2 = lua_type(param_1,0xffffffff);
    if (iVar2 != 0) {
      lua_setfield(param_1,2,uVar1);
    }
    iVar2 = lua_getfield(param_1,2,uVar1);
    if (iVar2 == 0) {
      lua_pushboolean(param_1,1);
      lua_pushvalue(param_1,0xffffffff);
      lua_setfield(param_1,2,uVar1);
    }
  }
  return 1;
}

