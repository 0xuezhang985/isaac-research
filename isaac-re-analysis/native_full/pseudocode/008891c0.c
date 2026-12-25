/* Static decompiler output; not original source. Address 0x008891c0 */

undefined4 * FUN_008891c0(void)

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
  *puVar3 = 0x45d;
  lua_pushcclosure(*in_ECX,FUN_008bff80,1);
  lua_pushvalue(*in_ECX,0xffffffff);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"SampleLaser");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"SampleLaser");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffd);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propset");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar3 = 0x45d;
  lua_pushcclosure(*in_ECX,FUN_008c0010,1);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"SampleLaser");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffe);
  return in_ECX;
}

