/* Static decompiler output; not original source. Address 0x008646e0 */

void FUN_008646e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_58;
  undefined4 local_30;
  int local_2c;
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_24 = &stack0xfffffffc;
  puStack_18 = &LAB_00b042e0;
  local_1c = ExceptionList;
  uStack_58 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_20 = (undefined1 *)&uStack_58;
  if ((*(uint *)*DAT_00c71690 & 0x1000000) != 0) {
    local_14 = 0;
    ExceptionList = &local_1c;
    FUN_008746b0(&local_30,DAT_00c71690,*param_1,*param_2,*param_6,param_5,*param_7,*param_3,
                 param_3[1],*param_4,param_4[1]);
    uVar4 = local_30;
    if (local_2c != -1) {
      FUN_006a80f0(local_30);
      iVar1 = lua_type(uVar4,0xffffffff);
      lua_settop(uVar4,0xfffffffe);
      if (iVar1 == 5) {
        FUN_0085bfd0();
        uVar2 = luaL_ref(uVar4,0xfff0b9d8);
        uVar4 = local_30;
        FUN_0085c270(local_30);
        iVar1 = lua_type(uVar4,0xffffffff);
        lua_settop(local_30,0xfffffffe);
        uVar4 = local_30;
        luaL_unref(local_30,0xfff0b9d8,uVar2);
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(uVar4,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_1 = uVar3;
          luaL_unref(uVar4,0xfff0b9d8,uVar2);
        }
        FUN_0085bfd0();
        uVar2 = luaL_ref(uVar4,0xfff0b9d8);
        uVar4 = local_30;
        FUN_0085c270(local_30);
        iVar1 = lua_type(uVar4,0xffffffff);
        lua_settop(local_30,0xfffffffe);
        uVar4 = local_30;
        luaL_unref(local_30,0xfff0b9d8,uVar2);
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(uVar4,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_2 = uVar3;
          luaL_unref(uVar4,0xfff0b9d8,uVar2);
        }
        FUN_0085bfd0();
        uVar2 = luaL_ref(uVar4,0xfff0b9d8);
        uVar4 = local_30;
        FUN_0085c270(local_30);
        iVar1 = lua_type(uVar4,0xffffffff);
        lua_settop(local_30,0xfffffffe);
        uVar4 = local_30;
        luaL_unref(local_30,0xfff0b9d8,uVar2);
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(uVar4,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_6 = uVar3;
          luaL_unref(uVar4,0xfff0b9d8,uVar2);
        }
        FUN_0085bfd0();
        uVar2 = luaL_ref(uVar4,0xfff0b9d8);
        uVar4 = local_30;
        FUN_0085c270(local_30);
        iVar1 = lua_type(uVar4,0xffffffff);
        lua_settop(local_30,0xfffffffe);
        luaL_unref(local_30,0xfff0b9d8,uVar2);
        uVar4 = local_30;
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(local_30,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_7 = uVar3;
          luaL_unref(local_30,0xfff0b9d8,uVar2);
        }
      }
    }
    luaL_unref(uVar4,0xfff0b9d8,local_2c);
    FUN_00864abf();
    return;
  }
  return;
}

