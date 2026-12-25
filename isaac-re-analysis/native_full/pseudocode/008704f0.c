/* Static decompiler output; not original source. Address 0x008704f0 */

undefined4 FUN_008704f0(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  char local_54 [4];
  int local_50;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04c15;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lua_pushvalue(param_1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_2c = param_1;
  local_28 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = 0;
  lua_pushvalue(param_1,2);
  local_24 = param_1;
  local_20 = luaL_ref(param_1,0xfff0b9d8);
  lua_pushvalue(param_1,3);
  local_3c = param_1;
  local_38 = luaL_ref(param_1,0xfff0b9d8);
  lua_createtable(param_1,0,0);
  local_34 = param_1;
  local_30 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((DAT_00c71678 != 0) && (local_28 != -1)) {
    FUN_006a80f0(param_1);
    iVar3 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if ((iVar3 != 0) && (local_20 != -1)) {
      FUN_006a80f0(param_1);
      iVar3 = lua_type(param_1,0xffffffff);
      lua_settop(param_1,0xfffffffe);
      if (iVar3 != 0) {
        local_1c = *(int *)(DAT_00c71678 + 0x18300) + 0x1218;
        cVar2 = FUN_0085c300();
        if (cVar2 == '\0') {
          param_1 = FUN_00897500();
        }
        else {
          param_1 = 0xffffffff;
        }
        FUN_006a80f0(uVar1);
        uVar4 = lua_gettop(uVar1);
        fVar7 = (float10)luaL_checknumber(uVar1,uVar4);
        local_18 = (float)fVar7;
        lua_settop(uVar1,0xfffffffe);
        FUN_006a80f0(uVar1);
        uVar4 = lua_gettop(uVar1);
        iVar3 = lua_type(uVar1,uVar4);
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          iVar3 = FUN_0085c590(&DAT_00c82980,1);
          puVar5 = *(undefined4 **)(iVar3 + 4);
        }
        local_44 = *puVar5;
        local_40 = puVar5[1];
        lua_settop(uVar1,0xfffffffe);
        FUN_0041a790(local_54,&local_44,param_1);
        uVar6 = 0;
        if (local_48 != 0) {
          do {
            iVar3 = *(int *)(local_50 + uVar6 * 4);
            FUN_006a80f0(uVar1);
            if (iVar3 == 0) {
              lua_pushnil(uVar1);
            }
            else {
              puVar5 = (undefined4 *)lua_newuserdata(uVar1,8);
              *puVar5 = luabridge::UserdataPtr::vftable;
              puVar5[1] = iVar3;
              lua_rawgetp(uVar1,0xfff0b9d8,&DAT_00c8297a);
              lua_setmetatable(uVar1,0xfffffffe);
            }
            luaL_ref(uVar1,0xfffffffe);
            lua_settop(uVar1,0xfffffffe);
            uVar6 = uVar6 + 1;
          } while (uVar6 < local_48);
        }
        if (local_54[0] == '\0') {
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_00a648b0(0,0);
        }
      }
    }
  }
  FUN_006a80f0(uVar1);
  luaL_unref(uVar1,0xfff0b9d8,local_30);
  luaL_unref(uVar1,0xfff0b9d8,local_38);
  luaL_unref(uVar1,0xfff0b9d8,local_20);
  luaL_unref(uVar1,0xfff0b9d8,local_28);
  ExceptionList = local_10;
  return 1;
}

