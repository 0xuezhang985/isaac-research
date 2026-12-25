/* Static decompiler output; not original source. Address 0x0089e300 */

undefined4 FUN_0089e300(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,1);
  cVar1 = (*(code *)*puVar2)(uVar3);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

