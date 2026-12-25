/* Static decompiler output; not original source. Address 0x008a8ce0 */

undefined4 FUN_008a8ce0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82989,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  if (iVar1 != 0) {
    uVar3 = luaL_checklstring(param_1,2,0);
    (*(code *)*puVar2)(uVar3);
    return 0;
  }
  (*(code *)*puVar2)(0);
  return 0;
}

