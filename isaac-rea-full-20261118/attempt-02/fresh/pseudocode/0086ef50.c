/* Static decompiler output; not original source. Address 0x0086ef50 */

undefined4 FUN_0086ef50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04b3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lua_pushvalue(param_1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = 0;
  if ((DAT_00c71678 == 0) ||
     (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0)) {
    uVar3 = 0;
    goto LAB_0086f060;
  }
  if (iVar1 == -1) {
LAB_0086f006:
    uVar3 = 0;
  }
  else {
    FUN_006a80f0(param_1);
    iVar2 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar2 == 0) goto LAB_0086f006;
    uVar3 = FUN_00897500();
  }
  iVar2 = FUN_00417870(uVar3);
  if (iVar2 == 0) {
    lua_pushnil(param_1);
    uVar3 = 1;
  }
  else {
    puVar4 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar4 = luabridge::UserdataPtr::vftable;
    puVar4[1] = iVar2;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829c8);
    lua_setmetatable(param_1,0xfffffffe);
    uVar3 = 1;
  }
LAB_0086f060:
  luaL_unref(param_1,0xfff0b9d8,iVar1);
  ExceptionList = local_10;
  return uVar3;
}

