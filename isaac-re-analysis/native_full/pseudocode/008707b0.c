/* Static decompiler output; not original source. Address 0x008707b0 */

undefined4 FUN_008707b0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  code *pcVar7;
  uint uVar8;
  char local_68 [4];
  int local_64;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04c75;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lua_pushvalue(param_1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_58 = param_1;
  local_54 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = 0;
  lua_pushvalue(param_1,2);
  local_38 = param_1;
  local_34 = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,3);
  local_30 = param_1;
  local_2c = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,4);
  local_50 = param_1;
  local_4c = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,5);
  local_48 = param_1;
  local_44 = luaL_ref(param_1,0xfff0b9d8);
  uVar1 = *(undefined4 *)(DAT_00c71690 + 0x18);
  lua_createtable(uVar1,0,0);
  local_40 = uVar1;
  local_3c = luaL_ref(uVar1,0xfff0b9d8);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (DAT_00c71678 == 0) goto LAB_00870aba;
  local_28 = *(int *)(DAT_00c71678 + 0x18300) + 0x1218;
  FUN_006a80f0(param_1);
  uVar3 = lua_gettop(param_1);
  iVar4 = lua_toboolean(param_1,uVar3);
  local_20 = CONCAT31(local_20._1_3_,iVar4 != 0);
  lua_settop(param_1,0xfffffffe);
  FUN_006a80f0(param_1);
  uVar3 = lua_gettop(param_1);
  iVar4 = lua_toboolean(param_1,uVar3);
  local_24 = CONCAT31(local_24._1_3_,iVar4 != 0);
  lua_settop(param_1,0xfffffffe);
  if (local_2c == -1) {
LAB_0087095c:
    local_18 = 0xffffffff;
    pcVar7 = luaL_checkinteger_exref;
  }
  else {
    FUN_006a80f0(param_1);
    iVar4 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar4 == 0) goto LAB_0087095c;
    FUN_006a80f0(param_1);
    uVar3 = lua_gettop(param_1);
    pcVar7 = luaL_checkinteger_exref;
    local_18 = luaL_checkinteger(param_1,uVar3);
    lua_settop(param_1,0xfffffffe);
  }
  if (local_34 == -1) {
LAB_008709c1:
    local_1c = -1;
  }
  else {
    FUN_006a80f0(param_1);
    iVar4 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    pcVar7 = luaL_checkinteger_exref;
    if (iVar4 == 0) goto LAB_008709c1;
    FUN_006a80f0(param_1);
    uVar3 = lua_gettop(param_1);
    pcVar7 = luaL_checkinteger_exref;
    local_1c = luaL_checkinteger(param_1,uVar3);
    lua_settop(param_1,0xfffffffe);
  }
  FUN_006a80f0(param_1);
  uVar3 = lua_gettop(param_1);
  uVar3 = (*pcVar7)(param_1,uVar3);
  lua_settop(param_1,0xfffffffe);
  FUN_0041af60(local_68,uVar3,local_1c,local_18,local_24,local_20);
  iVar4 = local_64;
  uVar8 = 0;
  if (local_5c != 0) {
    do {
      local_1c = *(int *)(iVar4 + uVar8 * 4);
      FUN_006a80f0(uVar1);
      if (local_1c == 0) {
        lua_pushnil(uVar1);
      }
      else {
        puVar5 = (undefined4 *)lua_newuserdata(uVar1,8);
        *puVar5 = luabridge::UserdataPtr::vftable;
        puVar5[1] = local_1c;
        lua_rawgetp(uVar1,0xfff0b9d8,&DAT_00c8297a);
        lua_setmetatable(uVar1,0xfffffffe);
      }
      luaL_ref(uVar1,0xfffffffe);
      lua_settop(uVar1,0xfffffffe);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_5c);
  }
  if (local_68[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_64 != 0) {
      uVar2 = *(uint *)(local_64 + -4);
      uVar8 = *puVar6;
      *puVar6 = *puVar6 - uVar2;
      puVar6[1] = puVar6[1] - (uint)(uVar8 < uVar2);
      free((uint *)(local_64 + -4));
    }
  }
LAB_00870aba:
  FUN_006a80f0(param_1);
  luaL_unref(uVar1,0xfff0b9d8,local_3c);
  luaL_unref(param_1,0xfff0b9d8,local_44);
  luaL_unref(param_1,0xfff0b9d8,local_4c);
  luaL_unref(param_1,0xfff0b9d8,local_2c);
  luaL_unref(param_1,0xfff0b9d8,local_34);
  luaL_unref(param_1,0xfff0b9d8,local_54);
  ExceptionList = local_10;
  return 1;
}

