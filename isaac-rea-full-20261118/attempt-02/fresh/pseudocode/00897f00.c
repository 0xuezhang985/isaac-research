/* Static decompiler output; not original source. Address 0x00897f00 */

undefined4 FUN_00897f00(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,2);
  uVar3 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar1)(uVar3,iVar2 != 0);
  return 0;
}

