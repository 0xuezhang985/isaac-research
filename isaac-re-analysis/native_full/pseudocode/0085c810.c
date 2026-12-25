/* Static decompiler output; not original source. Address 0x0085c810 */

undefined4 FUN_0085c810(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  lua_getmetatable(param_1,1);
  lua_pushvalue(param_1,2);
  lua_rawget(param_1,0xfffffffe);
  iVar1 = lua_type(param_1,0xffffffff);
  while (iVar1 == 0) {
    lua_settop(param_1,0xfffffffe);
    uVar2 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__propget");
    lua_rawget(param_1,uVar2);
    lua_pushvalue(param_1,2);
    lua_rawget(param_1,0xfffffffe);
    lua_rotate(param_1,0xfffffffe,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    iVar1 = lua_iscfunction(param_1,0xffffffff);
    if (iVar1 != 0) {
      lua_rotate(param_1,0xfffffffe,0xffffffff);
      lua_settop(param_1,0xfffffffe);
      lua_pushvalue(param_1,1);
      lua_callk(param_1,1,1,0,0);
      return 1;
    }
    lua_settop(param_1,0xfffffffe);
    uVar2 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__parent");
    lua_rawget(param_1,uVar2);
    iVar1 = lua_type(param_1,0xffffffff);
    if (iVar1 != 5) break;
    lua_rotate(param_1,0xfffffffe,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    lua_pushvalue(param_1,2);
    lua_rawget(param_1,0xfffffffe);
    iVar1 = lua_type(param_1,0xffffffff);
  }
  lua_rotate(param_1,0xfffffffe,0xffffffff);
  lua_settop(param_1,0xfffffffe);
  return 1;
}

