/* Static decompiler output; not original source. Address 0x008a8e40 */

undefined4 FUN_008a8e40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82989,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined1 *)luaL_checklstring(param_1,2,0);
  (*(code *)*puVar2)(*puVar3);
  FUN_0085bff0();
  return 1;
}

