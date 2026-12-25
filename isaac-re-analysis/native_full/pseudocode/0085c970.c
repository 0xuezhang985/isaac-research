/* Static decompiler output; not original source. Address 0x0085c970 */

undefined4 FUN_0085c970(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  lua_getmetatable(param_1,1);
  uVar1 = lua_absindex(param_1,0xffffffff);
  lua_pushstring(param_1,"__propset");
  lua_rawget(param_1,uVar1);
  lua_pushvalue(param_1,2);
  lua_rawget(param_1,0xfffffffe);
  lua_rotate(param_1,0xfffffffe,0xffffffff);
  lua_settop(param_1,0xfffffffe);
  iVar2 = lua_iscfunction(param_1,0xffffffff);
  while (iVar2 == 0) {
    lua_settop(param_1,0xfffffffe);
    uVar1 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__parent");
    lua_rawget(param_1,uVar1);
    iVar2 = lua_type(param_1,0xffffffff);
    if (iVar2 == 5) {
      lua_rotate(param_1,0xfffffffe,0xffffffff);
      lua_settop(param_1,0xfffffffe);
    }
    else {
      lua_settop(param_1,0xfffffffd);
      uVar1 = lua_tolstring(param_1,2,0);
      luaL_error(param_1,"no writable variable \'%s\'",uVar1);
    }
    uVar1 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__propset");
    lua_rawget(param_1,uVar1);
    lua_pushvalue(param_1,2);
    lua_rawget(param_1,0xfffffffe);
    lua_rotate(param_1,0xfffffffe,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    iVar2 = lua_iscfunction(param_1,0xffffffff);
  }
  lua_rotate(param_1,0xfffffffe,0xffffffff);
  lua_settop(param_1,0xfffffffe);
  lua_pushvalue(param_1,3);
  lua_callk(param_1,1,0,0,0);
  return 0;
}

