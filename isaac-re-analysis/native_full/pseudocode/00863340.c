/* Static decompiler output; not original source. Address 0x00863340 */

void FUN_00863340(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uStack_48;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04100;
  local_10 = ExceptionList;
  uStack_48 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  if ((*(byte *)(*DAT_00c71690 + 4) & 0x20) != 0) {
    local_8 = 0;
    FUN_00873e40(&local_1c,DAT_00c71690,param_1,*param_2,*param_3);
    pcVar4 = luaL_unref_exref;
    if (local_18 != -1) {
      FUN_006a80f0(local_1c);
      iVar1 = lua_type(local_1c,0xffffffff);
      lua_settop(local_1c,0xfffffffe);
      pcVar4 = luaL_unref_exref;
      if (iVar1 == 5) {
        FUN_0085bfd0();
        uVar2 = luaL_ref(local_1c,0xfff0b9d8);
        FUN_0085c270(local_1c);
        iVar1 = lua_type(local_1c,0xffffffff);
        lua_settop(local_1c,0xfffffffe);
        luaL_unref(local_1c,0xfff0b9d8,uVar2);
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(local_1c,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_2 = uVar3;
          luaL_unref(local_1c,0xfff0b9d8,uVar2);
        }
        FUN_0085bfd0();
        uVar2 = luaL_ref(local_1c,0xfff0b9d8);
        FUN_0085c270(local_1c);
        iVar1 = lua_type(local_1c,0xffffffff);
        lua_settop(local_1c,0xfffffffe);
        pcVar4 = luaL_unref_exref;
        luaL_unref(local_1c,0xfff0b9d8,uVar2);
        if (iVar1 != 0) {
          FUN_0085bfd0();
          uVar2 = luaL_ref(local_1c,0xfff0b9d8);
          uVar3 = FUN_00873f40();
          *param_3 = uVar3;
          luaL_unref(local_1c,0xfff0b9d8,uVar2);
        }
      }
    }
    (*pcVar4)(local_1c,0xfff0b9d8,local_18);
  }
  ExceptionList = local_10;
  return;
}

