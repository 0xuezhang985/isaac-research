/* Static decompiler output; not original source. Address 0x008fc760 */

void FUN_008fc760(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  lua_rawgeti(uVar1,0xfff0b9d8,in_ECX[1],(int)in_ECX[1] >> 0x1f);
  lua_rawgeti(uVar1,0xfff0b9d8,in_ECX[2],(int)in_ECX[2] >> 0x1f);
  lua_gettable(uVar1,0xfffffffe);
  lua_rotate(uVar1,0xfffffffe,0xffffffff);
  lua_settop(uVar1,0xfffffffe);
  uVar2 = lua_gettop(*in_ECX);
  luaL_checknumber(*in_ECX,uVar2);
  lua_settop(uVar1,0xfffffffe);
  return;
}

