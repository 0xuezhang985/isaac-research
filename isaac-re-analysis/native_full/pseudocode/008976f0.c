/* Static decompiler output; not original source. Address 0x008976f0 */

undefined4 FUN_008976f0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar2 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar1)(uVar2);
  return 0;
}

