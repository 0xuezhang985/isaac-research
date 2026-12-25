/* Static decompiler output; not original source. Address 0x008b6740 */

undefined4 FUN_008b6740(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a10,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,6);
  uVar4 = luaL_checkinteger(param_1,5);
  uVar5 = luaL_checkinteger(param_1,4);
  uVar6 = luaL_checkinteger(param_1,3);
  uVar7 = luaL_checkinteger(param_1,2);
  iVar1 = (*(code *)*puVar2)(uVar7,uVar6,uVar5,uVar4,uVar3);
  lua_pushinteger(param_1,iVar1,iVar1 >> 0x1f);
  return 1;
}

