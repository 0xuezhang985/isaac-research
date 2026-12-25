/* Static decompiler output; not original source. Address 0x008ae240 */

undefined4 FUN_008ae240(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,3);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = luaL_checklstring(param_1,3,0);
  }
  uVar3 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(uVar3,uVar4);
  return 0;
}

