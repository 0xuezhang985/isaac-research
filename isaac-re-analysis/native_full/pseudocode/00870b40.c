/* Static decompiler output; not original source. Address 0x00870b40 */

undefined4 FUN_00870b40(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (DAT_00c71678 == 0) {
    lua_pushinteger(param_1,0,0);
    return 1;
  }
  lua_pushvalue(param_1,1);
  uVar1 = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,2);
  iVar2 = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,3);
  iVar3 = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,4);
  iVar4 = luaL_ref(param_1,0xfff0b9d8);
  if (iVar4 == -1) {
LAB_00870c43:
    uStack_34 = 0xffffffff;
  }
  else {
    FUN_006a80f0(param_1);
    iVar5 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar5 == 0) goto LAB_00870c43;
    FUN_006a80f0(param_1);
    uVar6 = lua_gettop(param_1);
    uStack_34 = luaL_checkinteger(param_1,uVar6);
    lua_settop(param_1,0xfffffffe);
  }
  if (iVar3 == -1) {
LAB_00870c9d:
    uStack_30 = 0xffffffff;
  }
  else {
    FUN_006a80f0(param_1);
    iVar5 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar5 == 0) goto LAB_00870c9d;
    FUN_006a80f0(param_1);
    uVar6 = lua_gettop(param_1);
    uStack_30 = luaL_checkinteger(param_1,uVar6);
    lua_settop(param_1,0xfffffffe);
  }
  if (iVar2 != -1) {
    FUN_006a80f0(param_1);
    iVar5 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar5 != 0) {
      FUN_006a80f0(param_1);
      uVar6 = lua_gettop(param_1);
      uVar6 = luaL_checkinteger(param_1,uVar6);
      lua_settop(param_1,0xfffffffe);
      goto LAB_00870cf7;
    }
  }
  uVar6 = 0;
LAB_00870cf7:
  uVar7 = FUN_00872910();
  iVar5 = FUN_0041b7b0(uVar7,uVar6,uStack_30,uStack_34);
  lua_pushinteger(param_1,iVar5,iVar5 >> 0x1f);
  luaL_unref(param_1,0xfff0b9d8,iVar4);
  luaL_unref(param_1,0xfff0b9d8,iVar3);
  luaL_unref(param_1,0xfff0b9d8,iVar2);
  luaL_unref(param_1,0xfff0b9d8,uVar1);
  return 1;
}

