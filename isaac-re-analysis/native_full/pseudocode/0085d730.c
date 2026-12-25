/* Static decompiler output; not original source. Address 0x0085d730 */

undefined4 * FUN_0085d730(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_2;
  in_ECX[1] = 0;
  in_ECX[1] = param_2[1] + 1;
  param_2[1] = 0;
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xffffffff);
  lua_pushstring(uVar1,param_1);
  lua_rawget(uVar1,uVar2);
  iVar3 = lua_type(*in_ECX,0xffffffff);
  if (iVar3 == 0) {
    lua_settop(*in_ECX,0xfffffffe);
    lua_createtable(*in_ECX,0,0);
    lua_pushvalue(*in_ECX,0xffffffff);
    lua_setmetatable(*in_ECX,0xfffffffe);
    lua_pushcclosure(*in_ECX,FUN_0085c810,0);
    uVar1 = *in_ECX;
    uVar2 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__index");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar2);
    lua_pushcclosure(*in_ECX,FUN_0085c970,0);
    uVar1 = *in_ECX;
    uVar2 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__newindex");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar2);
    lua_createtable(*in_ECX,0,0);
    uVar1 = *in_ECX;
    uVar2 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__propget");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar2);
    lua_createtable(*in_ECX,0,0);
    uVar1 = *in_ECX;
    uVar2 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__propset");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar2);
    lua_pushvalue(*in_ECX,0xffffffff);
    uVar1 = *in_ECX;
    uVar2 = lua_absindex(uVar1,0xfffffffd);
    lua_pushstring(uVar1,param_1);
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar2);
    return in_ECX;
  }
  return in_ECX;
}

