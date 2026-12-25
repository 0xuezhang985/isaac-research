/* Static decompiler output; not original source. Address 0x008830a0 */

undefined4 * FUN_008830a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propget");
  lua_rawget(uVar1,uVar2);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"__propget");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar3 = FUN_0060d0a0;
  lua_pushcclosure(*in_ECX,FUN_0089c000,1);
  lua_pushvalue(*in_ECX,0xffffffff);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"SpriteScale");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"SpriteScale");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffd);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propset");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar3 = FUN_0085e2a0;
  lua_pushcclosure(*in_ECX,FUN_0089bf70,1);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"SpriteScale");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffe);
  return in_ECX;
}

