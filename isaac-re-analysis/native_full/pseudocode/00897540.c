/* Static decompiler output; not original source. Address 0x00897540 */

bool FUN_00897540(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  lua_rawgeti(uVar1,0xfff0b9d8,in_ECX[1],(int)in_ECX[1] >> 0x1f);
  FUN_006a80f0(*in_ECX);
  iVar2 = lua_compare(*in_ECX,0xfffffffe,0xffffffff,0);
  lua_settop(uVar1,0xfffffffd);
  luaL_unref(param_1,0xfff0b9d8,param_2);
  return iVar2 == 1;
}

