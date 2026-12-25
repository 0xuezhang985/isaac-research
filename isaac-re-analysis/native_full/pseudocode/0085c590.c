/* Static decompiler output; not original source. Address 0x0085c590 */

undefined4 FUN_0085c590(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  lua_rawgetp();
  iVar1 = lua_isuserdata();
  if (iVar1 != 0) {
    lua_getmetatable();
    lua_rawgetp();
    iVar1 = lua_type();
    if (iVar1 == 1) {
      lua_settop();
      lua_absindex();
      lua_pushstring();
      lua_rawget();
      iVar1 = lua_type();
      lua_settop();
      if (iVar1 == 0) {
        lua_absindex();
        lua_pushstring();
        lua_rawget();
        lua_copy();
        lua_settop();
      }
      while( true ) {
        while (iVar3 = lua_rawequal(), iVar3 != 0) {
          lua_settop();
          if ((iVar1 != 0) || (param_2 != '\0')) {
            uVar2 = lua_touserdata();
            return uVar2;
          }
          luaL_argerror();
        }
        lua_absindex();
        lua_pushstring();
        lua_rawget();
        iVar3 = lua_type();
        if (iVar3 == 0) break;
        lua_rotate();
        lua_settop();
      }
      lua_rotate();
      lua_settop();
      lua_absindex();
      lua_pushstring();
      lua_rawget();
      lua_rotate();
      lua_settop();
      iVar3 = lua_tolstring();
    }
    else {
      lua_settop();
    }
  }
  lua_absindex();
  lua_pushstring();
  lua_rawget();
  lua_tolstring();
  if (iVar3 == 0) {
    lua_type();
    lua_typename();
  }
  lua_pushfstring();
  luaL_argerror();
  return 0;
}

