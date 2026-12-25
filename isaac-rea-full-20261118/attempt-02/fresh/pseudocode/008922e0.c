/* Static decompiler output; not original source. Address 0x008922e0 */

undefined4 * FUN_008922e0(void)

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
  *puVar3 = FUN_0085e140;
  lua_pushcclosure(*in_ECX,FUN_00899670,1);
  lua_pushvalue(*in_ECX,0xffffffff);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"DungeonReturnPosition");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"DungeonReturnPosition");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffd);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propset");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar3 = FUN_0057be60;
  lua_pushcclosure(*in_ECX,FUN_008995c0,1);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"DungeonReturnPosition");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffe);
  return in_ECX;
}

