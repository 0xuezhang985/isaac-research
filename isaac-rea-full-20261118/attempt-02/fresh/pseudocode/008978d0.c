/* Static decompiler output; not original source. Address 0x008978d0 */

undefined4 FUN_008978d0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,2);
  uVar4 = luaL_checkinteger(param_1,1);
  cVar1 = (*(code *)*puVar2)(uVar4,uVar3);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

