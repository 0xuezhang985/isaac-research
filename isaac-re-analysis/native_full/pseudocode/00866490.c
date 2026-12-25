/* Static decompiler output; not original source. Address 0x00866490 */

undefined1
FUN_00866490(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uStack_50;
  undefined4 local_24;
  int local_20;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04590;
  local_10 = ExceptionList;
  uStack_50 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_19 = 0;
  local_1a = 0;
  if ((*(byte *)(*DAT_00c71690 + 8) & 0x80) != 0) {
    local_8 = 0;
    FUN_00875050(&local_24,*param_3,*param_1,*param_2,*param_3,param_4,param_5);
    pcVar5 = luaL_unref_exref;
    if (local_20 != -1) {
      FUN_006a80f0(local_24);
      iVar2 = lua_type(local_24,0xffffffff);
      lua_settop(local_24,0xfffffffe);
      pcVar5 = luaL_unref_exref;
      if (iVar2 == 5) {
        FUN_0085bfd0();
        uVar3 = luaL_ref(local_24,0xfff0b9d8);
        FUN_0085c270(local_24);
        iVar2 = lua_type(local_24,0xffffffff);
        lua_settop(local_24,0xfffffffe);
        luaL_unref(local_24,0xfff0b9d8,uVar3);
        if (iVar2 != 0) {
          FUN_0085bfd0();
          uVar3 = luaL_ref(local_24,0xfff0b9d8);
          uVar4 = FUN_00873f40();
          *param_1 = uVar4;
          luaL_unref(local_24,0xfff0b9d8,uVar3);
          local_19 = 1;
        }
        FUN_0085bfd0();
        uVar3 = luaL_ref(local_24,0xfff0b9d8);
        FUN_0085c270(local_24);
        iVar2 = lua_type(local_24,0xffffffff);
        lua_settop(local_24,0xfffffffe);
        luaL_unref(local_24,0xfff0b9d8,uVar3);
        if (iVar2 != 0) {
          FUN_0085bfd0();
          uVar3 = luaL_ref(local_24,0xfff0b9d8);
          uVar1 = FUN_00873f40();
          *param_2 = uVar1;
          luaL_unref(local_24,0xfff0b9d8,uVar3);
          local_19 = 1;
        }
        FUN_0085bfd0();
        uVar3 = luaL_ref(local_24,0xfff0b9d8);
        FUN_0085c270(local_24);
        iVar2 = lua_type(local_24,0xffffffff);
        lua_settop(local_24,0xfffffffe);
        pcVar5 = luaL_unref_exref;
        luaL_unref(local_24,0xfff0b9d8,uVar3);
        if (iVar2 != 0) {
          FUN_0085bfd0();
          uVar3 = luaL_ref(local_24,0xfff0b9d8);
          uVar1 = FUN_00873f40();
          *param_3 = uVar1;
          luaL_unref(local_24,0xfff0b9d8,uVar3);
          local_19 = 1;
        }
      }
    }
    (*pcVar5)(local_24,0xfff0b9d8,local_20);
  }
  ExceptionList = local_10;
  return local_19;
}

