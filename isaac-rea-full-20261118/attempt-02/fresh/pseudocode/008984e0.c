/* Static decompiler output; not original source. Address 0x008984e0 */

undefined4 FUN_008984e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar2 = luaL_checkinteger(param_1,1);
  iVar3 = (*(code *)*puVar1)(uVar2);
  lua_pushinteger(param_1,iVar3,iVar3 >> 0x1f);
  return 1;
}

