/* Static decompiler output; not original source. Address 0x008b4e60 */

undefined4 FUN_008b4e60(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a07,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,3);
  uVar3 = luaL_checkinteger(param_1,2);
  iVar1 = (*(code *)*puVar2)(uVar3,iVar1 != 0);
  lua_pushinteger(param_1,iVar1,iVar1 >> 0x1f);
  return 1;
}

