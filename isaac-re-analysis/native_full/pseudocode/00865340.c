/* Static decompiler output; not original source. Address 0x00865340 */

undefined4
FUN_00865340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_40;
  undefined4 local_20;
  int local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04400;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  if ((*(uint *)*DAT_00c71690 & 0x100000) != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00874ac0(&local_20,DAT_00c71690,param_1,param_2,param_3,param_4,param_5);
    if (local_1c != -1) {
      FUN_006a80f0(local_20);
      iVar1 = lua_type(local_20,0xffffffff);
      lua_settop(local_20,0xfffffffe);
      if (iVar1 != 0) {
        FUN_006a80f0(local_20);
        uVar2 = lua_gettop(local_20);
        luaL_checkinteger(local_20,uVar2);
        lua_settop(local_20,0xfffffffe);
      }
    }
    luaL_unref(local_20,0xfff0b9d8,local_1c);
    uVar2 = FUN_00865472();
    return uVar2;
  }
  return param_2;
}

