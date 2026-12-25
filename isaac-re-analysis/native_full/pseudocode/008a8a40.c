/* Static decompiler output; not original source. Address 0x008a8a40 */

undefined4 FUN_008a8a40(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c82986,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar1 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar3)(uVar1);
  return 0;
}

