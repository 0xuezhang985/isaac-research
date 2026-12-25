/* Static decompiler output; not original source. Address 0x00897500 */

undefined4 FUN_00897500(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_006a80f0(uVar1);
  uVar2 = lua_gettop(*in_ECX);
  uVar2 = luaL_checkinteger(*in_ECX,uVar2);
  lua_settop(uVar1,0xfffffffe);
  return uVar2;
}

