/* Static decompiler output; not original source. Address 0x008c03c0 */

undefined4 FUN_008c03c0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829dd,1);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = *(int *)(iVar1 + *piVar2);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = iVar1;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8297a);
    lua_setmetatable(param_1,0xfffffffe);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

