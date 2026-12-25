/* Static decompiler output; not original source. Address 0x008976a0 */

undefined4 FUN_008976a0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 != 0) {
    lua_pushstring(param_1,iVar2);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

