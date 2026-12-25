/* Static decompiler output; not original source. Address 0x0085d500 */

void FUN_0085d500(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  lua_createtable(*in_ECX,0,0);
  lua_createtable(*in_ECX,0,0);
  lua_pushvalue(*in_ECX,0xffffffff);
  lua_setmetatable(*in_ECX,0xfffffffd);
  lua_rotate(*in_ECX,0xfffffffe,1);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffb);
  lua_pushstring(uVar1,param_1);
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  lua_pushcclosure(*in_ECX,FUN_0085c810,0);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__index");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  lua_pushcclosure(*in_ECX,FUN_0085c970,0);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__newindex");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  lua_createtable(*in_ECX,0,0);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propget");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  lua_createtable(*in_ECX,0,0);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propset");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  lua_pushvalue(*in_ECX,0xfffffffe);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__class");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  cVar2 = FUN_0085c390();
  if (cVar2 != '\0') {
    lua_pushnil(*in_ECX);
    uVar1 = *in_ECX;
    uVar3 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__metatable");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar3);
  }
  return;
}

