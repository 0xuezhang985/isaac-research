/* Static decompiler output; not original source. Address 0x00865f10 */

undefined4 FUN_00865f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_40;
  undefined4 local_24;
  int local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04510;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  local_18 = 0;
  if (*(int *)(*DAT_00c71690 + 4) < 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00874e90(&local_24,DAT_00c71690,param_1,param_2,param_3,param_4);
    if (local_20 != -1) {
      FUN_006a80f0(local_24);
      iVar1 = lua_type(local_24,0xffffffff);
      lua_settop(local_24,0xfffffffe);
      if (iVar1 != 0) {
        FUN_006a80f0(local_24);
        uVar2 = lua_gettop(local_24);
        luaL_checkinteger(local_24,uVar2);
        lua_settop(local_24,0xfffffffe);
      }
    }
    luaL_unref(local_24,0xfff0b9d8,local_20);
    uVar2 = FUN_00866036();
    return uVar2;
  }
  return 0;
}

