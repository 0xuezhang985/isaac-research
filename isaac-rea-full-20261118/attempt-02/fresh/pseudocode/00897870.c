/* Static decompiler output; not original source. Address 0x00897870 */

undefined4 FUN_00897870(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar2 = luaL_checkinteger(param_1,2);
  uVar3 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar1)(uVar3,uVar2);
  FUN_0085c050();
  return 1;
}

