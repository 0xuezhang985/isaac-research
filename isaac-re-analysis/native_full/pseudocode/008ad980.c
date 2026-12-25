/* Static decompiler output; not original source. Address 0x008ad980 */

undefined4 FUN_008ad980(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829c8,1);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,3);
  uVar4 = luaL_checkinteger(param_1,2);
  cVar1 = (*(code *)*puVar3)(uVar4,iVar2 != 0);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

