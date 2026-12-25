/* Static decompiler output; not original source. Address 0x0085c3e0 */

undefined4 FUN_0085c3e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  lua_absindex();
  local_8 = 0;
  lua_rawgetp();
  iVar1 = lua_isuserdata();
  if (iVar1 != 0) {
    lua_getmetatable();
    lua_rawgetp();
    iVar1 = lua_type();
    if (iVar1 == 1) {
      lua_settop();
      iVar1 = lua_rawequal();
      if (iVar1 != 0) {
        lua_settop();
        uVar2 = lua_touserdata();
        return uVar2;
      }
      lua_absindex();
      lua_pushstring();
      lua_rawget();
      iVar1 = lua_rawequal();
      if (iVar1 != 0) {
        lua_settop();
        uVar2 = lua_touserdata();
        return uVar2;
      }
      lua_absindex();
      lua_pushstring();
      lua_rawget();
      lua_rotate();
      lua_settop();
      local_8 = lua_tolstring();
    }
    else {
      lua_settop();
    }
  }
  lua_absindex();
  lua_pushstring();
  lua_rawget();
  lua_tolstring();
  if (local_8 == 0) {
    lua_type();
    lua_typename();
  }
  lua_pushfstring();
  luaL_argerror();
  return 0;
}

