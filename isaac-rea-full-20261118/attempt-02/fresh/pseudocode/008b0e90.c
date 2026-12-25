/* Static decompiler output; not original source. Address 0x008b0e90 */

undefined4 FUN_008b0e90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829d7,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,5);
  uVar4 = luaL_checkinteger(param_1,4);
  uVar5 = luaL_checkinteger(param_1,3);
  uVar6 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(uVar6,uVar5,uVar4,uVar3);
  return 0;
}

